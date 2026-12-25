// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CB294[] __asm__("g_71013CB294") __attribute__((aligned(4)));
u64 Fn_7100A7FF58(void*) __asm__("Fn_7100A7FF58");
u64 Fn_7100A7FF98(void*, u64, u64) __asm__("Fn_7100A7FF98");

struct ObjA7FD8C {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x175];
    u8 mUnk1AD;  // 0x1AD
    u8 mPad1AE[0x13E];
    u8 mUnk2EC;  // 0x2EC
    u8 mUnk2ED;  // 0x2ED
    u8 mUnk2EE;  // 0x2EE
    u8 mUnk2EF;  // 0x2EF
};

u64 Fn_7100A7FD8C(ObjA7FD8C* self, u64 a1, u64 a2, u8* a3) __asm__("Fn_7100A7FD8C");

// 0x7100A7FD8C
u64 Fn_7100A7FD8C(ObjA7FD8C* self, u64 a1, u64 a2, u8* a3) {
    u32 v0 = At<u32>(a3, 0x0);
    if (v0 != 0x1344B4AAu) {
        u64 v1 = self->mUnk30;
        u32 v2 = At<u32>((void*)v1, 0x50);
        u32 m3;
        if (v0 != v2) {
            m3 = v0;
        } else {
            u32 v3 = (u32)self->mUnk2EC;
            u32 t0 = (u32)(s8)v3;
            u32 m1;
            if ((u32)a2 != 0x1u) {
                u32 t1 = (u32)(((s32)t0 > (s32)0x1u) ? t0 : 0x0u + 1);
                u32 t2 = (u32)(t1 - 0x1u);
                m1 = t2;
            } else {
                u32 t3 = (u32)(((s32)t0 < (s32)0x7Eu) ? t0 : 0x7Eu);
                u32 t4 = (u32)(t3 + 0x1u);
                m1 = t4;
            }
            self->mUnk2EC = (u8)m1;
            u32 v4 = At<u32>(a3, 0x0);
            m3 = v4;
        }
        u32 v5 = At<u32>((void*)v1, 0x98);
        u32 m7;
        if (m3 != v5) {
            m7 = m3;
        } else {
            u32 v6 = (u32)self->mUnk2ED;
            u32 t5 = (u32)(s8)v6;
            u32 m5;
            if ((u32)a2 != 0x1u) {
                u32 t6 = (u32)(((s32)t5 > (s32)0x1u) ? t5 : 0x0u + 1);
                u32 t7 = (u32)(t6 - 0x1u);
                m5 = t7;
            } else {
                u32 t8 = (u32)(((s32)t5 < (s32)0x7Eu) ? t5 : 0x7Eu);
                u32 t9 = (u32)(t8 + 0x1u);
                m5 = t9;
            }
            self->mUnk2ED = (u8)m5;
            u32 v7 = At<u32>(a3, 0x0);
            m7 = v7;
        }
        u32 v8 = At<u32>((void*)v1, 0xE0);
        u32 m11;
        if (m7 != v8) {
            m11 = m7;
        } else {
            u32 v9 = (u32)self->mUnk2EE;
            u32 t10 = (u32)(s8)v9;
            u32 m8;
            if ((u32)a2 != 0x1u) {
                u32 t11 = (u32)(((s32)t10 > (s32)0x1u) ? t10 : 0x0u + 1);
                u32 t12 = (u32)(t11 - 0x1u);
                m8 = t12;
            } else {
                u32 t13 = (u32)(((s32)t10 < (s32)0x7Eu) ? t10 : 0x7Eu);
                u32 t14 = (u32)(t13 + 0x1u);
                m8 = t14;
            }
            self->mUnk2EE = (u8)m8;
            u32 v10 = At<u32>(a3, 0x0);
            m11 = v10;
        }
        u32 v11 = At<u32>(G_71013CB294, 0);
        if (!(m11 != v11)) {
            u32 v12 = (u32)self->mUnk2EF;
            u32 t15 = (u32)(s8)v12;
            u32 m12;
            if ((u32)a2 != 0x1u) {
                u32 t16 = (u32)(((s32)t15 > (s32)0x1u) ? t15 : 0x0u + 1);
                u32 t17 = (u32)(t16 - 0x1u);
                m12 = t17;
            } else {
                u32 t18 = (u32)(((s32)t15 < (s32)0x7Eu) ? t15 : 0x7Eu);
                u32 t19 = (u32)(t18 + 0x1u);
                m12 = t19;
            }
            self->mUnk2EF = (u8)m12;
        }
    } else {
        u32 v13 = (u32)self->mUnk2EF;
        u32 t20 = (u32)(s8)v13;
        u32 t21 = (u32)(((s32)t20 > (s32)0x1u) ? t20 : 0x0u + 1);
        u32 t22 = (u32)(t21 - 0x1u);
        u32 t23 = (u32)(((s32)t20 < (s32)0x7Eu) ? t20 : 0x7Eu);
        u32 t24 = (u32)(((u32)a2 != 0x1u) ? t22 : t23 + 1);
        self->mUnk2EF = (u8)t24;
    }
    u32 v14 = (u32)self->mUnk2EC;
    u64 m24;
    if (v14 != 0) {
        m24 = (u64)((u64)self + 0x2EC);
    } else {
        u32 v15 = (u32)self->mUnk2ED;
        u64 m22;
        if (v15 != 0) {
            m22 = (u64)((u64)self + 0x2ED);
        } else {
            u32 v16 = (u32)self->mUnk2EE;
            u64 m20;
            if (v16 != 0) {
                m20 = (u64)((u64)self + 0x2EE);
            } else {
                u32 v17 = (u32)self->mUnk2EF;
                u64 t25 = (u64)((v17 == 0x0u) ? (u64)((u64)self + 0x2F0) : (u64)((u64)self + 0x2EF));
                m20 = t25;
            }
            m22 = m20;
        }
        m24 = m22;
    }
    u32 v18 = (u32)self->mUnk1AD;
    u32 t26 = (u32)((m24 != (u64)((u64)self + 0x2F0)) ? 1 : 0);
    if (v18 == t26) {
        return (u64)(u64)self;
    } else {
        self->mUnk1AD = (u8)t26;
        if (m24 == (u64)((u64)self + 0x2F0)) {
            return Fn_7100A7FF58(self);
        } else {
            return Fn_7100A7FF98(self, 0x19, 0x0);
        }
    }
}
