// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 Vtable_71017A3640[] __asm__("g_71017A3640");
extern u8 gNullOwner[] __asm__("g_7101822E08") __attribute__((aligned(8)));
extern u8 gBaseVtableGot[] __asm__("g_7101823B48") __attribute__((aligned(8)));
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct ObjB9A234 {
    u8 mPad00[0x10];
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
};

struct RetB9A234 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

RetB9A234 InitB9A234(ObjB9A234* self, u64 a1, u64 a2);

// 0x7100B9A234
RetB9A234 InitB9A234(ObjB9A234* self, u64 a1, u64 a2) {
    RetB9A234 ret;
    u64 r0 = AllocTagged(0x60, kAllocTag, 0);
    At<u32>((void*)r0, 0x8) = 1;
    At<void*>((void*)r0, 0) = Vtable_71017A3640;
    u64 v0 = self->mUnk18;
    u64 v1 = self->mUnk20;
    ADD_REF_COUNT(v1);
    u8* v2 = At<u8*>(gBaseVtableGot, 0);
    At<u64>((void*)r0, 0x30) = v1;
    At<u64>((void*)r0, 0x20) = 0;
    At<u64>((void*)r0, 0x28) = v0;
    At<void*>((void*)r0, 0x10) = v2 + 0x10;
    At<u64>((void*)r0, 0x18) = 0;
    ADD_REF_COUNT(v1);
    At<u32>((void*)r0, 0x38) = (u32)a2;
    At<u8>((void*)r0, 0x44) = 0;
    At<u64>((void*)r0, 0x3C) = 0xFFFFFFFFFFFFFFFF;
    u32 t8 = (u32)(((u32)At<u8>((void*)r0, 0x45)) & 0xF0u);
    At<u8>((void*)r0, 0x45) = (u8)t8;
    if ((s32)DROP_REF_COUNT(v1) <= 0) {
        ((void (*)(u64))(At<u64>(At<u8*>((void*)v1, 0), 0x8)))(v1);  // cold
    }
    u8* v6 = At<u8*>(gBaseVtableGot, 0x8);
    ret.mUnk00 = (u8*)r0 + 0x10;
    ret.mUnk08 = r0;
    At<void*>((void*)r0, 0x10) = v6 + 0x10;
    At<u64>((void*)r0, 0x48) = self->mUnk10;
    At<u64>((void*)r0, 0x50) = 0;
    At<u64>((void*)r0, 0x58) = 0;
    u64 v8 = At<u64>(gNullOwner, 0);
    ADD_REF_COUNT(v8);
    if ((s32)DROP_REF_COUNT(v8) <= 0) {
        u64 v10 = (u64)VtableEntry(v8, 0x8);  // cold
        ((void (*)(u64, u64))v10)(v8, v10);  // cold
        return ret;  // cold
    }
    return ret;
}
