// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
u64 Fn_71005077AC() __asm__("Fn_71005077AC");
u64 Fn_7100A14A20(u64, void*, void*) __asm__("Fn_7100A14A20");
Result Fn_7100AEDDA0(void*) __asm__("Fn_7100AEDDA0");
Result Fn_7100F00240(void*) __asm__("Fn_7100F00240");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct ObjEFFD30 {
    u64 mUnk00;  // 0x00
};

void InitEFFD30(ObjEFFD30* self);

// 0x7100EFFD30
void InitEFFD30(ObjEFFD30* self) {
    alignas(16) u8 loc30[0x10];
    alignas(16) u8 loc20[0x10];
    alignas(4) u8 loc1C[0x4];
    alignas(8) u8 loc8[0x14];
    At<u32>(loc8, 0x0) = 0x1;
    new ((loc20 + 0x0)) Result(Fn_7100F00240((loc8 + 0x0)));
    u64 v0 = At<u64>(loc20, 0x0);
    u64 v1 = At<u64>(loc20, 0x8);
    u64 v2 = (u64)Got_7101822E08;
    At<u64>(loc30, 0x0) = v0;
    At<u64>(loc30, 0x8) = v1;
    At<u64>(loc20, 0x0) = 0x0;
    At<u64>(loc20, 0x8) = v2;
    __atomic_add_fetch((u32*)((u8*)v2 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 v3 = At<u64>(loc20, 0x8);
    u32 m3;
    u32 t5 = __atomic_sub_fetch((u32*)((u8*)v3 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m3 = t5;
    if ((s32)m3 <= (s32)0x0u) {
        u64 v4 = At<u64>(loc20, 0x8);  // warm 1
        u64 v5 = At<u64>((void*)v4, 0x0);  // warm 1
        u64 v6 = At<u64>((void*)v5, 0x8);  // warm 1
        ((void (*)(u64))v6)(v4);  // warm 1
    }
    u64 r2 = Fn_71005077AC();
    At<u32>(loc1C, 0x0) = (u32)r2;
    new ((loc8 + 0x0)) Result(Fn_7100AEDDA0((loc1C + 0x0)));
    u64 v7 = At<u64>(loc8, 0x0);
    u64 v8 = At<u64>(loc8, 0x8);
    At<u64>(loc8, 0x0) = 0x0;
    At<u64>(loc8, 0x8) = v2;
    At<u64>(loc20, 0x0) = v7;
    At<u64>(loc20, 0x8) = v8;
    __atomic_add_fetch((u32*)((u8*)v2 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 v9 = At<u64>(loc8, 0x8);
    u32 m7;
    u32 t13 = __atomic_sub_fetch((u32*)((u8*)v9 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m7 = t13;
    if ((s32)m7 <= (s32)0x0u) {
        u64 v10 = At<u64>(loc8, 0x8);  // cold
        u64 v11 = At<u64>((void*)v10, 0x0);  // cold
        u64 v12 = At<u64>((void*)v11, 0x8);  // cold
        ((void (*)(u64))v12)(v10);  // cold
    }
    u64 r5 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0);
    Fn_7100A14A20(r5, (loc30 + 0x0), (loc20 + 0x0));
    u64 v13 = At<u64>(loc20, 0x8);
    self->mUnk00 = r5;
    u32 m9;
    u32 t17 = __atomic_sub_fetch((u32*)((u8*)v13 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m9 = t17;
    if ((s32)m9 <= (s32)0x0u) {
        u64 v14 = At<u64>(loc20, 0x8);  // cold
        u64 v15 = At<u64>((void*)v14, 0x0);  // cold
        u64 v16 = At<u64>((void*)v15, 0x8);  // cold
        ((u64 (*)(u64))v16)(v14);  // cold
    }
    u64 v17 = At<u64>(loc30, 0x8);
    u32 m17;
    u32 t21 = __atomic_sub_fetch((u32*)((u8*)v17 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m17 = t21;
    if ((s32)m17 <= (s32)0x0u) {
        u64 v18 = At<u64>(loc30, 0x8);  // warm 1
        u64 v19 = At<u64>((void*)v18, 0x0);  // warm 1
        u64 v20 = At<u64>((void*)v19, 0x8);  // warm 1
        ((u64 (*)(u64))v20)(v18);  // warm 1
    }
}
