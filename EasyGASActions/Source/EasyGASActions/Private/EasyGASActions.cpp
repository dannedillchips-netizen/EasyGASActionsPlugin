#include "EasyGASActions.h"
#include "GameplayTagsManager.h"
#include "Interfaces/IPluginManager.h"
#include "Misc/Paths.h"

#define LOCTEXT_NAMESPACE "FEasyGASActionsModule"

void FEasyGASActionsModule::StartupModule()
{
	if (TSharedPtr<IPlugin> ThisPlugin = IPluginManager::Get().FindPlugin(TEXT("EasyGASActions")))
	{
		const FString TagFolderPath = ThisPlugin->GetBaseDir() / TEXT("Config") / TEXT("Tags");
		if (FPaths::DirectoryExists(TagFolderPath))
		{
			UGameplayTagsManager::Get().AddTagIniSearchPath(TagFolderPath);
		}
	}
}


void FEasyGASActionsModule::ShutdownModule()
{
	// This function may be called during shutdown to clean up your module.  For modules that support dynamic reloading,
	// we call this function before unloading the module.
}

#undef LOCTEXT_NAMESPACE
	
IMPLEMENT_MODULE(FEasyGASActionsModule, EasyGASActions)