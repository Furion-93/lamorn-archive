// Builds a render command (type 0xF, 4) holding two shared references and a moved owning value in the
// render ring and returns an owning pointer to it. Same layout as SharedPairCmd1B7818; names are guesses.
#include "render/RenderQueue.h"
#include "util/SharedPtr.h"
#include "util/VectorInsert.h"

extern u8 gSharedPairMoveCmdVtbl1C1098[] __asm__("g_71017841D8");  // --- 0x71017841D8

struct OwnedValue1C1098 {
    bool mOwned;   // 0x00: cleared in the source when moved
    u64 mValue;    // 0x08
};

struct SharedPairMoveCmd1C1098 {
    void* mVtbl;               // 0x00
    u64 mTypeAndUnk;           // 0x08: type 0xF, 4
    TSharedPtr<void> mFirst;   // 0x10
    TSharedPtr<void> mSecond;  // 0x20
    OwnedValue1C1098 mValue;   // 0x30
};
static_assert(sizeof(SharedPairMoveCmd1C1098) == 0x40);

struct SharedPairMoveCmdPtr1C1098 {
    SharedPairMoveCmd1C1098* mCmd;
    SharedPairMoveCmdPtr1C1098(SharedPairMoveCmd1C1098* cmd) : mCmd(cmd) {}
    SharedPairMoveCmdPtr1C1098(const SharedPairMoveCmdPtr1C1098& o) : mCmd(o.mCmd) {}
};

SharedPairMoveCmdPtr1C1098 MakeSharedPairMoveCmd1C1098(const TSharedPtr<void>* first,
                                                       const TSharedPtr<void>* second,
                                                       OwnedValue1C1098* value) __asm__("Fn_71001C1098");

// 0x71001C1098
SharedPairMoveCmdPtr1C1098 MakeSharedPairMoveCmd1C1098(const TSharedPtr<void>* first,
                                                       const TSharedPtr<void>* second,
                                                       OwnedValue1C1098* value) {  // hot
    SharedPairMoveCmd1C1098* cmd = (SharedPairMoveCmd1C1098*)gRenderRing->Reserve(sizeof(SharedPairMoveCmd1C1098));
    cmd->mVtbl = gSharedPairMoveCmdVtbl1C1098;
    cmd->mTypeAndUnk = 0x40000000FULL;
    new (&cmd->mFirst) TSharedPtr<void>(*first);
    new (&cmd->mSecond) TSharedPtr<void>(*second);
    cmd->mValue.mOwned = value->mOwned;
    cmd->mValue.mValue = value->mValue;
    value->mOwned = false;
    return SharedPairMoveCmdPtr1C1098(cmd);
}
