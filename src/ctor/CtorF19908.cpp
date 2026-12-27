// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "util/Opaque.h"
#include "types.h"
#include "util/RawMemory.h"

extern u8 kIdentityQuat[] __asm__("g_71013CE3CC");
extern u8 Vtable_71017C1E70[] __asm__("g_71017C1E70");
void ComponentBaseCtor(void*, u64) __asm__("Fn_7100283BC0");

struct ObjF19908 {
    void* mVtable;  // 0x00
    u8 mPad08[0x30];
    u32 mUnk38;  // 0x38
    u8 mPad3C[0x14];
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
};

void Fn_7100F19908(ObjF19908* self, u64 a1) __asm__("Fn_7100F19908");

// 0x7100F19908
void Fn_7100F19908(ObjF19908* self, u64 a1) {
    ComponentBaseCtor(self, a1);
    self->mUnk38 = 0xFFFFFFFF;
    self->mVtable = Vtable_71017C1E70;
    u64 v0 = At<u64>(kIdentityQuat, 0);
    u64 v1 = At<u64>(kIdentityQuat, 0x8);
    self->mUnk50 = 0;
    self->mUnk58 = 0;
    At<u64>(Opaque(self), 0x3C) = v0;
    At<u64>(Opaque(self), 0x44) = v1;
}
