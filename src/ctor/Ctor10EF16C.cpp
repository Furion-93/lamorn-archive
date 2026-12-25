// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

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
extern u8 G_71017BD6E0[] __asm__("g_71017BD6E0");
extern u8 G_71017E3790[] __asm__("g_71017E3790");
extern u8 G_71017EFF20[] __asm__("g_71017EFF20");  // " j|"
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u8 G_7101874DD8[] __asm__("g_7101874DD8") __attribute__((aligned(8)));
void Fn_71004BA47C(u64, void*, f32) __asm__("Fn_71004BA47C");
Pair2 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj10EF16C {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
};

void Fn_71010EF16C(Obj10EF16C* self, u8* a1) __asm__("Fn_71010EF16C");

// 0x71010EF16C
void Fn_71010EF16C(Obj10EF16C* self, u8* a1) {
    alignas(16) u8 frame[0x10];
    self->mUnk00 = G_71017E3790;
    u64 v0 = At<u64>(a1, 0x0);
    self->mUnk08 = v0;
    u64 v1 = At<u64>(a1, 0x8);
    self->mUnk10 = v1;
    __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 v2 = self->mUnk08;
    self->mUnk00 = G_71017EFF20;
    u64 v3 = At<u64>((void*)v2, 0x30);
    u64 m10;
    u64 m28;
    u64 m49;
    if (v3 == 0) {
        At<u8>(frame, 0x0) = 0x0;  // cold
        At<u64>(frame, 0x8) = 0x0;  // cold
        m10 = (u64)((u64)v2 + 0x30);  // cold
        goto tail0;  // cold
    }
    {
        u64 v4 = At<u64>((void*)v3, 0x0);
        u64 v5 = At<u64>((void*)v4, 0x28);
        new ((frame + 0x0)) Result(((Result (*)(u64, void*))v5)(v3, (u8*)v2 + 0x30));
        u32 v6 = (u32)At<u8>(frame, 0x0);
        if (v6 == 0) {
            m10 = 0x0;  // cold
            goto tail0;  // cold
        }
        u64 v7 = At<u64>(frame, 0x8);
        At<u8>(frame, 0x0) = 0x0;
        At<u64>(self, 0x20) = 0x0;
        self->mUnk18 = v7;
        if (v7 == 0) {
            m28 = 0x0;  // cold
            goto tail1;  // cold
        }
        Pair2 p1 = Fn__ZnwmPKcPv(0x18, G_71013B3A56, 0x0);
        u64 r1 = p1.x;
        u64 y1 = p1.y;
        At<u64>((void*)r1, 0x10) = v7;
        At<u32>((void*)r1, 0x8) = 0x1;
        At<void*>((void*)r1, 0x0) = G_71017BD6E0;
        At<u64>(self, 0x20) = r1;
        m49 = y1;
        goto tail3;
    }
    tail0:;
    {
        self->mUnk18 = 0x0;
        At<u64>(self, 0x20) = 0x0;
        m28 = m10;
        goto tail1;
    }
    tail1:;
    {
        At<void*>(self, 0x20) = G_7101825338;
        __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m49 = m28;
        goto tail3;
    }
    tail3:;
    u32 v8 = (u32)At<u8>(frame, 0x0);
    if (v8 != 0) {
        u64 v9 = At<u64>(frame, 0x8);  // cold
        if (!(v9 == 0)) {  // cold
            u64 v10 = At<u64>((void*)v9, 0x0);  // cold
            u64 v11 = At<u64>((void*)v10, 0x8);  // cold
            ((void (*)(u64, u64))v11)(v9, m49);  // cold
        }
    }
    u64 v12 = self->mUnk08;
    u32 v13 = (u32)At<u8>((void*)v12, 0x40);
    if (!(v13 == 0)) {
        u64 v14 = At<u64>((void*)v12, 0x20);
        if (!(v14 == 0)) {
            f32 v15 = At<f32>((void*)v14, 0x20);
            u64 v16 = At<u64>(G_7101874DD8, 0);
            u64 v17 = At<u64>((void*)v16, 0x88);
            Fn_71004BA47C(v17, (u8*)v12 + 0x8, v15);
        }
    }
}
