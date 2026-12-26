// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern ENGINE_API u8 Got_7101823DE8[];  // GOT entry 0x7101823DE8
extern ENGINE_API u8 Got_7101823DF0[];  // GOT entry 0x7101823DF0
void Fn_710004E470(u64, void*, void*) __asm__("Fn_710004E470");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");
void RawMemcpy(void*, void*, u64) __asm__("memcpy");

struct ObjC07C9C {
    u8 mPad00[0x28];
    u64 mUnk28;  // 0x28
    u8 mPad30[0x194];
    u8 mUnk1C4;  // 0x1C4
};

u32 InitC07C9C(ObjC07C9C* self, u8* a1);

// 0x7100C07C9C
u32 InitC07C9C(ObjC07C9C* self, u8* a1) {
    alignas(8) u8 loc8[0x18];
    self->mUnk1C4 = 1;
    u64 r0 = AllocTagged(0x78, kAllocTag, 0);
    At<u32>((void*)r0, 0x8) = 1;
    At<void*>((void*)r0, 0) = ((u8*)((u64)Got_7101823DE8)) + 0x10;
    At<u32>((void*)r0, 0x18) = 0x53534944;
    At<void*>((void*)r0, 0x10) = ((u8*)((u64)Got_7101823DF0)) + 0x10;
    RawMemcpy((u8*)r0 + 0x20, a1, 0x21);
    At<u64>((void*)r0, 0x48) = At<u64>(a1, 0x28);
    u64 v3 = At<u64>(a1, 0x30);
    At<u64>((void*)r0, 0x50) = v3;
    At<u64>((void*)r0, 0x58) = At<u64>(a1, 0x38);
    if (v3 != 0) {
        __atomic_add_fetch((u32*)((u8*)v3 + 0x8), 1, __ATOMIC_ACQ_REL);  // warm 10
    }
    At<u8>((void*)r0, 0x70) = (u8)((u32)At<u8>(a1, 0x50));
    if (((u32)At<u8>(a1, 0x50)) != 0) {
        u64 v7 = At<u64>(a1, 0x40);  // warm 1
        u64 v8 = At<u64>(a1, 0x48);  // warm 1
        At<u64>((void*)r0, 0x60) = v7;  // warm 1
        At<u64>((void*)r0, 0x68) = v8;  // warm 1
    }
    u64 v9 = (u64)Got_7101822E08;
    __atomic_add_fetch((u32*)((u8*)v9 + 0x8), 1, __ATOMIC_ACQ_REL);
    u32 m9;
    u32 t9 = __atomic_sub_fetch((u32*)((u8*)v9 + 0x8), 1, __ATOMIC_ACQ_REL);
    m9 = t9;
    if ((s32)m9 <= 0) {
        ((void (*)(u64))(At<u64>(At<u8*>((void*)v9, 0), 0x8)))(v9);  // warm 2
    }
    At<void*>(loc8, 0x8) = (u8*)r0 + 0x10;
    At<u64>(loc8, 0x10) = r0;
    At<u32>(loc8, 0) = 0x102;
    __atomic_add_fetch((u32*)((u8*)r0 + 0x8), 1, __ATOMIC_ACQ_REL);
    u32 m18;
    u32 t17 = __atomic_sub_fetch((u32*)((u8*)r0 + 0x8), 1, __ATOMIC_ACQ_REL);
    m18 = t17;
    if ((s32)m18 <= 0) {
        ((void (*)(u64))(At<u64>(At<u8*>((void*)r0, 0), 0x8)))(r0);  // warm 3
    }
    Fn_710004E470(self->mUnk28, (u8*)self + 0x38, (loc8 + 0));
    u8* v15 = At<u8*>(loc8, 0x10);
    u32 m27;
    u32 t21 = __atomic_sub_fetch((u32*)(v15 + 0x8), 1, __ATOMIC_ACQ_REL);
    m27 = t21;
    if ((s32)m27 <= 0) {
        u64 v16 = At<u64>(loc8, 0x10);  // cold
        ((void (*)(u64))(At<u64>(At<u8*>((void*)v16, 0), 0x8)))(v16);  // cold
    }
    return 1;
}
