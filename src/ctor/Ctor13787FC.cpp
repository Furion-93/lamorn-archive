// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"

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

extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u64 G_710182E500 __asm__("g_710182E500");
extern u8 G_7101831EA0[] __asm__("g_7101831EA0");
void Fn_710013003C(u64, u64) __asm__("Fn_710013003C");
u64 Fn_710037BCF8(void*, u64, u32, u32, u64, u32, u32) __asm__("Fn_710037BCF8");
u64 Fn_7100D5FC50(u64, u32, u32, u32) __asm__("Fn_7100D5FC50");
Result Fn_Init37C018(u32, u32, u32) __asm__("_Z10Init37C018P9Obj37C018mm");

struct Obj13787FC {
    u8 mPad0[0xCF0];
    u64 mUnkCF0;  // 0xCF0
    u64 mUnkCF8;  // 0xCF8
};

u64 Get13787FC(Obj13787FC* self);

// 0x71013787FC
u64 Get13787FC(Obj13787FC* self) {
    alignas(16) u8 frame[0x60];
    u64 v0 = G_710182E500;
    u64 v1 = At<u64>((void*)v0, 0x828);
    if (v1 == 0) {
        u64 v2 = At<u64>(G_7101831EA0, 0);  // cold
        u64 v3 = At<u64>(G_7101831EA0, 0x8);  // cold
        __atomic_add_fetch((u32*)((u8*)v3 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
        Fn_710013003C(v0, v2);  // cold
        u32 m2;  // cold
        u32 t5 = __atomic_sub_fetch((u32*)((u8*)v3 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
        m2 = t5;  // cold
        if ((s32)m2 <= (s32)0x0u) {  // cold
            u64 v4 = At<u64>((void*)v3, 0x0);  // cold
            u64 v5 = At<u64>((void*)v4, 0x8);  // cold
            ((void (*)(u64))v5)(v3);  // cold
        }
    }
    u64 v6 = At<u64>((void*)v0, 0x828);
    u64 v7 = At<u64>((void*)v6, 0x0);
    u64 v8 = At<u64>((void*)v7, 0x20);
    new ((frame + 0x10)) Result(((Result (*)(u64, u32))v8)(v6, 0x0));
    u64 v9 = At<u64>(frame, 0x10);
    u64 v10 = self->mUnkCF0;
    u32 v11 = At<u32>((void*)v9, 0xC);
    u32 v12 = At<u32>((void*)v9, 0x14);
    u32 v13 = At<u32>((void*)v9, 0x18);
    if (v10 == 0) {
        goto tail0;
    }
    {
        u32 v14 = At<u32>((void*)v10, 0xC);
        u32 v15 = At<u32>((void*)v10, 0x14);
        u32 v16 = At<u32>((void*)v10, 0x18);
        u64 r3 = Fn_7100D5FC50(v9, (u64)v14, (u64)v15, (u64)v16);
        if (!((((u32)r3 >> 0) & 1) == 0)) {
            goto tail0;
        }
        goto tail1;
    }
    tail0:;
    {
        new ((frame + 0x0)) Result(Fn_Init37C018((u64)v12, (u64)v13, (u64)v11));
        u64 v17 = self->mUnkCF0;
        u64 v18 = At<u64>(frame, 0x0);
        if (!(v17 == v18)) {
            ReleaseRefAtCold((u8*)self + 0xCF8);
            u64 v23 = At<u64>(frame, 0x0);
            u64 v24 = At<u64>(frame, 0x8);
            self->mUnkCF0 = v23;
            self->mUnkCF8 = v24;
            At<u64>(frame, 0x0) = 0x0;
            At<void*>(frame, 0x8) = G_7101825338;
            __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        }
        ReleaseRefAtCold((u8*)frame + 0x8);
    }
    tail1:;
    u64 v29 = At<u64>((void*)v0, 0x978);
    u64 v30 = At<u64>(frame, 0x10);
    u64 v31 = self->mUnkCF0;
    u64 r7 = Fn_710037BCF8((u8*)v29 + 0x28, v30, 0x0, 0x0, v31, 0x0, 0x0);
    u64 v32 = At<u64>(frame, 0x18);
    u32 m81;
    u32 t21 = __atomic_sub_fetch((u32*)((u8*)v32 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m81 = t21;
    u64 m86;
    if ((s32)m81 <= (s32)0x0u) {
        u64 v33 = At<u64>(frame, 0x18);  // cold
        u64 v34 = At<u64>((void*)v33, 0x0);  // cold
        u64 v35 = At<u64>((void*)v34, 0x8);  // cold
        u64 r8 = ((u64 (*)(u64))v35)(v33);  // cold
        m86 = r8;  // cold
    } else {
        m86 = r7;
    }
    return m86;
}
