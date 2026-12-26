// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Obj22E40 {
    u32 mUnk00;  // 0x00
    u8 mPad04[0x4];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u16 mUnk1C;  // 0x1C
    u16 mUnk1E;  // 0x1E
};

struct Arg1_22E40 {
    u32 mUnk00;  // 0x00
    u8 mPad04[0x4];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u16 mUnk1C;  // 0x1C
    u16 mUnk1E;  // 0x1E
};

void* Fn_7100022E40(Obj22E40* self, Arg1_22E40* a1) __asm__("Fn_7100022E40");

// 0x7100022E40
void* Fn_7100022E40(Obj22E40* self, Arg1_22E40* a1) {
    void* m36;
    if ((u64)a1 == 0) {
        m36 = self;
    } else {
        u32 v0 = (u32)a1->mUnk1C;
        void* m34;
        if (v0 == 0) {
            u32 v1 = (u32)a1->mUnk1E;
            void* m16;
            if (v1 != 0) {
                u32 v2 = self->mUnk00;
                if (!((u32)(v2 + 2) != 0)) {
                    self->mUnk00 = a1->mUnk00;
                }
                u64 v4 = a1->mUnk08;
                u64 v5 = a1->mUnk10;
                u64 v6 = self->mUnk08;
                u64 v7 = self->mUnk10;
                u64 t0 = v6 | v4;
                self->mUnk08 = t0;
                self->mUnk10 = v7 | v5;
                u32 v8 = self->mUnk18;
                u32 v9 = a1->mUnk18;
                self->mUnk18 = v8 | v9;
                if (((u32)a1->mUnk1C) != 0) {
                    u32 v11 = self->mUnk1C;
                    u8* t3 = (u8*)((u64)((u64)self + ((u64)v11 << 3)));
                    u64 t4 = (u64)((u64)self + ((u64)v11 << 4));
                    u32 m1;
                    u64 l0 = 0x20;
                    u64 l1 = 0x2C;
                    for (;;) {
                        u8* t5 = (u8*)((u64)((u64)a1 + l0));
                        u8* t6 = (u8*)(t4 + l0);
                        u64 v12 = At<u64>(t5, 0);
                        u64 v13 = At<u64>(t5, 0x8);
                        At<u64>(t6, 0) = v12;
                        At<u64>(t6, 0x8) = v13;
                        u64 t7 = l1 << 3;
                        u8* t8 = (u8*)((u64)(a1) + t7);
                        u64 v14 = At<u64>(t8, 0);
                        u8* t9 = (u8*)((u64)(t3) + t7);
                        At<u64>(t9, 0) = v14;
                        u32 v15 = (u32)a1->mUnk1C;
                        if ((u64)((u8*)l1 - 0x2B) < (u64)v15) {
                            l0 = (u64)l0 + 0x10;
                            l1 = (u64)l1 + 0x1;
                            continue;
                        } else {
                            m1 = v15;
                            break;
                        }
                    }
                    self->mUnk1C = (u16)(m1 + v11);
                }
                u32 v16 = (u32)a1->mUnk1E;
                if (v16 != 0) {
                    u32 t11 = 0x14u - v16;
                    u32 v17 = self->mUnk1E;
                    u32 t12 = -v17;
                    u64 l2 = (u64)t11;
                    for (;;) {
                        u8* t13 = (u8*)((u64)((u64)((u8*)a1 + 0x20) + ((u64)(u32)l2 << 4)));
                        u32 t14 = t12 + (u32)l2;
                        u8* t15 = (u8*)((u64)((u64)((u8*)self + 0x20) + ((u64)(u32)t14 << 4)));
                        u64 v18 = At<u64>(t13, 0);
                        u64 v19 = At<u64>(t13, 0x8);
                        At<u64>(t15, 0) = v18;
                        At<u64>(t15, 0x8) = v19;
                        u8* t16 = (u8*)((u64)((u8*)a1 + 0x160) + ((u64)(u32)l2 << 3));
                        u64 v20 = At<u64>(t16, 0);
                        u32 t17 = (u32)l2 + 1;
                        u8* t18 = (u8*)((u64)((u8*)self + 0x160) + ((u64)(u32)t14 << 3));
                        At<u64>(t18, 0) = v20;
                        if (t17 == 0x14u) {
                            break;
                        }
                        l2 = (u64)t17;
                    }
                    self->mUnk1E = (u16)(((u32)a1->mUnk1E) + v17);
                }
                m16 = self;
            } else {
                m16 = self;
            }
            m34 = m16;
        } else {
            u32 v22 = self->mUnk00;
            if (!((u32)(v22 + 2) != 0)) {
                self->mUnk00 = a1->mUnk00;
            }
            u64 v24 = a1->mUnk08;
            u64 v25 = a1->mUnk10;
            u64 v26 = self->mUnk08;
            u64 v27 = self->mUnk10;
            u64 t20 = v26 | v24;
            self->mUnk08 = t20;
            self->mUnk10 = v27 | v25;
            u32 v28 = self->mUnk18;
            u32 v29 = a1->mUnk18;
            self->mUnk18 = v28 | v29;
            if (((u32)a1->mUnk1C) != 0) {
                u32 v31 = self->mUnk1C;
                u8* t23 = (u8*)((u64)((u64)self + ((u64)v31 << 3)));
                u64 t24 = (u64)((u64)self + ((u64)v31 << 4));
                u32 m19;
                u64 l3 = 0x20;
                u64 l4 = 0x2C;
                for (;;) {
                    u8* t25 = (u8*)((u64)((u64)a1 + l3));
                    u8* t26 = (u8*)(t24 + l3);
                    u64 v32 = At<u64>(t25, 0);
                    u64 v33 = At<u64>(t25, 0x8);
                    At<u64>(t26, 0) = v32;
                    At<u64>(t26, 0x8) = v33;
                    u64 t27 = l4 << 3;
                    u8* t28 = (u8*)((u64)(a1) + t27);
                    u64 v34 = At<u64>(t28, 0);
                    u8* t29 = (u8*)((u64)(t23) + t27);
                    At<u64>(t29, 0) = v34;
                    u32 v35 = (u32)a1->mUnk1C;
                    if ((u64)((u8*)l4 - 0x2B) < (u64)v35) {
                        l3 = (u64)l3 + 0x10;
                        l4 = (u64)l4 + 0x1;
                        continue;
                    } else {
                        m19 = v35;
                        break;
                    }
                }
                self->mUnk1C = (u16)(m19 + v31);
            }
            u32 v36 = (u32)a1->mUnk1E;
            if (v36 != 0) {
                u32 t31 = 0x14u - v36;
                u32 v37 = self->mUnk1E;
                u32 t32 = -v37;
                u64 l5 = (u64)t31;
                for (;;) {
                    u8* t33 = (u8*)((u64)((u64)((u8*)a1 + 0x20) + ((u64)(u32)l5 << 4)));
                    u32 t34 = t32 + (u32)l5;
                    u8* t35 = (u8*)((u64)((u64)((u8*)self + 0x20) + ((u64)(u32)t34 << 4)));
                    u64 v38 = At<u64>(t33, 0);
                    u64 v39 = At<u64>(t33, 0x8);
                    At<u64>(t35, 0) = v38;
                    At<u64>(t35, 0x8) = v39;
                    u8* t36 = (u8*)((u64)((u8*)a1 + 0x160) + ((u64)(u32)l5 << 3));
                    u64 v40 = At<u64>(t36, 0);
                    u32 t37 = (u32)l5 + 1;
                    u8* t38 = (u8*)((u64)((u8*)self + 0x160) + ((u64)(u32)t34 << 3));
                    At<u64>(t38, 0) = v40;
                    if (t37 == 0x14u) {
                        break;
                    }
                    l5 = (u64)t37;
                }
                self->mUnk1E = (u16)(((u32)a1->mUnk1E) + v37);
            }
            m34 = self;
        }
        m36 = m34;
    }
    return m36;
}
