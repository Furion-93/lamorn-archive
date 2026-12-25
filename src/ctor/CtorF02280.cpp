// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 G_7101822E08[] __asm__("g_7101822E08");
u64 Fn_71002C3AA0(void*, u64, f32) __asm__("Fn_71002C3AA0");

struct ObjF02280 {
    u8 mPad0[0x140];
    u64 mUnk140;  // 0x140
    u64 mUnk148;  // 0x148
    u32 mUnk150;  // 0x150
    u8 mPad154[0x4];
    u64 mUnk158;  // 0x158
};

struct RetF02280 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

RetF02280 InitF02280(ObjF02280* self, f32 f0);

// 0x7100F02280
RetF02280 InitF02280(ObjF02280* self, f32 f0) {
    alignas(16) u8 frame[0x10];
    RetF02280 ret;
    u64 v0 = At<u64>(G_7101822E08, 0);
    ret.mUnk00 = 0x0;
    ret.mUnk08 = v0;
    __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 v1 = self->mUnk158;
    u64 m32;
    if (v1 == 0) {
        m32 = (u64)(u64)self;
    } else {
        u64 r0 = Fn_71002C3AA0((frame + 0x0), v1, f0);
        u64 v2 = ret.mUnk00;
        u64 v3 = At<u64>(frame, 0x0);
        u64 m16;
        if (v2 == v3) {
            m16 = r0;
        } else {
            u64 v4 = ret.mUnk08;
            u32 m3;
            u32 t5 = __atomic_sub_fetch((u32*)((u8*)v4 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m3 = t5;
            u64 m8;
            if ((s32)m3 <= (s32)0x0u) {
                u64 v5 = ret.mUnk08;  // cold
                u64 v6 = At<u64>((void*)v5, 0x0);  // cold
                u64 v7 = At<u64>((void*)v6, 0x8);  // cold
                u64 r1 = ((u64 (*)(u64))v7)(v5);  // cold
                m8 = r1;  // cold
            } else {
                m8 = r0;
            }
            u64 v8 = At<u64>(frame, 0x0);
            u64 v9 = At<u64>(frame, 0x8);
            At<u64>(frame, 0x0) = 0x0;
            At<u64>(frame, 0x8) = v0;
            ret.mUnk00 = v8;
            ret.mUnk08 = v9;
            __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m16 = m8;
        }
        u64 v10 = At<u64>(frame, 0x8);
        u32 m21;
        u32 t13 = __atomic_sub_fetch((u32*)((u8*)v10 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m21 = t13;
        u64 m26;
        if ((s32)m21 <= (s32)0x0u) {
            u64 v11 = At<u64>(frame, 0x8);  // cold
            u64 v12 = At<u64>((void*)v11, 0x0);  // cold
            u64 v13 = At<u64>((void*)v12, 0x8);  // cold
            u64 r2 = ((u64 (*)(u64))v13)(v11);  // cold
            m26 = r2;  // cold
        } else {
            m26 = m16;
        }
        u64 v14 = ret.mUnk00;
        if (!(v14 == 0)) {
            u64 v15 = self->mUnk140;
            u64 v16 = self->mUnk148;
            u32 v17 = self->mUnk150;
            At<u32>((void*)v14, 0x20) = v17;
            At<u64>((void*)v14, 0x10) = v15;
            At<u64>((void*)v14, 0x18) = v16;
        }
        m32 = m26;
    }
    return ret;
}
