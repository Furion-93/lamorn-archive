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
extern u8 G_71017CC960[] __asm__("g_71017CC960");
extern u8 G_7101815C18[] __asm__("g_7101815C18");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
void Fn_7100554B5C(void*, u64) __asm__("Fn_7100554B5C");
Result Fn_71010DF818(void*) __asm__("Fn_71010DF818");
void Fn_Obj56FAA8_C2Eh(void*, u64) __asm__("_ZN9Obj56FAA8C2Eh");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj12CF720 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x88];
    u64 mUnk98;  // 0x98
    u8 mPadA0[0x14];
    u8 mUnkB4;  // 0xB4
    u8 mPadB5[0x3];
    u64 mUnkB8;  // 0xB8
    u64 mUnkC0;  // 0xC0
    u64 mUnkC8;  // 0xC8
    u64 mUnkD0;  // 0xD0
    u64 mUnkD8;  // 0xD8
    u64 mUnkE0;  // 0xE0
    u8 mPadE8[0x10];
    u64 mUnkF8;  // 0xF8
    u64 mUnk100;  // 0x100
    u64 mUnk108;  // 0x108
};

void Fn_71012CF720(Obj12CF720* self, u64 a1) __asm__("Fn_71012CF720");

// 0x71012CF720
void Fn_71012CF720(Obj12CF720* self, u64 a1) {
    alignas(16) u8 frame[0x40];
    Fn_7100554B5C(self, a1);
    self->mUnk00 = G_7101815C18;
    Fn_Obj56FAA8_C2Eh((u8*)self + 0x18, 0x1);
    self->mUnk98 = 0x0;
    At<void*>(self, 0xA0) = G_7101825338;
    __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    self->mUnkB4 = 0x0;
    At<u64>(self, 0xE8) = 0x0;
    At<u64>(self, 0xEE) = 0x0;
    self->mUnkF8 = 0xFFFFFFFFFFFFFFFF;
    self->mUnk100 = 0xFFFFFFFFFFFFFFFF;
    self->mUnk108 = 0xFFFFFFFF;
    u64 v0 = self->mUnk08;
    self->mUnkB8 = 0x0;
    self->mUnkC0 = 0x0;
    self->mUnkC8 = 0x0;
    self->mUnkD0 = 0x0;
    self->mUnkD8 = 0x0;
    self->mUnkE0 = 0x0;
    new ((frame + 0x0)) Result(Fn_71010DF818((u8*)v0 + 0x58));
    u32 v1 = (u32)At<u8>(frame, 0x0);
    u32 m14;
    u64 m13;
    u64 m12;
    if (v1 == 0) {
        __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 300
        m14 = 0x1;  // warm 300
        m13 = 0x0;  // warm 300
        m12 = (u64)(u64)G_7101825338;  // warm 300
    } else {
        u64 v2 = At<u64>(frame, 0x8);
        At<u8>(frame, 0x0) = 0x0;
        u32 m9;
        u64 m8;
        u64 m7;
        if (v2 == 0) {
            __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 1
            m9 = 0x1;  // warm 1
            m8 = 0x0;  // warm 1
            m7 = (u64)(u64)G_7101825338;  // warm 1
        } else {
            u64 r3 = Fn__ZnwmPKcPv(0x18, G_71013B3A56, 0x0);
            At<u32>((void*)r3, 0x8) = 0x1;
            At<void*>((void*)r3, 0x0) = G_71017CC960;
            At<u64>((void*)r3, 0x10) = v2;
            m9 = 0x0;
            m8 = v2;
            m7 = r3;
        }
        m14 = m9;
        m13 = m8;
        m12 = m7;
    }
    u32 v3 = (u32)At<u8>(frame, 0x0);
    u32 m18;
    if (v3 != 0) {
        u64 v4 = At<u64>(frame, 0x8);  // warm 2
        u32 m17;  // warm 2
        if (v4 == 0) {  // warm 2
            m17 = m14;  // warm 2
        } else {
            u64 v5 = At<u64>((void*)v4, 0x0);  // warm 3
            At<u32>(frame, 0x2C) = m14;  // warm 3
            u64 v6 = At<u64>((void*)v5, 0x8);  // warm 3
            ((void (*)(u64))v6)(v4);  // warm 3
            u32 v7 = At<u32>(frame, 0x2C);  // warm 3
            m17 = v7;  // warm 3
        }
        m18 = m17;  // warm 4
    } else {
        m18 = m14;
    }
    u64 v8 = self->mUnk98;
    u32 t12 = (u32)((v8 != m13) ? m18 : 0x0u + 1);
    if (!(((t12 >> 0) & 1) != 0)) {
        u64 v9 = At<u64>(self, 0xA0);
        u32 m20;
        u32 t14 = __atomic_sub_fetch((u32*)((u8*)v9 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m20 = t14;
        if ((s32)m20 <= (s32)0x0u) {
            u64 v10 = At<u64>(self, 0xA0);  // warm 5
            u64 v11 = At<u64>((void*)v10, 0x0);  // warm 5
            u64 v12 = At<u64>((void*)v11, 0x8);  // warm 5
            ((void (*)(u64))v12)(v10);  // warm 5
        }
        self->mUnk98 = m13;
        At<u64>(self, 0xA0) = m12;
        __atomic_add_fetch((u32*)((u8*)m12 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    }
    u32 m26;
    u32 t22 = __atomic_sub_fetch((u32*)((u8*)m12 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m26 = t22;
    if ((s32)m26 <= (s32)0x0u) {
        u64 v13 = At<u64>((void*)m12, 0x0);  // warm 6
        u64 v14 = At<u64>((void*)v13, 0x8);  // warm 6
        ((void (*)(u64))v14)(m12);  // warm 6
    }
}
