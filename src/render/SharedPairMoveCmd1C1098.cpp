// Makes the command that adds a node to a scene. Names are guesses.
#include "render/SceneCommand.h"
#include "ui/NodeState.h"

extern u8 gAddNodeCommandVtbl[] __asm__("g_71017841D8");  // 0x71017841D8

struct AddNodeCommand : SceneCommand {
    TSharedPtr<void> mScene;  // 0x10
    TSharedPtr<void> mState;  // 0x20, the NodeState of the node
    OwnedNodePart mPart;      // 0x30
};
static_assert(sizeof(AddNodeCommand) == 0x40);

SceneCommandPtr<AddNodeCommand> MakeAddNodeCommand(const TSharedPtr<void>* scene, const TSharedPtr<void>* state,
                                                   OwnedNodePart* part) __asm__("Fn_71001C1098");

// 0x71001C1098
SceneCommandPtr<AddNodeCommand> MakeAddNodeCommand(const TSharedPtr<void>* scene, const TSharedPtr<void>* state,
                                                   OwnedNodePart* part) {  // hot
    AddNodeCommand* command = ReserveCommand<AddNodeCommand>();
    command->Init(gAddNodeCommandVtbl, SceneCommand::kAddNode);
    new (&command->mScene) TSharedPtr<void>(*scene);
    new (&command->mState) TSharedPtr<void>(*state);
    command->mPart.mIsOwned = part->mIsOwned;
    command->mPart.mPart = part->mPart;
    part->mIsOwned = false;
    return command;
}
