// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71017B4768[] __asm__("g_71017B4768");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
u64 Fn_71000FBF14(u64) __asm__("Fn_71000FBF14");
u64 Fn_AllocGameMemory(u64, u64, u64, u64) __asm__("_Z15AllocGameMemoryijiPi");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj4C4E40 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u16 mUnk18;  // 0x18
    u8 mPad1A[0x6];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u16 mUnk48;  // 0x48
    u8 mUnk4A;  // 0x4A
};

void Fn_71004C4E40(Obj4C4E40* self, u8* a1, u8* a2) __asm__("Fn_71004C4E40");

// 0x71004C4E40
void Fn_71004C4E40(Obj4C4E40* self, u8* a1, u8* a2) {  // hot 100000
    alignas(16) u8 frame[0x30];
    self->mUnk00 = 0x0;
    self->mUnk08 = 0x0;
    u64 v0 = At<u64>(a1, 0xC8);
    self->mUnk10 = v0;
    self->mUnk18 = 0x2001;
    self->mUnk20 = 0x0;
    At<void*>(self, 0x28) = G_7101825338;
    __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    self->mUnk30 = 0x0;
    self->mUnk38 = 0x0;
    u64 r0 = Fn__ZnwmPKcPv(0x10, G_71013B3A56, 0x0);
    At<void*>((void*)r0, 0x0) = G_71017B4768;
    At<u64>((void*)r0, 0x8) = (u64)(u64)a2;
    self->mUnk40 = r0;
    self->mUnk48 = 0x101;
    self->mUnk4A = 0x0;
    u32 v1 = (u32)At<u16>(a2, 0x1C);
    u64 t4 = (u64)((u64)(u64)a2 + (u64)v1);
    u64 v2 = (u64)(s16)At<u16>((void*)t4, 0x24);
    u32 m18;
    if (v2 == 0) {
        m18 = v1;
    } else {
        u64 t5 = (u64)(t4 + v2);
        u64 v3 = self->mUnk20;
        u64 v4 = At<u64>((void*)t5, 0x10);
        u32 m13;
        if ((v4 != 0x0ull) ? (u8*)v4 == (u8*)v3 : 1) {
            m13 = v1;
        } else {
            u64 v5 = At<u64>(self, 0x28);
            u32 m2;
            u32 t7 = __atomic_sub_fetch((u32*)((u8*)v5 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m2 = t7;
            u64 m6;
            if ((s32)m2 <= (s32)0x0u) {
                u64 v6 = At<u64>(self, 0x28);  // cold
                At<u64>(frame, 0x8) = t5;  // cold
                u64 v7 = At<u64>((void*)v6, 0x0);  // cold
                u64 v8 = At<u64>((void*)v7, 0x8);  // cold
                ((void (*)(u64))v8)(v6);  // cold
                u64 v9 = At<u64>(frame, 0x8);  // cold
                m6 = v9;  // cold
            } else {
                m6 = t5;
            }
            u64 v10 = At<u64>((void*)m6, 0x10);
            self->mUnk20 = v10;
            u64 v11 = At<u64>((void*)m6, 0x18);
            At<u64>(self, 0x28) = v11;
            __atomic_add_fetch((u32*)((u8*)v11 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            u32 v12 = (u32)At<u16>(a2, 0x1C);
            m13 = v12;
        }
        m18 = m13;
    }
    u64 t14 = (u64)((u64)(u64)a2 + (u64)m18);
    u64 v13 = At<u64>((void*)t14, 0x48);
    self->mUnk30 = v13;
    u64 r2 = Fn_AllocGameMemory(0x34, 0x1, 0xF, 0x0);
    At<u64>((void*)r2, 0x0) = 0x0;
    At<u64>((void*)r2, 0x8) = 0x0;
    At<u32>((void*)r2, 0x30) = 0x0;
    At<u64>((void*)r2, 0x10) = 0x0;
    At<u64>((void*)r2, 0x18) = 0x0;
    At<u64>((void*)r2, 0x20) = 0x0;
    At<u64>((void*)r2, 0x28) = 0x0;
    u64 v14 = self->mUnk38;
    u64 m29;
    if (v14 == r2) {
        m29 = r2;
    } else {
        if (!(v14 == 0)) {
            u32 m20;  // count 1000
            u32 t16 = __atomic_sub_fetch((u32*)((u8*)v14 + 0x30), 0x1u, __ATOMIC_ACQ_REL);  // count 1000
            m20 = t16;  // count 1000
            if ((s32)m20 <= (s32)0x0u) {  // count 1000
                Fn_71000FBF14(v14);  // cold
            }
        }
        self->mUnk38 = r2;
        __atomic_add_fetch((u32*)((u8*)r2 + 0x30), 0x1u, __ATOMIC_ACQ_REL);
        u64 v15 = self->mUnk38;
        m29 = v15;
    }
    u64 v16 = self->mUnk40;
    At<u64>((void*)m29, 0x28) = v16;
    u64 v17 = self->mUnk30;
    u64 v18 = self->mUnk38;
    At<u64>((void*)v18, 0x20) = v17;
}
