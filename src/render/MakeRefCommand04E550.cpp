// build-flags: -falign-loops=16
// Builds render command 0x0F (vtable 0x7101784218, 0x48 bytes in the render ring) holding two counted
// references and an id with a third one (each copied, one more reference). Returned as an owning
// pointer. Names are guesses.
#include "render/RenderQueue.h"
#include "util/RefCounted.h"

extern u8 gRefCommandVtbl04E550[] __asm__("g_7101784218");  // 0x7101784218

struct Ref04E550 {
    void* mObj;
    RefCounted* mRef;
};

struct IdRef04E550 {
    u32 mId;
    Ref04E550 mRef;  // 0x08
};

struct RefCommand04E550 {
    void* mVtbl;       // 0x00
    u32 mType;         // 0x08
    s32 mUnk0C;        // 0x0C
    Ref04E550 mA;      // 0x10
    Ref04E550 mB;      // 0x20
    IdRef04E550 mC;    // 0x30
};
static_assert(sizeof(RefCommand04E550) == 0x48);

struct CommandPtr04E550 {
    RefCommand04E550* mPtr;
    ~CommandPtr04E550();
};

CommandPtr04E550 MakeRefCommand04E550(const Ref04E550* a, const Ref04E550* b, const IdRef04E550* c)
    __asm__("fn_710004E550");

// 0x710004E550
CommandPtr04E550 MakeRefCommand04E550(const Ref04E550* a, const Ref04E550* b, const IdRef04E550* c) {  // hot
    RefCommand04E550* cmd = (RefCommand04E550*)gRenderRing->Reserve(sizeof(RefCommand04E550));
    cmd->mVtbl = gRefCommandVtbl04E550;
    cmd->mType = 0xF;
    cmd->mUnk0C = 6;
    cmd->mA.mObj = a->mObj;
    cmd->mA.mRef = a->mRef;
    cmd->mA.mRef->AddRef();
    cmd->mB.mObj = b->mObj;
    cmd->mB.mRef = b->mRef;
    cmd->mB.mRef->AddRef();
    cmd->mC.mId = c->mId;
    cmd->mC.mRef.mObj = c->mRef.mObj;
    cmd->mC.mRef.mRef = c->mRef.mRef;
    cmd->mC.mRef.mRef->AddRef();
    return CommandPtr04E550{cmd};
}
