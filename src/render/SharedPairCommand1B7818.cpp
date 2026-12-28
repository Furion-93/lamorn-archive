// Makes and sends the command that removes a node from a scene. Names are guesses.
#include "render/SceneCommand.h"

extern u8 gRemoveNodeCommandVtbl[] __asm__("g_71017841F8");  // 0x71017841F8

struct RemoveNodeCommand : SceneCommand {
    TSharedPtr<void> mScene;  // 0x10
    TSharedPtr<void> mState;  // 0x20, the NodeState of the node
    u64 mUnk30;               // 0x30
    u64 mUnk38;               // 0x38
};
static_assert(sizeof(RemoveNodeCommand) == 0x40);

[[gnu::noinline]] SceneCommandPtr<RemoveNodeCommand> MakeRemoveNodeCommand(const TSharedPtr<void>* scene,
                                                                          const TSharedPtr<void>* state)
    __asm__("_Z23MakeSharedPairCmd1B7818PK10TSharedPtrIvES2_");

// 0x71001B7818
SceneCommandPtr<RemoveNodeCommand> MakeRemoveNodeCommand(const TSharedPtr<void>* scene,
                                                         const TSharedPtr<void>* state) {  // hot
    RemoveNodeCommand* command = ReserveCommand<RemoveNodeCommand>();
    command->Init(gRemoveNodeCommandVtbl, SceneCommand::kRemoveNode);
    new (&command->mScene) TSharedPtr<void>(*scene);
    new (&command->mState) TSharedPtr<void>(*state);
    command->mUnk38 = 0;
    command->mUnk30 = 0;
    return command;
}

void SendRemoveNode(const TSharedPtr<void>* scene, const TSharedPtr<void>* state) __asm__("fn_71001B7770");

// 0x71001B7770
void SendRemoveNode(const TSharedPtr<void>* scene, const TSharedPtr<void>* state) {
    SceneCommandPtr<RemoveNodeCommand> command = MakeRemoveNodeCommand(scene, state);  // hot
    SendRenderCommand((RenderCommand*)command.mCommand);
}
