// build-flags: -falign-loops=16
// Builds render command 0x0F (vtable 0x71017841B8, 0x28 bytes in the render ring): a counted
// reference (copied, one more reference) and a float. Returned as an owning pointer. Names are guesses.
#include "render/RenderQueue.h"
#include "util/RefCounted.h"

extern u8 gRefCommandVtbl0632F0[] __asm__("g_71017841B8");  // 0x71017841B8

struct Ref0632F0 {
    void* mObj;
    RefCounted* mRef;
};

struct RefCommand0632F0 {
    void* mVtbl;     // 0x00
    u32 mType;       // 0x08
    s32 mUnk0C;      // 0x0C
    Ref0632F0 mRef;  // 0x10
    f32 mValue;      // 0x20
    u8 _24[4];
};
static_assert(sizeof(RefCommand0632F0) == 0x28);

struct CommandPtr0632F0 {
    RefCommand0632F0* mPtr;
    ~CommandPtr0632F0();
};

CommandPtr0632F0 MakeRefCommand0632F0(const Ref0632F0* ref, f32 value) __asm__("fn_71000632F0");

// 0x71000632F0
CommandPtr0632F0 MakeRefCommand0632F0(const Ref0632F0* ref, f32 value) {  // hot
    RefCommand0632F0* cmd = (RefCommand0632F0*)gRenderRing->Reserve(sizeof(RefCommand0632F0));
    cmd->mVtbl = gRefCommandVtbl0632F0;
    cmd->mType = 0xF;
    cmd->mUnk0C = 3;
    cmd->mRef.mObj = ref->mObj;
    cmd->mRef.mRef = ref->mRef;
    cmd->mRef.mRef->AddRef();
    cmd->mValue = value;
    return CommandPtr0632F0{cmd};
}
