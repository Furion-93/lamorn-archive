// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj22E40 {
    u32 mUnk00;  // 0x00
    u8 mPad4[0x4];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u16 mUnk1C;  // 0x1C
    u16 mUnk1E;  // 0x1E
};

void* Fn_7100022E40(Obj22E40* self, u8* a1) __asm__("Fn_7100022E40");

// 0x7100022E40
void* Fn_7100022E40(Obj22E40* self, u8* a1) {
    void* m36;
    if ((u64)a1 == 0) {
        m36 = self;
    } else {
        u32 v0 = (u32)At<u16>(a1, 0x1C);
        void* m34;
        if (v0 == 0) {
            u32 v1 = (u32)At<u16>(a1, 0x1E);
            void* m16;
            if (v1 != 0) {
                u32 v2 = self->mUnk00;
                if (!((u32)(v2 + 0x2u) != 0)) {
                    u32 v3 = At<u32>(a1, 0x0);
                    self->mUnk00 = v3;
                }
                u64 v4 = At<u64>(a1, 0x8);
                u64 v5 = At<u64>(a1, 0x10);
                u64 v6 = self->mUnk08;
                u64 v7 = self->mUnk10;
                u64 t0 = (u64)(v6 | v4);
                u64 t1 = (u64)(v7 | v5);
                self->mUnk08 = t0;
                self->mUnk10 = t1;
                u32 v8 = self->mUnk18;
                u32 v9 = At<u32>(a1, 0x18);
                u32 t2 = (u32)(v8 | v9);
                self->mUnk18 = t2;
                u32 v10 = (u32)At<u16>(a1, 0x1C);
                if (!(v10 == 0)) {
                    u32 v11 = (u32)self->mUnk1C;
                    u64 t3 = (u64)((u64)(u64)self + ((u64)v11 << 3));
                    u64 t4 = (u64)((u64)(u64)self + ((u64)v11 << 4));
                    u32 m1;
                    u64 l0 = 0x20;
                    u64 l1 = 0x2C;
                    for (;;) {
                        u64 t5 = (u64)((u64)(u64)a1 + l0);
                        u64 t6 = (u64)(t4 + l0);
                        u64 v12 = At<u64>((void*)t5, 0x0);
                        u64 v13 = At<u64>((void*)t5, 0x8);
                        At<u64>((void*)t6, 0x0) = v12;
                        At<u64>((void*)t6, 0x8) = v13;
                        u64 t7 = (u64)(l1 << 3);
                        u64 t8 = (u64)(a1) + t7;
                        u64 v14 = At<u64>((void*)t8, 0x0);
                        u64 t9 = (u64)((u8*)t3) + t7;
                        At<u64>((void*)t9, 0x0) = v14;
                        u32 v15 = (u32)At<u16>(a1, 0x1C);
                        if ((u64)(u64)((u8*)l1 - 0x2B) < (u64)v15) {
                            u64 nl0 = (u64)(u64)(u8*)l0 + 0x10;
                            u64 nl1 = (u64)(u64)(u8*)l1 + 0x1;
                            l0 = nl0;
                            l1 = nl1;
                            continue;
                        } else {
                            m1 = v15;
                            break;
                        }
                    }
                    u32 t10 = (u32)(m1 + v11);
                    self->mUnk1C = (u16)t10;
                }
                u32 v16 = (u32)At<u16>(a1, 0x1E);
                if (v16 != 0) {
                    u32 t11 = (u32)(0x14u - v16);
                    u32 v17 = (u32)self->mUnk1E;
                    u32 t12 = (u32)(-v17);
                    u64 l2 = (u64)t11;
                    for (;;) {
                        u64 t13 = (u64)((u64)(u64)((u8*)a1 + 0x20) + ((u64)(u32)(u32)l2 << 4));
                        u32 t14 = (u32)(t12 + (u32)l2);
                        u64 t15 = (u64)((u64)(u64)((u8*)self + 0x20) + ((u64)(u32)t14 << 4));
                        u64 v18 = At<u64>((void*)t13, 0x0);
                        u64 v19 = At<u64>((void*)t13, 0x8);
                        At<u64>((void*)t15, 0x0) = v18;
                        At<u64>((void*)t15, 0x8) = v19;
                        u64 t16 = (u64)((u8*)a1 + 0x160) + ((u64)(u32)(u32)l2 << 3);
                        u64 v20 = At<u64>((void*)t16, 0x0);
                        u32 t17 = (u32)((u32)l2 + 0x1u);
                        u64 t18 = (u64)((u8*)self + 0x160) + ((u64)(u32)t14 << 3);
                        At<u64>((void*)t18, 0x0) = v20;
                        if (t17 != 0x14u) {
                            l2 = (u64)t17;
                            continue;
                        } else {
                            break;
                        }
                    }
                    u32 v21 = (u32)At<u16>(a1, 0x1E);
                    u32 t19 = (u32)(v21 + v17);
                    self->mUnk1E = (u16)t19;
                }
                m16 = self;
            } else {
                m16 = self;
            }
            m34 = m16;
        } else {
            u32 v22 = self->mUnk00;
            if (!((u32)(v22 + 0x2u) != 0)) {
                u32 v23 = At<u32>(a1, 0x0);
                self->mUnk00 = v23;
            }
            u64 v24 = At<u64>(a1, 0x8);
            u64 v25 = At<u64>(a1, 0x10);
            u64 v26 = self->mUnk08;
            u64 v27 = self->mUnk10;
            u64 t20 = (u64)(v26 | v24);
            u64 t21 = (u64)(v27 | v25);
            self->mUnk08 = t20;
            self->mUnk10 = t21;
            u32 v28 = self->mUnk18;
            u32 v29 = At<u32>(a1, 0x18);
            u32 t22 = (u32)(v28 | v29);
            self->mUnk18 = t22;
            u32 v30 = (u32)At<u16>(a1, 0x1C);
            if (!(v30 == 0)) {
                u32 v31 = (u32)self->mUnk1C;
                u64 t23 = (u64)((u64)(u64)self + ((u64)v31 << 3));
                u64 t24 = (u64)((u64)(u64)self + ((u64)v31 << 4));
                u32 m19;
                u64 l3 = 0x20;
                u64 l4 = 0x2C;
                for (;;) {
                    u64 t25 = (u64)((u64)(u64)a1 + l3);
                    u64 t26 = (u64)(t24 + l3);
                    u64 v32 = At<u64>((void*)t25, 0x0);
                    u64 v33 = At<u64>((void*)t25, 0x8);
                    At<u64>((void*)t26, 0x0) = v32;
                    At<u64>((void*)t26, 0x8) = v33;
                    u64 t27 = (u64)(l4 << 3);
                    u64 t28 = (u64)(a1) + t27;
                    u64 v34 = At<u64>((void*)t28, 0x0);
                    u64 t29 = (u64)((u8*)t23) + t27;
                    At<u64>((void*)t29, 0x0) = v34;
                    u32 v35 = (u32)At<u16>(a1, 0x1C);
                    if ((u64)(u64)((u8*)l4 - 0x2B) < (u64)v35) {
                        u64 nl3 = (u64)(u64)(u8*)l3 + 0x10;
                        u64 nl4 = (u64)(u64)(u8*)l4 + 0x1;
                        l3 = nl3;
                        l4 = nl4;
                        continue;
                    } else {
                        m19 = v35;
                        break;
                    }
                }
                u32 t30 = (u32)(m19 + v31);
                self->mUnk1C = (u16)t30;
            }
            u32 v36 = (u32)At<u16>(a1, 0x1E);
            if (v36 != 0) {
                u32 t31 = (u32)(0x14u - v36);
                u32 v37 = (u32)self->mUnk1E;
                u32 t32 = (u32)(-v37);
                u64 l5 = (u64)t31;
                for (;;) {
                    u64 t33 = (u64)((u64)(u64)((u8*)a1 + 0x20) + ((u64)(u32)(u32)l5 << 4));
                    u32 t34 = (u32)(t32 + (u32)l5);
                    u64 t35 = (u64)((u64)(u64)((u8*)self + 0x20) + ((u64)(u32)t34 << 4));
                    u64 v38 = At<u64>((void*)t33, 0x0);
                    u64 v39 = At<u64>((void*)t33, 0x8);
                    At<u64>((void*)t35, 0x0) = v38;
                    At<u64>((void*)t35, 0x8) = v39;
                    u64 t36 = (u64)((u8*)a1 + 0x160) + ((u64)(u32)(u32)l5 << 3);
                    u64 v40 = At<u64>((void*)t36, 0x0);
                    u32 t37 = (u32)((u32)l5 + 0x1u);
                    u64 t38 = (u64)((u8*)self + 0x160) + ((u64)(u32)t34 << 3);
                    At<u64>((void*)t38, 0x0) = v40;
                    if (t37 != 0x14u) {
                        l5 = (u64)t37;
                        continue;
                    } else {
                        break;
                    }
                }
                u32 v41 = (u32)At<u16>(a1, 0x1E);
                u32 t39 = (u32)(v41 + v37);
                self->mUnk1E = (u16)t39;
            }
            m34 = self;
        }
        m36 = m34;
    }
    return m36;
}
