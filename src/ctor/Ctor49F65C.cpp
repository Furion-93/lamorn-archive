// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
void Fn_710034DEB0(void*, u64, u32, void*) __asm__("Fn_710034DEB0");
u64 Fn_710049F8E8(void*, void*) __asm__("Fn_710049F8E8");
u64 Fn_AllocTagged(u64, u32, u32, u32, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
void Fn__ZdlPv(u64) __asm__("_ZdlPv");

struct Obj49F65C {
    u8 mUnk00;  // 0x00
    u8 mPad1[0x7];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u32 mUnk20;  // 0x20
    u32 mUnk24;  // 0x24
    u32 mUnk28;  // 0x28
    u32 mUnk2C;  // 0x2C
    u64 mUnk30;  // 0x30
    u8 mPad38[0x218];
    u8 mUnk250;  // 0x250
};

u64 Fn_710049F65C(Obj49F65C* self, u64 a1, u32 a2) __asm__("Fn_710049F65C");

// M: equiv REAL-EQUAL on tools/synth/Ctor49F65C.py (99 % / 79 %), without the draft's float leftovers;
// --mutate 24: 17 different, the rest unexecuted or alignment constants that 16 / 32 byte sizes hide
// 0x710049F65C
u64 Fn_710049F65C(Obj49F65C* self, u64 a1, u32 a2) {
    alignas(16) u8 frame[0x1E0];
    self->mUnk250 = (u8)(u32)a2;
    At<u64>(frame, 0x10) = a1;
    At<u32>(frame, 0x8) = 0x1;
    u32 m7;
    u32 m8;
    u32 m12;
    u32 m13;
    u64 l0 = 0x1;
    for (;;) {
        u32 t0 = (u32)((u32)l0 - 0x1u);
        u64 t1 = (u64)((frame + 0x10)) + ((u64)(s32)t0 << 3);
        u64 v0 = At<u64>((void*)t1, 0x0);
        At<u32>(frame, 0x8) = t0;
        u64 v1 = (u64)(s32)At<u32>((void*)v0, 0xB0);
        u32 m5;
        if ((u32)v1 == 0) {
            m5 = t0;
        } else {
            u64 v2 = At<u64>((void*)v0, 0xB8);
            u64 t2 = (u64)(v1 << 7);
            u32 m2;
            u64 l1 = t2;
            u64 l2 = (u64)t0;
            u64 l3 = (u64)((u64)v2 + 0x58);
            for (;;) {
                u64 v3 = At<u64>((void*)l3, 0x0);
                u64 t3 = (u64)(l1 - 0x80ull);
                u64 t4 = __atomic_load_n((u64*)((u8*)v3 + 0x38), __ATOMIC_ACQUIRE);
                u64 v4 = At<u64>((void*)t4, 0x0);
                u64 v5 = At<u64>((void*)v4, 0x8);
                u64 t5 = (u64)&((u64*)((frame + 0x10)))[(u64)(s32)(u32)l2];
                At<u64>((void*)t5, 0x0) = v5;
                u32 v6 = At<u32>(frame, 0x8);
                u32 t6 = (u32)(v6 + 0x1u);
                At<u32>(frame, 0x8) = t6;
                if (l1 != 0x80ull) {
                    u64 nl1 = t3;
                    u64 nl2 = (u64)t6;
                    u64 nl3 = (u64)((u64)l3 + 0x80);
                    l1 = nl1;
                    l2 = nl2;
                    l3 = nl3;
                    continue;
                } else {
                    m2 = t6;
                    break;
                }
            }
            m5 = m2;
        }
        u32 v7 = At<u32>((void*)v0, 0x70);
        u32 v8 = self->mUnk28;
        u32 v9 = self->mUnk2C;
        u32 t7 = (u32)(v9 + v7);
        u32 v10 = self->mUnk20;
        u32 v11 = self->mUnk24;
        self->mUnk2C = t7;
        u32 v12 = At<u32>((void*)v0, 0x50);
        u32 t8 = (u32)(v10 + v12);
        self->mUnk20 = t8;
        u32 v13 = At<u32>((void*)v0, 0xB0);
        u32 t9 = (u32)(v11 + v13);
        self->mUnk24 = t9;
        u32 v14 = At<u32>((void*)v0, 0x90);
        u32 t10 = (u32)(v8 + v14);
        self->mUnk28 = t10;
        if (m5 != 0) {
            l0 = (u64)m5;
            continue;
        } else {
            m7 = t7;
            m8 = t8;
            m12 = t9;
            m13 = t10;
            break;
        }
    }
    u64 m14;
    u32 m15;
    if (m7 != 0) {
        u64 t11 = (u64)((u64)m7 << 5);  // cold
        m14 = t11;  // cold
        m15 = 0x8;  // cold
    } else {
        m14 = 0x0;
        m15 = 0x1;
    }
    u64 m17;
    u32 m18;
    if (m8 != 0) {
        u64 t12 = (u64)(((u64)m8 & 0xFFFFFFFF) << 5);  // cold
        u64 t13 = (u64)(m14 + t12);  // cold
        m17 = t13;  // cold
        m18 = 0x8;  // cold
    } else {
        m17 = m14;
        m18 = m15;
    }
    u64 t14 = (u64)(((u64)m12 & 0xFFFFFFFF) << 5);
    u64 m20;
    u32 m21;
    if (m12 != 0) {
        u64 t15 = (u64)((u64)((u64)m17 + 0x7) & 0x7FFFFFFFF8ull);  // cold
        u64 t16 = (u64)(t15 + t14);  // cold
        m20 = t16;  // cold
        m21 = 0x8;  // cold
    } else {
        m20 = m17;
        m21 = m18;
    }
    u64 m24;
    u32 m25;
    if (m13 != 0) {
        u64 t17 = (u64)(((u64)m13 & 0xFFFFFFFF) << 5);  // cold
        u64 t18 = (u64)((u64)((u64)m20 + 0x7) & 0x1FFFFFFFFF8ull);  // cold
        u64 t19 = (u64)(t18 + t17);  // cold
        m24 = t19;  // cold
        m25 = 0x8;  // cold
    } else {
        m24 = m20;
        m25 = m21;
    }
    u64 t20 = (u64)(((u64)m12 & 0xFFFFFFFF) << 4);
    u64 m28;
    u32 m29;
    if (m12 != 0) {
        u64 t21 = (u64)(((u64)m12 & 0xFFFFFFFF) << 10);  // cold
        u64 t22 = (u64)(m24 + t14);  // cold
        u64 t23 = (u64)(t21 - ((u64)m12 << 5));  // cold
        u64 t24 = (u64)(t22 + t23);  // cold
        u64 t25 = (u64)(t24 + 0x7ull);  // cold
        u64 t26 = (u64)(t25 & 0xFFFFFFFFFFFFFFF8ull);  // cold
        u64 t27 = (u64)(t26 + t20);  // cold
        m28 = t27;  // cold
        m29 = 0x8;  // cold
    } else {
        m28 = m24;
        m29 = m25;
    }
    u32 v15 = (u32)self->mUnk250;
    u64 m49;
    u32 m50;
    if (v15 != 0) {
        m49 = m28;
        m50 = m29;
    } else {
        u32 m30;
        if (m28 != 0) {
            m30 = m29;
        } else {
            m30 = 0x1;
        }
        u64 m33;
        u32 m34;
        if (m8 != 0) {
            u64 t28 = (u64)((u64)m8 << 4);  // cold
            u64 t29 = (u64)(m28 + t28);  // cold
            u64 t30 = (u64)(t29 + 0x7ull);  // cold
            u64 t31 = (u64)(t30 & 0xFFFFFFFFFFFFFFF8ull);  // cold
            u64 t32 = (u64)(t31 + t28);  // cold
            m33 = t32;  // cold
            m34 = 0x8;  // cold
        } else {
            m33 = m28;
            m34 = m30;
        }
        u64 m37;
        u32 m38;
        if (m7 != 0) {
            u64 t33 = (u64)((u64)m7 << 4);  // cold
            u64 t34 = (u64)(m33 + t33);  // cold
            u64 t35 = (u64)(t34 + 0x7ull);  // cold
            u64 t36 = (u64)(t35 & 0xFFFFFFFFFFFFFFF8ull);  // cold
            u64 t37 = (u64)(t36 + t33);  // cold
            m37 = t37;  // cold
            m38 = 0x8;  // cold
        } else {
            m37 = m33;
            m38 = m34;
        }
        u64 m40;
        u32 m41;
        if (m13 != 0) {
            u64 t38 = (u64)((u64)m13 << 4);  // cold
            u64 t39 = (u64)(m37 + t38);  // cold
            u64 t40 = (u64)(t39 + 0x7ull);  // cold
            u64 t41 = (u64)(t40 & 0xFFFFFFFFFFFFFFF8ull);  // cold
            u64 t42 = (u64)(t41 + t38);  // cold
            m40 = t42;  // cold
            m41 = 0x8;  // cold
        } else {
            m40 = m37;
            m41 = m38;
        }
        u64 m43;
        u32 m44;
        if (m12 != 0) {
            u64 t43 = (u64)(m40 + t20);  // cold
            u64 t44 = (u64)(t43 + 0x7ull);  // cold
            u64 t45 = (u64)(t44 & 0xFFFFFFFFFFFFFFF8ull);  // cold
            u64 t46 = (u64)(t45 + t20);  // cold
            m43 = t46;  // cold
            m44 = 0x8;  // cold
        } else {
            m43 = m40;
            m44 = m41;
        }
        m49 = m43;
        m50 = m44;
    }
    u64 r0 = Fn_AllocTagged(m49, 0x2, 0x1, (u64)m50, G_71013B3A56, G_710139F555);
    u32 v16 = (u32)self->mUnk00;
    u64 m64;
    if (v16 != 0) {
        u64 v17 = self->mUnk08;  // cold
        u64 m57;  // cold
        if (v17 == 0) {  // cold
            m57 = r0;  // cold
        } else {
            At<u64>(frame, 0x1B8) = r0;  // cold
            Fn__ZdlPv(v17);  // cold
            u64 v18 = At<u64>(frame, 0x1B8);  // cold
            m57 = v18;  // cold
        }
        m64 = m57;  // cold
    } else {
        m64 = r0;
    }
    self->mUnk08 = m64;
    self->mUnk10 = m49;
    u32 t47 = (u32)((m64 != 0x0ull) ? 1 : 0);
    self->mUnk18 = 0x0;
    self->mUnk00 = (u8)t47;
    u64 v19 = self->mUnk30;
    if (v19 != 0) {
        return m64;  // cold
    } else {
        Fn_710034DEB0(self, a1, (u64)(u32)a2, self);
        return Fn_710049F8E8(self, self);
    }
}
