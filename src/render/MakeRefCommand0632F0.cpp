// build-flags: -falign-loops=16
// Makes the command that updates a scene. Names are guesses.
#include "render/SceneCommand.h"

extern u8 gUpdateSceneCommandVtbl[] __asm__("g_71017841B8");  // 0x71017841B8

struct UpdateSceneCommand : SceneCommand {
    TSharedPtr<void> mScene;  // 0x10
    f32 mTime;                // 0x20
    u8 _24[4];
};
static_assert(sizeof(UpdateSceneCommand) == 0x28);

SceneCommandPtr<UpdateSceneCommand> MakeUpdateSceneCommand(const TSharedPtr<void>* scene, f32 time)
    __asm__("fn_71000632F0");

// 0x71000632F0
SceneCommandPtr<UpdateSceneCommand> MakeUpdateSceneCommand(const TSharedPtr<void>* scene, f32 time) {  // hot
    UpdateSceneCommand* command = ReserveCommand<UpdateSceneCommand>();
    command->Init(gUpdateSceneCommandVtbl, SceneCommand::kUpdate);
    new (&command->mScene) TSharedPtr<void>(*scene);
    command->mTime = time;
    return command;
}
