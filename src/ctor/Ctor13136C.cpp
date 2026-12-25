// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_7100022E40(void*, u64) __asm__("Fn_7100022E40");
u64 Fn_MaskedChildSet_AddLow(void*, void*) __asm__("_ZN14MaskedChildSet6AddLowEP11MaskedChild");
u64 Fn_memset(void*, int, u64) __asm__("memset");

struct Obj13136C {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mUnk10;  // 0x10
    u8 mPad11[0x7];
    u64 mUnk18;  // 0x18
    u32 mUnk20;  // 0x20
    u8 mPad24[0x4];
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u32 mUnk38;  // 0x38
    u16 mUnk3C;  // 0x3C
    u16 mUnk3E;  // 0x3E
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u8 mPad50[0x130];
    void* mUnk180;  // 0x180
};

u64 Init13136C(Obj13136C* self, u8* a1, u8* a2, u32 a3);

// 0x710013136C
u64 Init13136C(Obj13136C* self, u8* a1, u8* a2, u32 a3) {
    self->mUnk00 = (u64)(u64)a1;
    u64 v0 = At<u64>(a1, 0x18);
    self->mUnk20 = 0xFFFFFFFE;
    self->mUnk10 = 0x0;
    self->mUnk18 = 0x0;
    self->mUnk08 = v0;
    u64 r0 = Fn_memset((u8*)self + 0x28, 0x0, 0x1F8);
    u64 m77;
    if ((u32)a3 != 0x1u) {
        u64 m10;  // cold
        if ((u32)a3 == 0x2u) {  // cold
            u64 r1 = Fn_MaskedChildSet_AddLow((u8*)self + 0x20, a2);  // cold
            u64 v1 = self->mUnk00;  // cold
            At<void*>((void*)v1, 0x18) = (u8*)self + 0x20;  // cold
            m10 = r1;  // cold
        } else {
            u64 m4;  // cold
            if ((u32)a3 != 0) {  // cold
                m4 = r0;  // cold
            } else {
                Fn_7100022E40((u8*)self + 0x20, v0);  // cold
                u64 r3 = Fn_MaskedChildSet_AddLow((u8*)self + 0x20, a2);  // cold
                u64 v2 = self->mUnk00;  // cold
                At<void*>((void*)v2, 0x18) = (u8*)self + 0x20;  // cold
                m4 = r3;  // cold
            }
            m10 = m4;  // cold
        }
        m77 = m10;  // cold
    } else {
        u32 m14;
        u64 m12;
        u64 m17;
        u32 m13;
        u32 m16;
        if ((u64)a2 == 0) {
            m14 = 0xFFFFFFFE;  // cold
            m12 = 0x0;  // cold
            m17 = 0x0;  // cold
            m13 = 0x0;  // cold
            m16 = 0x0;  // cold
        } else {
            u32 v3 = At<u32>(a2, 0x1C);
            self->mUnk20 = v3;
            u64 v4 = At<u64>(a2, 0x8);
            u64 v5 = At<u64>(a2, 0x10);
            self->mUnk28 = v4;
            self->mUnk30 = v5;
            u32 v6 = At<u32>(a2, 0x18);
            self->mUnk38 = v6;
            u64 v7 = At<u64>(a2, 0x8);
            u64 v8 = At<u64>(a2, 0x10);
            self->mUnk180 = a2;
            self->mUnk40 = v7;
            self->mUnk48 = v8;
            self->mUnk3C = 0x1;
            m14 = v3;
            m12 = v4;
            m17 = v5;
            m13 = v6;
            m16 = 0x1;
        }
        if (!(v0 == 0)) {
            u32 v9 = (u32)At<u16>((void*)v0, 0x1C);
            if (v9 == 0) {
                u32 v10 = (u32)At<u16>((void*)v0, 0x1E);  // cold
                if (v10 != 0) {  // cold
                    if (!((u32)(m14 + 0x2u) != 0)) {  // cold
                        u32 v11 = At<u32>((void*)v0, 0x0);  // cold
                        self->mUnk20 = v11;  // cold
                    }
                    u64 v12 = At<u64>((void*)v0, 0x8);  // cold
                    u64 v13 = At<u64>((void*)v0, 0x10);  // cold
                    u64 t0 = (u64)(m12 | v12);  // cold
                    u64 t1 = (u64)(m17 | v13);  // cold
                    self->mUnk28 = t0;  // cold
                    self->mUnk30 = t1;  // cold
                    u32 v14 = At<u32>((void*)v0, 0x18);  // cold
                    u32 t2 = (u32)(m13 | v14);  // cold
                    self->mUnk38 = t2;  // cold
                    u32 v15 = (u32)At<u16>((void*)v0, 0x1C);  // cold
                    if (!(v15 == 0)) {  // cold
                        u64 t3 = (u64)((u64)(u64)self + ((u64)(u32)m16 << 3));  // cold
                        u64 t4 = (u64)((u64)(u64)self + ((u64)(u32)m16 << 4));  // cold
                        u64 t5 = (u64)(t3 + 0x180ull);  // cold
                        u64 t6 = (u64)(t4 + 0x40ull);  // cold
                        u32 m19;  // cold
                        u64 l0 = (u64)((u64)v0 + 0x20);  // cold
                        u64 l1 = t6;  // cold
                        u64 l2 = 0x0;  // cold
                        for (;;) {  // cold
                            u64 v16 = At<u64>((void*)l0, 0x0);  // cold
                            u64 v17 = At<u64>((void*)l0, 0x8);  // cold
                            At<u64>((void*)l1, 0x0) = v16;  // cold
                            At<u64>((void*)l1, 0x8) = v17;  // cold
                            u64 t7 = (u64)((u8*)v0 + 0x160) + (l2 << 3);  // cold
                            u64 v18 = At<u64>((void*)t7, 0x0);  // cold
                            u64 t8 = (u64)&((u64*)(t5))[l2];  // cold
                            At<u64>((void*)t8, 0x0) = v18;  // cold
                            u32 v19 = (u32)At<u16>((void*)v0, 0x1C);  // cold
                            if ((u64)((u64)l2 + 0x1) < (u64)v19) {  // cold
                                u64 nl0 = (u64)((u64)l0 + 0x10);  // cold
                                u64 nl1 = (u64)((u64)l1 + 0x10);  // cold
                                u64 nl2 = (u64)((u64)l2 + 0x1);  // cold
                                l0 = nl0;  // cold
                                l1 = nl1;  // cold
                                l2 = nl2;  // cold
                                continue;
                            } else {
                                m19 = v19;  // cold
                                break;
                            }
                        }
                        u32 t9 = (u32)(m19 + m16);  // cold
                        self->mUnk3C = (u16)t9;  // cold
                    }
                    u32 v20 = (u32)At<u16>((void*)v0, 0x1E);  // cold
                    if (v20 != 0) {  // cold
                        u32 t10 = (u32)(0x14u - v20);  // cold
                        u64 l3 = (u64)t10;  // cold
                        for (;;) {  // cold
                            u64 t11 = (u64)((u64)((u64)v0 + 0x20) + ((u64)(u32)(u32)l3 << 4));  // cold
                            u64 v21 = At<u64>((void*)t11, 0x0);  // cold
                            u64 v22 = At<u64>((void*)t11, 0x8);  // cold
                            u64 t12 = (u64)((u64)((u64)self + 0x40) + ((u64)(u32)(u32)l3 << 4));  // cold
                            At<u64>((void*)t12, 0x0) = v21;  // cold
                            At<u64>((void*)t12, 0x8) = v22;  // cold
                            u64 t13 = (u64)((u8*)v0 + 0x160) + ((u64)(u32)(u32)l3 << 3);  // cold
                            u64 v23 = At<u64>((void*)t13, 0x0);  // cold
                            u64 t14 = (u64)((u8*)self + 0x180) + ((u64)(u32)(u32)l3 << 3);  // cold
                            At<u64>((void*)t14, 0x0) = v23;  // cold
                            u32 t15 = (u32)((u32)l3 + 0x1u);  // cold
                            if (t15 != 0x14u) {  // cold
                                l3 = (u64)t15;  // cold
                                continue;
                            } else {
                                break;
                            }
                        }
                        u32 v24 = (u32)At<u16>((void*)v0, 0x1E);  // cold
                        self->mUnk3E = (u16)v24;  // cold
                    }
                }
            } else {
                if (!((u32)(m14 + 0x2u) != 0)) {
                    u32 v25 = At<u32>((void*)v0, 0x0);
                    self->mUnk20 = v25;
                }
                u64 v26 = At<u64>((void*)v0, 0x8);
                u64 v27 = At<u64>((void*)v0, 0x10);
                u64 t16 = (u64)(m12 | v26);
                u64 t17 = (u64)(m17 | v27);
                self->mUnk28 = t16;
                self->mUnk30 = t17;
                u32 v28 = At<u32>((void*)v0, 0x18);
                u32 t18 = (u32)(m13 | v28);
                self->mUnk38 = t18;
                u32 v29 = (u32)At<u16>((void*)v0, 0x1C);
                if (!(v29 == 0)) {
                    u64 t19 = (u64)((u64)(u64)self + ((u64)(u32)m16 << 3));
                    u64 t20 = (u64)((u64)(u64)self + ((u64)(u32)m16 << 4));
                    u64 t21 = (u64)(t19 + 0x180ull);
                    u64 t22 = (u64)(t20 + 0x40ull);
                    u32 m44;
                    u64 l4 = (u64)((u64)v0 + 0x20);
                    u64 l5 = t22;
                    u64 l6 = 0x0;
                    for (;;) {
                        u64 v30 = At<u64>((void*)l4, 0x0);
                        u64 v31 = At<u64>((void*)l4, 0x8);
                        At<u64>((void*)l5, 0x0) = v30;
                        At<u64>((void*)l5, 0x8) = v31;
                        u64 t23 = (u64)((u8*)v0 + 0x160) + (l6 << 3);
                        u64 v32 = At<u64>((void*)t23, 0x0);
                        u64 t24 = (u64)((u8*)t21) + (l6 << 3);
                        At<u64>((void*)t24, 0x0) = v32;
                        u32 v33 = (u32)At<u16>((void*)v0, 0x1C);
                        if ((u64)((u64)l6 + 0x1) < (u64)v33) {
                            u64 nl4 = (u64)((u64)l4 + 0x10);
                            u64 nl5 = (u64)((u64)l5 + 0x10);
                            u64 nl6 = (u64)((u64)l6 + 0x1);
                            l4 = nl4;
                            l5 = nl5;
                            l6 = nl6;
                            continue;
                        } else {
                            m44 = v33;
                            break;
                        }
                    }
                    u32 t25 = (u32)(m44 + m16);
                    self->mUnk3C = (u16)t25;
                }
                u32 v34 = (u32)At<u16>((void*)v0, 0x1E);
                if (v34 != 0) {
                    u32 t26 = (u32)(0x14u - v34);  // cold
                    u64 l7 = (u64)t26;  // cold
                    for (;;) {  // cold
                        u64 t27 = (u64)((u64)((u64)v0 + 0x20) + ((u64)(u32)(u32)l7 << 4));  // cold
                        u64 v35 = At<u64>((void*)t27, 0x0);  // cold
                        u64 v36 = At<u64>((void*)t27, 0x8);  // cold
                        u64 t28 = (u64)((u64)((u64)self + 0x40) + ((u64)(u32)(u32)l7 << 4));  // cold
                        At<u64>((void*)t28, 0x0) = v35;  // cold
                        At<u64>((void*)t28, 0x8) = v36;  // cold
                        u64 t29 = (u64)((u8*)v0 + 0x160) + ((u64)(u32)(u32)l7 << 3);  // cold
                        u64 v37 = At<u64>((void*)t29, 0x0);  // cold
                        u64 t30 = (u64)((u8*)self + 0x180) + ((u64)(u32)(u32)l7 << 3);  // cold
                        At<u64>((void*)t30, 0x0) = v37;  // cold
                        u32 t31 = (u32)((u32)l7 + 0x1u);  // cold
                        if (t31 != 0x14u) {  // cold
                            l7 = (u64)t31;  // cold
                            continue;
                        } else {
                            break;
                        }
                    }
                    u32 v38 = (u32)At<u16>((void*)v0, 0x1E);  // warm 1
                    self->mUnk3E = (u16)v38;  // warm 1
                }
            }
        }
        u64 v39 = self->mUnk00;
        At<void*>((void*)v39, 0x18) = (u8*)self + 0x20;
        m77 = r0;
    }
    return m77;
}
