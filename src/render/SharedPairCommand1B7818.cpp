// Builds a render command (type 0xF) holding two shared references in the render ring and returns
// an owning pointer to it (sent later). Names are guesses.
#include "render/RenderQueue.h"
#include "util/SharedPtr.h"
#include "util/VectorInsert.h"

extern u8 gSharedPairCmdVtbl1B7818[] __asm__("g_71017841F8");  // --- 0x71017841F8

struct SharedPairCmd1B7818 {
    void* mVtbl;               // 0x00
    u64 mTypeAndUnk;           // 0x08: type 0xF, 5
    TSharedPtr<void> mFirst;   // 0x10
    TSharedPtr<void> mSecond;  // 0x20
    u64 mUnk30;                // 0x30
    u64 mUnk38;                // 0x38
};
static_assert(sizeof(SharedPairCmd1B7818) == 0x40);

struct SharedPairCmdPtr1B7818 {
    SharedPairCmd1B7818* mCmd;
    SharedPairCmdPtr1B7818(SharedPairCmd1B7818* cmd) : mCmd(cmd) {}
    SharedPairCmdPtr1B7818(const SharedPairCmdPtr1B7818& o) : mCmd(o.mCmd) {}
};

[[gnu::noinline]] SharedPairCmdPtr1B7818 MakeSharedPairCmd1B7818(const TSharedPtr<void>* first, const TSharedPtr<void>* second);  // 0x71001B7818

// 0x71001B7818
SharedPairCmdPtr1B7818 MakeSharedPairCmd1B7818(const TSharedPtr<void>* first, const TSharedPtr<void>* second) {  // hot
    SharedPairCmd1B7818* cmd = (SharedPairCmd1B7818*)gRenderRing->Reserve(sizeof(SharedPairCmd1B7818));
    cmd->mVtbl = gSharedPairCmdVtbl1B7818;
    cmd->mTypeAndUnk = 0x50000000FULL;
    new (&cmd->mFirst) TSharedPtr<void>(*first);
    new (&cmd->mSecond) TSharedPtr<void>(*second);
    cmd->mUnk38 = 0;
    cmd->mUnk30 = 0;
    return SharedPairCmdPtr1B7818(cmd);
}

void SendSharedPairCmd1B7770(const TSharedPtr<void>* first, const TSharedPtr<void>* second) __asm__("fn_71001B7770");
// 0x71001B7770: builds the command and sends it
void SendSharedPairCmd1B7770(const TSharedPtr<void>* first, const TSharedPtr<void>* second) {
    SharedPairCmdPtr1B7818 cmd = MakeSharedPairCmd1B7818(first, second);  // hot
    SendRenderCommand((RenderCommand*)cmd.mCmd);
}
