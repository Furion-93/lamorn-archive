// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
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

extern u8 G_71006517A4[] __asm__("g_71006517A4");
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71017BDA60[] __asm__("g_71017BDA60");
extern u8 G_71017CCA58[] __asm__("g_71017CCA58");
extern u8 G_71017CCAD0[] __asm__("g_71017CCAD0");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
Pair2 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");
void Fn_memset(void*, int, u64) __asm__("memset");

struct Obj633314 {
    void* mUnk00;  // 0x00
    u8 mUnk08;  // 0x08
    u8 mPad9[0x7];
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mUnk28;  // 0x28
    u8 mPad29[0x7];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x8];
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    void* mUnk68;  // 0x68
    void* mUnk70;  // 0x70
    u64 mUnk78;  // 0x78
    u64 mUnk80;  // 0x80
    u64 mUnk88;  // 0x88
    u64 mUnk90;  // 0x90
    u32 mUnk98;  // 0x98
    u8 mPad9C[0x4];
    u64 mUnkA0;  // 0xA0
    u8 mPadA8[0x8];
    u32 mUnkB0;  // 0xB0
};

void Fn_7100633314(Obj633314* self, u8* a1) __asm__("Fn_7100633314");

// 0x7100633314
void Fn_7100633314(Obj633314* self, u8* a1) {
    alignas(16) u8 frame[0x20];
    self->mUnk00 = G_71017BDA60;
    u32 v0 = (u32)At<u8>(a1, 0x40);
    self->mUnk08 = (u8)v0;
    u64 v1 = At<u64>(a1, 0x48);
    self->mUnk10 = v1;
    At<u8>(a1, 0x40) = 0x0;
    u32 v2 = At<u32>(a1, 0x18);
    self->mUnk18 = v2;
    u32 v3 = (u32)self->mUnk1C;
    u32 t0 = (u32)(v3 & 0xF8u);
    self->mUnk1C = (u8)t0;
    u32 v4 = (u32)At<u8>(a1, 0x3C);
    self->mUnk20 = 0x0;
    u32 t1 = (u32)(0xD0u | (v4 << 3));
    self->mUnk1C = (u8)t1;
    u32 v5 = (u32)At<u8>(a1, 0x50);
    self->mUnk28 = (u8)v5;
    u64 v6 = At<u64>(a1, 0x58);
    self->mUnk30 = v6;
    At<u8>(a1, 0x50) = 0x0;
    u64 v7 = self->mUnk30;
    self->mUnk00 = G_71017CCA58;
    self->mUnk40 = 0x0;
    self->mUnk48 = 0x0;
    self->mUnk50 = 0x0;
    self->mUnk58 = 0x0;
    self->mUnk60 = 0x0;
    self->mUnk68 = self;
    self->mUnk70 = G_71006517A4;
    self->mUnk78 = 0x0;
    self->mUnk80 = 0x0;
    self->mUnk88 = 0xFFFFFFFFFFFFFFFF;
    self->mUnk90 = 0xFFFFFFFFFFFFFFFF;
    self->mUnk98 = 0xFFFFFFFF;
    u64 v8 = At<u64>((void*)v7, 0x8);
    u64 m19;
    u64 m39;
    if (v8 == 0) {
        At<u8>(frame, 0x0) = 0x0;  // cold
        At<u64>(frame, 0x8) = 0x0;  // cold
        m19 = (u64)((u64)v7 + 0x8);  // cold
        goto tail0;  // cold
    }
    {
        u64 v9 = At<u64>((void*)v8, 0x0);
        u64 v10 = At<u64>((void*)v9, 0x28);
        new ((frame + 0x0)) Result(((Result (*)(u64, void*))v10)(v8, (u8*)v7 + 0x8));
        u32 v11 = (u32)At<u8>(frame, 0x0);
        u64 m4;
        if (v11 == 0) {
            m19 = 0x0;  // cold
            goto tail0;  // cold
        }
        {
            u64 v12 = At<u64>(frame, 0x8);
            At<u8>(frame, 0x0) = 0x0;
            At<u64>(self, 0xA8) = 0x0;
            self->mUnkA0 = v12;
            if (v12 == 0) {
                goto tail1;  // cold
            }
            Pair2 p1 = Fn__ZnwmPKcPv(0x18, G_71013B3A56, 0x0);
            u64 r1 = p1.x;
            u64 y1 = p1.y;
            At<u32>((void*)r1, 0x8) = 0x1;
            At<void*>((void*)r1, 0x0) = G_71017CCAD0;
            At<u64>((void*)r1, 0x10) = v12;
            At<u64>(self, 0xA8) = r1;
            m4 = y1;
            goto tail2;
        }
        tail1:;
        {
            At<void*>(self, 0xA8) = G_7101825338;
            __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m4 = 0x0;
        }
        tail2:;
        m39 = m4;
        goto tail3;
    }
    tail0:;
    {
        self->mUnkA0 = 0x0;
        At<u64>(self, 0xA8) = 0x0;
        At<void*>(self, 0xA8) = G_7101825338;
        __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m39 = m19;
    }
    tail3:;
    u32 v13 = (u32)At<u8>(frame, 0x0);
    if (v13 != 0) {
        u64 v14 = At<u64>(frame, 0x8);  // cold
        if (!(v14 == 0)) {  // cold
            u64 v15 = At<u64>((void*)v14, 0x0);  // cold
            u64 v16 = At<u64>((void*)v15, 0x8);  // cold
            ((void (*)(u64, u64))v16)(v14, m39);  // cold
        }
    }
    u64 v17 = self->mUnk30;
    u32 v18 = At<u32>((void*)v17, 0x1C);
    self->mUnkB0 = v18;
    Fn_memset((u8*)self + 0xB8, 0x0, 0x48);
}
