# Easy GAS Actions

Easy GAS Actions is a modular Unreal Engine 5.7 plugin built on top of the Gameplay Ability System (GAS) and Enhanced Input. It streamlines tag-driven ability input routing, input buffering, priority-based ability overrides, selective input blocking, GameplayEffect trigger zones, and multi-action interaction scanning—with full Multiplayer & Replication support out of the box.

Key Features

• Tag-Driven Enhanced Input Routing (UDG_AbilitiesRequestComponent):
	• Map Enhanced Input Actions directly to Gameplay Tags via DataTables (FDG_AbilityActionSettings) with automatic ability granting and FScopedPredictionWindow client prediction.
	• Built-in Input Buffering queues pressed input tags while an active ability blocks them and automatically triggers the buffered ability the moment the blocking tag is removed.
• Priority-Stacked Ability Overrides (UDG_AbilityOverrideGEComponent):
	• Temporarily swap any input tag's bound Gameplay Ability while a GameplayEffect is active (e.g., vehicle mounts, weapon stances, or super-jump zones) using priority stacks so overlapping effects resolve cleanly.
• Selective Input Tag Blocking (UDG_BlockInputGEComponent):
	• Lock specific input tags (such as attacks or interactions) while keeping movement and camera inputs responsive, cleanly restoring blocked tags when the GameplayEffect expires or is removed.
• GameplayEffect Zones (UDG_GameplayEffectZoneComponent):
	• Apply infinite or duration-based GameplayEffects on overlap with optional automatic cleanup on end overlap, tag filtering, and server-authoritative execution (bServerOnly).
• Multi-Action Interaction Scanner & Interactables (UDG_InteractionScannerComponent & UDG_InteractableComponent):
	• Supports camera-raycast, cursor-deprojection, and overlap/hitbox scanning modes.
	• Supports instant interactions, timed Hold interactions with normalized progress callbacks (0.0–1.0), release callbacks, UPrimaryDataAsset presentation presets, and AffiliatedActors notifications (e.g., switches opening doors).
• Full Multiplayer & Replication Ready:
	• Works out of the box on Standalone, Listen Server, and Dedicated Server setups.

Multiplayer & Replication Architecture

Easy GAS Actions handles network authority, prediction, and visual synchronization automatically across all systems:

1. Input Routing & Buffering (UDG_AbilitiesRequestComponent)

• Client-Predicted Execution: Input press/release events invoke GAS's FScopedPredictionWindow and InvokeReplicatedEvent, keeping ability activation responsive on owning clients while executing authoritatively on the server.
• Local Input Buffering: Input buffering runs locally on the owning client and dispatches a standard predicted TryActivateAbility call once blocking tags clear.

2. GameplayEffect Zones & Modifiers (UDG_GameplayEffectZoneComponent)

• Server-Authoritative Overlaps (bServerOnly = true): By default, overlap effect application and removal execute exclusively on the Server (HasAuthority()).
• Automatic GAS Replication: Applied GameplayEffects, priority ability overrides (UDG_AbilityOverrideGEComponent), and input tag blocks (UDG_BlockInputGEComponent) replicate automatically from the Server down to owning clients via the target's AbilitySystemComponent.

3. Interaction Scanning & Execution (UDG_InteractionScannerComponent & UDG_InteractableComponent)

• Local Client Scanning: Look traces and hold progress timers run exclusively on the locally controlled player (IsLocalController()), avoiding unnecessary trace overhead on the server and remote simulated proxies.
• Server RPCs with Anti-Cheat Validation: Pressing, completing a hold, or releasing an interaction sends reliable Server RPCs (Server_RequestInteract / Server_RequestReleaseInteract) that validate target bounds distance (TraceDistance + ServerValidationDistanceTolerance) and interaction conditions authoritatively on the server.
• Automatic StaticMeshActor Replication: UDG_InteractableComponent enables component replication (SetIsReplicatedByDefault(true)), registers as a replicated subobject, and configures bNetLoadOnClient / SetReplicates(true) in PostInitProperties() so even plain level-placed StaticMeshActor props replicate interactions without extra Blueprint wrappers.
• Multicast Visual & Affiliated Broadcasts: Once validated on the server, Multicast_NotifyInteracted and Multicast_NotifyReleased synchronize HandleInteracted, OnInteracted, and AffiliatedActors interface events across the server and all connected clients.
• Zero-Config Triggered Abilities (AbilityToTrigger):
	• ServerInitiated / ServerOnly Abilities: Granted and activated directly on the Server via GiveAbilityAndActivateOnce.
	• LocalPredicted / LocalOnly Abilities: Granted on the Server and activated automatically on the owning client once replicated, allowing developers to keep default LocalPredicted settings on their Gameplay Abilities.

Quick Start Setup


1. Configure Input Actions DataTable

1. Create a DataTable using the DG_AbilityActionSettings row structure.
2. Add rows mapping each UInputAction to its FGameplayTag (e.g., InputTag.Ability.Primary, InputTag.Ability.Jump) and default UGameplayAbility class.

2. Add Components to Your Character / Pawn

1. Ensure your Character implements IAbilitySystemInterface and initializes its UAbilitySystemComponent on both Server (PossessedBy) and Client (OnRep_PlayerState / AcknowledgePossession).
2. Add DG_AbilitiesRequest (UDG_AbilitiesRequestComponent), assign your AbilityActionDataTable, and bind your Enhanced Input Started / Completed / Canceled events to SendAbilityInputPressed and SendAbilityInputReleased.
3. Add DG_InteractionScanner (UDG_InteractionScannerComponent) to scan for interactables and drive TryInteractWithTag / TryReleaseInteractWithTag from your Interact Gameplay Ability (LocalPredicted with Test Already Released = true on Wait Input Release).

3. Make Any Actor or Mesh Interactable

1. Add DG_Interactable (UDG_InteractableComponent) to any Blueprint Actor or level StaticMeshActor.
2. Add one or more entries to InteractionOptions, configuring the InteractionTag, optional HoldDuration, EffectToApply, AbilityToTrigger, and AffiliatedActors.

Included Showcase Content

Open /EasyGASActions/Maps/L_EasyGASActions_Showcase to test all plugin systems in both Single-Player and Multiplayer PIE (Net Mode: Play As Listen Server or Play As Client with 2+ players):
• Station 1: Enhanced Input routing & input buffering.
• Station 2: Priority-stacked ability override zones (GE_Override_SuperJump).
• Station 3: Selective input tag blocking zones (GE_Block_HandsTied).
• Station 4: Instant, hold, hitbox, and AffiliatedActors switch/door interactions.
(Starter demo tags are stored in Config/Tags/EasyGASActionsTags.ini and remain fully editable or deletable in Project Settings → Project → GameplayTags.)
