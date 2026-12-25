// build-flags: -falign-loops=16
// Builds render command 0x0F (vtable 0x7101784198, 0x30 bytes in the render ring) holding two counted
// references (copied, one more reference each). Returned as an owning pointer. Names are guesses.
#include "render/RenderQueue.h"
#include "util/RefCounted.h"

extern u8 gRefCommandVtbl0636E0[] __asm__("g_7101784198");  // 0x7101784198

struct Ref0636E0 {
    void* mObj;
    RefCounted* mRef;
};

struct RefCommand0636E0 {
    void* mVtbl;    // 0x00
    u32 mType;      // 0x08
    s32 mUnk0C;     // 0x0C
    Ref0636E0 mA;   // 0x10
    Ref0636E0 mB;   // 0x20
};
static_assert(sizeof(RefCommand0636E0) == 0x30);

struct CommandPtr0636E0 {
    RefCommand0636E0* mPtr;
    ~CommandPtr0636E0();
};

CommandPtr0636E0 MakeRefCommand0636E0(const Ref0636E0* a, const Ref0636E0* b) __asm__("fn_71000636E0");

// 0x71000636E0
CommandPtr0636E0 MakeRefCommand0636E0(const Ref0636E0* a, const Ref0636E0* b) {  // hot
    RefCommand0636E0* cmd = (RefCommand0636E0*)gRenderRing->Reserve(sizeof(RefCommand0636E0));
    cmd->mVtbl = gRefCommandVtbl0636E0;
    cmd->mType = 0xF;
    cmd->mUnk0C = 2;
    cmd->mA.mObj = a->mObj;
    cmd->mA.mRef = a->mRef;
    cmd->mA.mRef->AddRef();
    cmd->mB.mObj = b->mObj;
    cmd->mB.mRef = b->mRef;
    cmd->mB.mRef->AddRef();
    return CommandPtr0636E0{cmd};
}
