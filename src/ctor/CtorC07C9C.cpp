// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern ENGINE_API u8 Got_7101823DE8[];  // GOT entry 0x7101823DE8
extern ENGINE_API u8 Got_7101823DF0[];  // GOT entry 0x7101823DF0
void Fn_710004E470(u64, void*, void*) __asm__("Fn_710004E470");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct ObjC07C9C {
    u8 mPad0[0x28];
    u64 mUnk28;  // 0x28
    u8 mPad30[0x194];
    u8 mUnk1C4;  // 0x1C4
};

u32 InitC07C9C(ObjC07C9C* self, u8* a1);

// 0x7100C07C9C
u32 InitC07C9C(ObjC07C9C* self, u8* a1) {
    alignas(8) u8 loc8[0x18];
    self->mUnk1C4 = 0x1;
    u64 r0 = Fn__ZnwmPKcPv(0x78, G_71013B3A56, 0x0);
    u64 v0 = (u64)Got_7101823DE8;
    u64 v1 = (u64)Got_7101823DF0;
    At<u32>((void*)r0, 0x8) = 0x1;
    At<void*>((void*)r0, 0x0) = (u8*)v0 + 0x10;
    At<u32>((void*)r0, 0x18) = 0x53534944;
    At<void*>((void*)r0, 0x10) = (u8*)v1 + 0x10;
    Fn_memcpy((u8*)r0 + 0x20, a1, 0x21);
    u64 v2 = At<u64>(a1, 0x28);
    At<u64>((void*)r0, 0x48) = v2;
    u64 v3 = At<u64>(a1, 0x30);
    At<u64>((void*)r0, 0x50) = v3;
    u64 v4 = At<u64>(a1, 0x38);
    At<u64>((void*)r0, 0x58) = v4;
    if (v3 != 0) {
        __atomic_add_fetch((u32*)((u8*)v3 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 10
    }
    u32 v5 = (u32)At<u8>(a1, 0x50);
    At<u8>((void*)r0, 0x70) = (u8)v5;
    u32 v6 = (u32)At<u8>(a1, 0x50);
    if (v6 != 0) {
        u64 v7 = At<u64>(a1, 0x40);  // warm 1
        u64 v8 = At<u64>(a1, 0x48);  // warm 1
        At<u64>((void*)r0, 0x60) = v7;  // warm 1
        At<u64>((void*)r0, 0x68) = v8;  // warm 1
    }
    u64 v9 = (u64)Got_7101822E08;
    __atomic_add_fetch((u32*)((u8*)v9 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u32 m9;
    u32 t9 = __atomic_sub_fetch((u32*)((u8*)v9 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m9 = t9;
    if ((s32)m9 <= (s32)0x0u) {
        u64 v10 = At<u64>((void*)v9, 0x0);  // warm 2
        u64 v11 = At<u64>((void*)v10, 0x8);  // warm 2
        ((void (*)(u64))v11)(v9);  // warm 2
    }
    At<void*>(loc8, 0x8) = (u8*)r0 + 0x10;
    At<u64>(loc8, 0x10) = r0;
    At<u32>(loc8, 0x0) = 0x102;
    __atomic_add_fetch((u32*)((u8*)r0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u32 m18;
    u32 t17 = __atomic_sub_fetch((u32*)((u8*)r0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m18 = t17;
    if ((s32)m18 <= (s32)0x0u) {
        u64 v12 = At<u64>((void*)r0, 0x0);  // warm 3
        u64 v13 = At<u64>((void*)v12, 0x8);  // warm 3
        ((void (*)(u64))v13)(r0);  // warm 3
    }
    u64 v14 = self->mUnk28;
    Fn_710004E470(v14, (u8*)self + 0x38, (loc8 + 0x0));
    u64 v15 = At<u64>(loc8, 0x10);
    u32 m27;
    u32 t21 = __atomic_sub_fetch((u32*)((u8*)v15 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m27 = t21;
    if ((s32)m27 <= (s32)0x0u) {
        u64 v16 = At<u64>(loc8, 0x10);  // cold
        u64 v17 = At<u64>((void*)v16, 0x0);  // cold
        u64 v18 = At<u64>((void*)v17, 0x8);  // cold
        ((void (*)(u64))v18)(v16);  // cold
    }
    return 0x1;
}
