// build-flags: -falign-loops=16
// Makes the scene command of kind 2. What it does is not known. Names are guesses.
#include "render/SceneCommand.h"

extern u8 gSceneCommand2Vtbl[] __asm__("g_7101784198");  // 0x7101784198

struct SceneCommand2 : SceneCommand {
    TSharedPtr<void> mScene;   // 0x10
    TSharedPtr<void> mSecond;  // 0x20
};
static_assert(sizeof(SceneCommand2) == 0x30);

SceneCommandPtr<SceneCommand2> MakeSceneCommand2(const TSharedPtr<void>* scene, const TSharedPtr<void>* second)
    __asm__("fn_71000636E0");

// 0x71000636E0
SceneCommandPtr<SceneCommand2> MakeSceneCommand2(const TSharedPtr<void>* scene,
                                                 const TSharedPtr<void>* second) {  // hot
    SceneCommand2* command = ReserveCommand<SceneCommand2>();
    command->Init(gSceneCommand2Vtbl, SceneCommand::kSceneKind2);
    new (&command->mScene) TSharedPtr<void>(*scene);
    new (&command->mSecond) TSharedPtr<void>(*second);
    return command;
}
