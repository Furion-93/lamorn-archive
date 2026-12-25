// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_710036D114(void*, void*) __asm__("Fn_710036D114");
Pair2 Fn_7100753B5C(void*, u64) __asm__("Fn_7100753B5C");
void Fn_7100753C14(void*) __asm__("Fn_7100753C14");
Pair2 Fn_7100DD5910(u64, void*, u64) __asm__("Fn_7100DD5910");
void Fn_CInputStream_Read(void*, void*, u64, u64) __asm__("_ZN12CInputStream4ReadEPvmi");

struct ObjA2C2CC {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
};

void Fn_7100A2C2CC(ObjA2C2CC* self, u8* a1, u64 a2) __asm__("Fn_7100A2C2CC");

// 0x7100A2C2CC
void Fn_7100A2C2CC(ObjA2C2CC* self, u8* a1, u64 a2) {
    alignas(16) u8 frame[0x30];
    At<u64>(self, 0x0) = 0x0;
    self->mUnk08 = 0x0;
    Fn_710036D114((frame + 0x0), a1);
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u32>(frame, 0x2C) = 0x0;
    u32 m2;
    if (v0 == 0) {
        Fn_CInputStream_Read(a1, (frame + 0x2C), 0x4, 0x0);
        u32 v1 = At<u32>(frame, 0x2C);
        m2 = v1;
    } else {
        u64 v2 = At<u64>(a1, 0x20);
        u64 v3 = At<u64>(a1, 0x8);
        u32 v4 = At<u32>((u8*)v2 + (u64)v3, 0x0);
        At<void*>(a1, 0x8) = (u8*)v3 + 0x4;
        u64 v5 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v5 + 0x4;
        m2 = v4;
    }
    u32 v6 = At<u32>(a1, 0x38);
    u32 t1 = (u32)__builtin_bswap32(m2);
    u32 t2 = (u32)((v6 != 0x0u) ? m2 : t1);
    u64 t3 = (u64)(s32)t2;
    Pair2 p2 = Fn_7100753B5C(self, t3);
    u64 r2 = p2.x;
    u64 y2 = p2.y;
    if (!((s32)t2 < (s32)0x1u)) {
        u64 l0 = y2;
        u64 l1 = (u64)t2;
        bool again;
#pragma nounroll
        do {
            u32 v7 = At<u32>(self, 0x0);
            u32 v8 = At<u32>(self, 0x4);
            u32 m4;
            if ((s32)v7 >= (s32)v8) {
                u32 t4 = (u32)(v8 << 1);
                u32 t5 = (u32)((v8 == 0x0u) ? 0x4u : t4);
                u64 t6 = (u64)(s32)t5;
                Fn_7100753B5C(self, t6);
                u32 v9 = At<u32>(self, 0x0);
                m4 = v9;
            } else {
                m4 = v7;
            }
            u64 v10 = self->mUnk08;
            u32 t7 = (u32)(m4 + 0x1u);
            At<u32>(self, 0x0) = t7;
            u64 t8 = (u64)(v10 + (u64)(s64)(s32)m4 * (u64)(s64)(s32)0x38u);
            Pair2 p4 = Fn_7100DD5910(t8, a1, a2);
            u64 r4 = p4.x;
            u64 y4 = p4.y;
            u32 t9 = (u32)((u32)l1 - 0x1u);
            again = (u32)l1 != 0x1u;
            u64 nl0 = y4;
            u64 nl1 = (u64)t9;
            l0 = nl0;
            l1 = nl1;
        } while (again);
    }
    Fn_7100753C14(self);
}
