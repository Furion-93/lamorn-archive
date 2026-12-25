// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj590034 {
    u8 mPad0[0x120];
    u32 mUnk120;  // 0x120
    u8 mPad124[0x14];
    void* mUnk138;  // 0x138
    u64 mUnk140;  // 0x140
    u64 mUnk148;  // 0x148
    u64 mUnk150;  // 0x150
    u32 mUnk158;  // 0x158
    u8 mPad15C[0x4];
    u32 mUnk160;  // 0x160
    u8 mPad164[0x14];
    void* mUnk178;  // 0x178
    u64 mUnk180;  // 0x180
    u64 mUnk188;  // 0x188
    u64 mUnk190;  // 0x190
    u32 mUnk198;  // 0x198
    u8 mPad19C[0x4];
    u32 mUnk1A0;  // 0x1A0
    u8 mPad1A4[0x14];
    void* mUnk1B8;  // 0x1B8
    u64 mUnk1C0;  // 0x1C0
    u64 mUnk1C8;  // 0x1C8
    u64 mUnk1D0;  // 0x1D0
    u32 mUnk1D8;  // 0x1D8
    u8 mPad1DC[0x4];
    u32 mUnk1E0;  // 0x1E0
    u8 mPad1E4[0x14];
    void* mUnk1F8;  // 0x1F8
    u64 mUnk200;  // 0x200
};

void* Fn_7100590034(Obj590034* self, u8* a1) __asm__("Fn_7100590034");

