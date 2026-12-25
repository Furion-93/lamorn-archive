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
extern u8 G_71017EFE50[] __asm__("g_71017EFE50");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u8 G_7101874DD8[] __asm__("g_7101874DD8") __attribute__((aligned(8)));
void Fn_71008F9C54(u64, void*, u64) __asm__("Fn_71008F9C54");
Pair2 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj10EDF60 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u8 mPad20[0x8];
    u64 mUnk28;  // 0x28
};

void Fn_71010EDF60(Obj10EDF60* self, u8* a1) __asm__("Fn_71010EDF60");

// 0x71010EDF60
void Fn_71010EDF60(Obj10EDF60* self, u8* a1) {
    alignas(16) u8 frame[0x10];
    self->mUnk00 = G_71017E3790;
    u64 v0 = At<u64>(a1, 0x0);
    self->mUnk08 = v0;
    u64 v1 = At<u64>(a1, 0x8);
    self->mUnk10 = v1;
    __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 v2 = self->mUnk08;
    self->mUnk00 = G_71017EFE50;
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
        At<void*>((void*)r1, 0x0) = G_71017BD6E0;
        At<u64>((void*)r1, 0x10) = v7;
        At<u32>((void*)r1, 0x8) = 0x1;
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
    u64 v13 = At<u64>((void*)v12, 0x40);
    u64 m108;
    u64 m127;
    u64 m149;
    if (v13 == 0) {
        At<u8>(frame, 0x0) = 0x0;  // cold
        At<u64>(frame, 0x8) = 0x0;  // cold
        m108 = (u64)((u64)v12 + 0x40);  // cold
        goto tail4;  // cold
    }
    {
        u64 v14 = At<u64>((void*)v13, 0x0);
        u64 v15 = At<u64>((void*)v14, 0x28);
        new ((frame + 0x0)) Result(((Result (*)(u64, void*))v15)(v13, (u8*)v12 + 0x40));
        u32 v16 = (u32)At<u8>(frame, 0x0);
        if (v16 == 0) {
            m108 = 0x0;  // cold
            goto tail4;  // cold
        }
        u64 v17 = At<u64>(frame, 0x8);
        At<u8>(frame, 0x0) = 0x0;
        At<u64>(self, 0x30) = 0x0;
        self->mUnk28 = v17;
        if (v17 == 0) {
            m127 = 0x0;  // cold
            goto tail5;  // cold
        }
        Pair2 p4 = Fn__ZnwmPKcPv(0x18, G_71013B3A56, 0x0);
        u64 r4 = p4.x;
        u64 y4 = p4.y;
        At<void*>((void*)r4, 0x0) = G_71017BD6E0;
        At<u64>((void*)r4, 0x10) = v17;
        At<u32>((void*)r4, 0x8) = 0x1;
        At<u64>(self, 0x30) = r4;
        m149 = y4;
        goto tail7;
    }
    tail4:;
    {
        self->mUnk28 = 0x0;
        At<u64>(self, 0x30) = 0x0;
        m127 = m108;
        goto tail5;
    }
    tail5:;
    {
        At<void*>(self, 0x30) = G_7101825338;
        __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m149 = m127;
        goto tail7;
    }
    tail7:;
    u32 v18 = (u32)At<u8>(frame, 0x0);
    if (v18 != 0) {
        u64 v19 = At<u64>(frame, 0x8);  // cold
        if (!(v19 == 0)) {  // cold
            u64 v20 = At<u64>((void*)v19, 0x0);  // cold
            u64 v21 = At<u64>((void*)v20, 0x8);  // cold
            ((void (*)(u64, u64))v21)(v19, m149);  // cold
        }
    }
    u64 v22 = self->mUnk08;
    u32 v23 = (u32)At<u8>((void*)v22, 0x54);
    if (!(v23 == 0)) {
        u64 v24 = At<u64>((void*)v22, 0x20);
        if (!(v24 == 0)) {
            u32 v25 = At<u32>((void*)v24, 0x40);
            u64 v26 = At<u64>(G_7101874DD8, 0);
            u64 v27 = At<u64>((void*)v26, 0x88);
            Fn_71008F9C54(v27, (u8*)v22 + 0x8, (u64)v25);
        }
    }
}
