// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kNoRef[] __asm__("g_71013CB294") __attribute__((aligned(4)));
u64 Fn_7100A7FF58(void*) __asm__("Fn_7100A7FF58");
u64 Fn_7100A7FF98(void*, u64, u64) __asm__("Fn_7100A7FF98");

struct ObjA7FD8C {
    u8 mPad00[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x175];
    u8 mUnk1AD;  // 0x1AD
    u8 mPad1AE[0x13E];
    u8 mUnk2EC;  // 0x2EC
    u8 mUnk2ED;  // 0x2ED
    u8 mUnk2EE;  // 0x2EE
    u8 mUnk2EF;  // 0x2EF
};

struct Arg3_A7FD8C {
    u32 mUnk00;  // 0x00
};

u64 Fn_7100A7FD8C(ObjA7FD8C* self, u64 a1, u64 a2, Arg3_A7FD8C* a3) __asm__("Fn_7100A7FD8C");

// 0x7100A7FD8C
u64 Fn_7100A7FD8C(ObjA7FD8C* self, u64 a1, u64 a2, Arg3_A7FD8C* a3) {
    u32 v0 = a3->mUnk00;
    if (v0 != 0x1344B4AAu) {
        u8* v1 = (u8*)self->mUnk30;
        u32 v2 = At<u32>(v1, 0x50);
        u32 m3;
        if (v0 != v2) {
            m3 = v0;
        } else {
            u32 v3 = self->mUnk2EC;
            u32 t0 = (u32)(s8)v3;
            u32 m1;
            if ((u32)a2 != 1) {
                u32 t1 = (u32)(((s32)t0 > (s32)1) ? t0 : 0 + 1);
                m1 = t1 - 1;
            } else {
                u32 t3 = (u32)(((s32)t0 < (s32)0x7Eu) ? t0 : 0x7Eu);
                m1 = t3 + 1;
            }
            self->mUnk2EC = (u8)m1;
            m3 = a3->mUnk00;
        }
        u32 v5 = At<u32>(v1, 0x98);
        u32 m7;
        if (m3 != v5) {
            m7 = m3;
        } else {
            u32 v6 = self->mUnk2ED;
            u32 t5 = (u32)(s8)v6;
            u32 m5;
            if ((u32)a2 != 1) {
                u32 t6 = (u32)(((s32)t5 > (s32)1) ? t5 : 0 + 1);
                m5 = t6 - 1;
            } else {
                u32 t8 = (u32)(((s32)t5 < (s32)0x7Eu) ? t5 : 0x7Eu);
                m5 = t8 + 1;
            }
            self->mUnk2ED = (u8)m5;
            m7 = a3->mUnk00;
        }
        u32 v8 = At<u32>(v1, 0xE0);
        u32 m11;
        if (m7 != v8) {
            m11 = m7;
        } else {
            u32 v9 = self->mUnk2EE;
            u32 t10 = (u32)(s8)v9;
            u32 m8;
            if ((u32)a2 != 1) {
                u32 t11 = (u32)(((s32)t10 > (s32)1) ? t10 : 0 + 1);
                m8 = t11 - 1;
            } else {
                u32 t13 = (u32)(((s32)t10 < (s32)0x7Eu) ? t10 : 0x7Eu);
                m8 = t13 + 1;
            }
            self->mUnk2EE = (u8)m8;
            m11 = a3->mUnk00;
        }
        if (m11 == At<u32>(kNoRef, 0)) {
            u32 v12 = self->mUnk2EF;
            u32 t15 = (u32)(s8)v12;
            u32 m12;
            if ((u32)a2 != 1) {
                u32 t16 = (u32)(((s32)t15 > (s32)1) ? t15 : 0 + 1);
                m12 = t16 - 1;
            } else {
                u32 t18 = (u32)(((s32)t15 < (s32)0x7Eu) ? t15 : 0x7Eu);
                m12 = t18 + 1;
            }
            self->mUnk2EF = (u8)m12;
        }
    } else {
        u32 v13 = self->mUnk2EF;
        u32 t20 = (u32)(s8)v13;
        u32 t21 = (u32)(((s32)t20 > (s32)1) ? t20 : 0 + 1);
        u32 t22 = t21 - 1;
        u32 t23 = (u32)(((s32)t20 < (s32)0x7Eu) ? t20 : 0x7Eu);
        u32 t24 = (u32)(((u32)a2 != 1) ? t22 : t23 + 1);
        self->mUnk2EF = (u8)t24;
    }
    u32 v14 = self->mUnk2EC;
    u64 m24;
    if (v14 != 0) {
        m24 = (u64)((u64)self + 0x2EC);
    } else {
        u32 v15 = self->mUnk2ED;
        u64 m22;
        if (v15 != 0) {
            m22 = (u64)((u64)self + 0x2ED);
        } else {
            u32 v16 = self->mUnk2EE;
            u64 m20;
            if (v16 != 0) {
                m20 = (u64)((u64)self + 0x2EE);
            } else {
                u64 t25 = (u64)((self->mUnk2EF == 0) ? (u64)((u64)self + 0x2F0) : (u64)((u64)self + 0x2EF));
                m20 = t25;
            }
            m22 = m20;
        }
        m24 = m22;
    }
    u32 v18 = self->mUnk1AD;
    u32 t26 = (u32)((m24 != (u64)((u64)self + 0x2F0)) ? 1 : 0);
    if (v18 == t26) {
        return (u64)self;
    }
    self->mUnk1AD = (u8)t26;
    if (m24 == (u64)((u64)self + 0x2F0)) {
        return Fn_7100A7FF58(self);
    }
    return Fn_7100A7FF98(self, 0x19, 0);
}
