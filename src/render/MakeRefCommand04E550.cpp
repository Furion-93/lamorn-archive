// build-flags: -falign-loops=16
// Makes the scene command of kind 6. What it does is not known. Names are guesses.
#include "render/SceneCommand.h"

extern u8 gSceneCommand6Vtbl[] __asm__("g_7101784218");  // 0x7101784218

struct NumberedRef {
    u32 mId;
    TSharedPtr<void> mRef;  // 0x08
};

struct SceneCommand6 : SceneCommand {
    TSharedPtr<void> mScene;   // 0x10
    TSharedPtr<void> mSecond;  // 0x20
    NumberedRef mThird;        // 0x30
};
static_assert(sizeof(SceneCommand6) == 0x48);

SceneCommandPtr<SceneCommand6> MakeSceneCommand6(const TSharedPtr<void>* scene, const TSharedPtr<void>* second,
                                                 const NumberedRef* third) __asm__("fn_710004E550");

// 0x710004E550
SceneCommandPtr<SceneCommand6> MakeSceneCommand6(const TSharedPtr<void>* scene, const TSharedPtr<void>* second,
                                                 const NumberedRef* third) {  // hot
    SceneCommand6* command = ReserveCommand<SceneCommand6>();
    command->Init(gSceneCommand6Vtbl, SceneCommand::kSceneKind6);
    new (&command->mScene) TSharedPtr<void>(*scene);
    new (&command->mSecond) TSharedPtr<void>(*second);
    new (&command->mThird) NumberedRef(*third);
    return command;
}