// 0x7100590034
void* Fn_7100590034(Obj590034* self, u8* a1) {
    Fn_memcpy(self, a1, 0x11C);
    void* m43;
    void* m42;
    if ((u64)(u64)self == (u64)a1) {
        m43 = a1;
        m42 = self;
    } else {
        u32 v0 = At<u32>(a1, 0x120);
        u32 m7;
        if (v0 != 0) {
            u64 v1 = At<u64>(a1, 0x138);  // cold
            u32 m5;  // cold
            if (v1 == 0) {  // cold
                m5 = v0;  // cold
            } else {
                u64 l0 = v1;  // cold
                u64 l1 = (u64)((u64)self + 0x124);  // cold
                for (;;) {  // cold
                    f32 v2 = At<f32>((void*)l0, 0x0);  // cold
                    At<f32>((void*)l1, 0x0) = v2;  // cold
                    u64 v3 = At<u64>(a1, 0x140);  // cold
                    u64 t0 = (u64)(((u64)((u64)l0 + 0x4) == (u64)((u64)a1 + 0x138)) ? (u64)((u64)a1 + 0x124) : (u64)((u64)l0 + 0x4));  // cold
                    if (t0 != v3) {  // cold
                        u64 nl0 = t0;  // cold
                        u64 nl1 = (u64)((u64)l1 + 0x4);  // cold
                        l0 = nl0;  // cold
                        l1 = nl1;  // cold
                        continue;
                    } else {
                        break;
                    }
                }
                u32 v4 = At<u32>(a1, 0x120);  // cold
                m5 = v4;  // cold
            }
            m7 = m5;  // cold
        } else {
            m7 = v0;
        }
        self->mUnk120 = m7;
        self->mUnk138 = (u8*)self + 0x124;
        u64 v5 = (u64)(s32)At<u32>(a1, 0x120);
        u64 t1 = (u64)((u64)(s64)(s32)(u32)v5 * (u64)(s64)(s32)0x66666667u);
        u64 t2 = (u64)(t1 >> 63);
        u64 t3 = (u64)((s64)t1 >> 33);
        u32 t4 = (u32)((u32)t3 + (u32)t2);
        u32 t5 = (u32)(t4 + (t4 << 2));
        u32 t6 = (u32)((u32)v5 - t5);
        u64 t7 = (u64)((u64)((u64)self + 0x120) + ((u64)(s32)t6 << 2));
        u64 t8 = (u64)(t7 + 0x4ull);
        self->mUnk140 = t8;
        u64 v6 = At<u64>(a1, 0x148);
        u64 v7 = At<u64>(a1, 0x150);
        u32 v8 = At<u32>(a1, 0x158);
        self->mUnk158 = v8;
        self->mUnk148 = v6;
        self->mUnk150 = v7;
        u32 v9 = At<u32>(a1, 0x160);
        u32 m18;
        if (v9 != 0) {
            u64 v10 = At<u64>(a1, 0x178);  // cold
            u32 m14;  // cold
            if (v10 == 0) {  // cold
                m14 = v9;  // cold
            } else {
                u64 l2 = v10;  // cold
                u64 l3 = (u64)((u64)self + 0x164);  // cold
                for (;;) {  // cold
                    f32 v11 = At<f32>((void*)l2, 0x0);  // cold
                    At<f32>((void*)l3, 0x0) = v11;  // cold
                    u64 v12 = At<u64>(a1, 0x180);  // cold
                    u64 t9 = (u64)(((u64)((u64)l2 + 0x4) == (u64)((u64)a1 + 0x178)) ? (u64)((u64)a1 + 0x164) : (u64)((u64)l2 + 0x4));  // cold
                    if (t9 != v12) {  // cold
                        u64 nl2 = t9;  // cold
                        u64 nl3 = (u64)((u64)l3 + 0x4);  // cold
                        l2 = nl2;  // cold
                        l3 = nl3;  // cold
                        continue;
                    } else {
                        break;
                    }
                }
                u32 v13 = At<u32>(a1, 0x160);  // cold
                m14 = v13;  // cold
            }
            m18 = m14;  // cold
        } else {
            m18 = v9;
        }
        self->mUnk160 = m18;
        self->mUnk178 = (u8*)self + 0x164;
        u64 v14 = (u64)(s32)At<u32>(a1, 0x160);
        u64 t10 = (u64)((u64)(s64)(s32)(u32)v14 * (u64)(s64)(s32)0x66666667u);
        u64 t11 = (u64)(t10 >> 63);
        u64 t12 = (u64)((s64)t10 >> 33);
        u32 t13 = (u32)((u32)t12 + (u32)t11);
        u32 t14 = (u32)(t13 + (t13 << 2));
        u32 t15 = (u32)((u32)v14 - t14);
        u64 t16 = (u64)((u64)((u64)self + 0x160) + ((u64)(s32)t15 << 2));
        u64 t17 = (u64)(t16 + 0x4ull);
        self->mUnk180 = t17;
        u64 v15 = At<u64>(a1, 0x188);
        u64 v16 = At<u64>(a1, 0x190);
        u32 v17 = At<u32>(a1, 0x198);
        self->mUnk198 = v17;
        self->mUnk188 = v15;
        self->mUnk190 = v16;
        u32 v18 = At<u32>(a1, 0x1A0);
        u32 m29;
        if (v18 != 0) {
            u64 v19 = At<u64>(a1, 0x1B8);  // cold
            u32 m25;  // cold
            if (v19 == 0) {  // cold
                m25 = v18;  // cold
            } else {
                u64 l4 = v19;  // cold
                u64 l5 = (u64)((u64)self + 0x1A4);  // cold
                for (;;) {  // cold
                    f32 v20 = At<f32>((void*)l4, 0x0);  // cold
                    At<f32>((void*)l5, 0x0) = v20;  // cold
                    u64 v21 = At<u64>(a1, 0x1C0);  // cold
                    u64 t18 = (u64)(((u64)((u64)l4 + 0x4) == (u64)((u64)a1 + 0x1B8)) ? (u64)((u64)a1 + 0x1A4) : (u64)((u64)l4 + 0x4));  // cold
                    if (t18 != v21) {  // cold
                        u64 nl4 = t18;  // cold
                        u64 nl5 = (u64)((u64)l5 + 0x4);  // cold
                        l4 = nl4;  // cold
                        l5 = nl5;  // cold
                        continue;
                    } else {
                        break;
                    }
                }
                u32 v22 = At<u32>(a1, 0x1A0);  // cold
                m25 = v22;  // cold
            }
            m29 = m25;  // cold
        } else {
            m29 = v18;
        }
        self->mUnk1A0 = m29;
        self->mUnk1B8 = (u8*)self + 0x1A4;
        u64 v23 = (u64)(s32)At<u32>(a1, 0x1A0);
        u64 t19 = (u64)((u64)(s64)(s32)(u32)v23 * (u64)(s64)(s32)0x66666667u);
        u64 t20 = (u64)(t19 >> 63);
        u64 t21 = (u64)((s64)t19 >> 33);
        u32 t22 = (u32)((u32)t21 + (u32)t20);
        u32 t23 = (u32)(t22 + (t22 << 2));
        u32 t24 = (u32)((u32)v23 - t23);
        u64 t25 = (u64)((u64)((u64)self + 0x1A0) + ((u64)(s32)t24 << 2));
        u64 t26 = (u64)(t25 + 0x4ull);
        self->mUnk1C0 = t26;
        u64 v24 = At<u64>(a1, 0x1C8);
        u64 v25 = At<u64>(a1, 0x1D0);
        u32 v26 = At<u32>(a1, 0x1D8);
        self->mUnk1D8 = v26;
        self->mUnk1C8 = v24;
        self->mUnk1D0 = v25;
        u32 v27 = At<u32>(a1, 0x1E0);
        u32 m40;
        if (v27 != 0) {
            u64 v28 = At<u64>(a1, 0x1F8);  // cold
            u32 m36;  // cold
            if (v28 == 0) {  // cold
                m36 = v27;  // cold
            } else {
                u64 l6 = v28;  // cold
                u64 l7 = (u64)((u64)self + 0x1E4);  // cold
                for (;;) {  // cold
                    f32 v29 = At<f32>((void*)l6, 0x0);  // cold
                    At<f32>((void*)l7, 0x0) = v29;  // cold
                    u64 v30 = At<u64>(a1, 0x200);  // cold
                    u64 t27 = (u64)(((u64)((u64)l6 + 0x4) == (u64)((u64)a1 + 0x1F8)) ? (u64)((u64)a1 + 0x1E4) : (u64)((u64)l6 + 0x4));  // cold
                    if (t27 != v30) {  // cold
                        u64 nl6 = t27;  // cold
                        u64 nl7 = (u64)((u64)l7 + 0x4);  // cold
                        l6 = nl6;  // cold
                        l7 = nl7;  // cold
                        continue;
                    } else {
                        break;
                    }
                }
                u32 v31 = At<u32>(a1, 0x1E0);  // cold
                m36 = v31;  // cold
            }
            m40 = m36;  // cold
        } else {
            m40 = v27;
        }
        self->mUnk1E0 = m40;
        self->mUnk1F8 = (u8*)self + 0x1E4;
        u64 v32 = (u64)(s32)At<u32>(a1, 0x1E0);
        u64 t28 = (u64)((u64)(s64)(s32)(u32)v32 * (u64)(s64)(s32)0x66666667u);
        u64 t29 = (u64)(t28 >> 63);
        u64 t30 = (u64)((s64)t28 >> 33);
        u32 t31 = (u32)((u32)t30 + (u32)t29);
        u32 t32 = (u32)(t31 + (t31 << 2));
        u32 t33 = (u32)((u32)v32 - t32);
        u64 t34 = (u64)((u64)((u64)self + 0x1E0) + ((u64)(s32)t33 << 2));
        u64 t35 = (u64)(t34 + 0x4ull);
        self->mUnk200 = t35;
        m43 = a1;
        m42 = self;
    }
    u64 v33 = At<u64>((void*)m43, 0x208);
    u64 v34 = At<u64>((void*)m43, 0x210);
    u32 v35 = At<u32>((void*)m43, 0x218);
    At<u32>((void*)m42, 0x218) = v35;
    At<u64>((void*)m42, 0x210) = v34;
    At<u64>((void*)m42, 0x208) = v33;
    return m42;
}
