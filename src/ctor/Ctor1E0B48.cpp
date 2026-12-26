// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_71001E0E7C(void*, u64) __asm__("Fn_71001E0E7C");
u64 SlotParams_Reserve(void*, u64) __asm__("_ZN10SlotParams7ReserveEl");
u64 WordIndexArrays_Reserve(void*, void*) __asm__("_ZN15WordIndexArrays7ReserveEm");

struct Obj1E0B48 {
    u8 mPad00[0xE0];
    u32 mUnkE0;  // 0xE0
    u32 mUnkE4;  // 0xE4
    u64 mUnkE8;  // 0xE8
    u32 mUnkF0;  // 0xF0
    u32 mUnkF4;  // 0xF4
    u64 mUnkF8;  // 0xF8
};

u64 Init1E0B48(Obj1E0B48* self, u8* a1, f32 f0);

// 0x71001E0B48
u64 Init1E0B48(Obj1E0B48* self, u8* a1, f32 f0) {
    u64 v0 = (u64)(s32)self->mUnkE0;
    u64 m28;
    u64 m24;
    if ((u32)v0 == 0) {
        u64 r0 = WordIndexArrays_Reserve((u8*)self + 0xE0, (u8*)v0 + 0x1);
        u32 v1 = self->mUnkE0;
        u32 v2 = self->mUnkE4;
        u32 m2;
        u64 m0;
        if ((s32)v1 >= (s32)v2) {
            u32 t0 = (u32)(v2 << 1);
            u32 t1 = (u32)((v2 == 0) ? 4 : t0);
            u64 t2 = (u64)(s32)t1;
            u64 r1 = Fn_71001E0E7C((u8*)self + 0xE0, t2);
            m2 = self->mUnkE0;
            m0 = r1;
        } else {
            m2 = v1;
            m0 = r0;
        }
        u32 t3 = (u32)(m2 + 1);
        u8* v4 = (u8*)self->mUnkE8;
        self->mUnkE0 = t3;
        u64 v5 = At<u64>(a1, 0);
        u8* t4 = (u8*)((u64)(v4) + ((u64)(s32)m2 << 3));
        At<u64>(t4, 0) = v5;
        u32 v6 = self->mUnkF0;
        u32 v7 = self->mUnkF4;
        u32 m5;
        u64 m3;
        if ((s32)v6 >= (s32)v7) {
            u32 t5 = (u32)(v7 << 1);
            u32 t6 = (u32)((v7 == 0) ? 4 : t5);
            u64 t7 = (u64)(s32)t6;
            u64 r2 = SlotParams_Reserve((u8*)self + 0xF0, t7);
            m5 = self->mUnkF0;
            m3 = r2;
        } else {
            m5 = v6;
            m3 = m0;
        }
        u64 v9 = self->mUnkF8;
        u32 t8 = (u32)(m5 + 1);
        self->mUnkF0 = t8;
        u64 t9 = (u64)(v9 + ((u64)(s32)m5 << 2));
        m28 = t9;
        m24 = m3;
    } else {
        u8* v10 = (u8*)self->mUnkE8;
        u32 v11 = At<u32>(a1, 0);
        u32 v12 = At<u32>(a1, 0x4);
        u64 m22;
        u64 m18;
        u64 l0 = (u64)v10 + 0x4;
        u64 l1 = v0;
        u64 l2 = 0;
        for (;;) {
            u64 t21 = l1 - 1;
            u64 nl0 = (u64)(u8*)l0 + 0x8;
            u64 nl2 = (u64)(u8*)l2 - 4;
            u32 v13 = At<u32>((void*)l0, -4);
            u32 v14 = At<u32>((void*)l0, 0);
            if ((v11 == v13) ? v12 == v14 : 0) {
                u64 v15 = self->mUnkF8;
                if (v15 == 0) {
                    u64 r3 = WordIndexArrays_Reserve((u8*)self + 0xE0, (u8*)v0 + 0x1);
                    u32 v16 = self->mUnkE0;
                    u32 v17 = self->mUnkE4;
                    u32 m8;
                    u64 m6;
                    if ((s32)v16 >= (s32)v17) {
                        u32 t10 = (u32)(v17 << 1);
                        u32 t11 = (u32)((v17 == 0) ? 4 : t10);
                        u64 t12 = (u64)(s32)t11;
                        u64 r4 = Fn_71001E0E7C((u8*)self + 0xE0, t12);
                        u32 v18 = self->mUnkE0;
                        m8 = v18;
                        m6 = r4;
                    } else {
                        m8 = v16;
                        m6 = r3;
                    }
                    u32 t13 = (u32)(m8 + 1);
                    u8* v19 = (u8*)self->mUnkE8;
                    self->mUnkE0 = t13;
                    u64 v20 = At<u64>(a1, 0);
                    u8* t14 = (u8*)((u64)(v19) + ((u64)(s32)m8 << 3));
                    At<u64>(t14, 0) = v20;
                    u32 v21 = self->mUnkF0;
                    u32 v22 = self->mUnkF4;
                    u32 m11;
                    u64 m9;
                    if ((s32)v21 >= (s32)v22) {
                        u32 t15 = (u32)(v22 << 1);
                        u32 t16 = (u32)((v22 == 0) ? 4 : t15);
                        u64 t17 = (u64)(s32)t16;
                        u64 r5 = SlotParams_Reserve((u8*)self + 0xF0, t17);
                        m11 = self->mUnkF0;
                        m9 = r5;
                    } else {
                        m11 = v21;
                        m9 = m6;
                    }
                    u64 v24 = self->mUnkF8;
                    u32 t18 = (u32)(m11 + 1);
                    self->mUnkF0 = t18;
                    u64 t19 = (u64)(v24 + ((u64)(s32)m11 << 2));
                    m22 = t19;
                    m18 = m9;
                    break;
                } else {
                    m22 = v15 - l2;
                    m18 = (u64)self;
                    break;
                }
            } else {
                if (l1 == 1) {
                    u64 r6 = WordIndexArrays_Reserve((u8*)self + 0xE0, (u8*)v0 + 0x1);
                    u32 v25 = self->mUnkE0;
                    u32 v26 = self->mUnkE4;
                    u32 m14;
                    u64 m12;
                    if ((s32)v25 >= (s32)v26) {
                        u32 t22 = (u32)(v26 << 1);
                        u32 t23 = (u32)((v26 == 0) ? 4 : t22);
                        u64 t24 = (u64)(s32)t23;
                        u64 r7 = Fn_71001E0E7C((u8*)self + 0xE0, t24);
                        m14 = self->mUnkE0;
                        m12 = r7;
                    } else {
                        m14 = v25;
                        m12 = r6;
                    }
                    u32 t25 = (u32)(m14 + 1);
                    u8* v28 = (u8*)self->mUnkE8;
                    self->mUnkE0 = t25;
                    u64 v29 = At<u64>(a1, 0);
                    u8* t26 = (u8*)((u64)(v28) + ((u64)(s32)m14 << 3));
                    At<u64>(t26, 0) = v29;
                    u32 v30 = self->mUnkF0;
                    u32 v31 = self->mUnkF4;
                    u32 m17;
                    u64 m15;
                    if ((s32)v30 >= (s32)v31) {
                        u32 t27 = (u32)(v31 << 1);
                        u32 t28 = (u32)((v31 == 0) ? 4 : t27);
                        u64 t29 = (u64)(s32)t28;
                        u64 r8 = SlotParams_Reserve((u8*)self + 0xF0, t29);
                        m17 = self->mUnkF0;
                        m15 = r8;
                    } else {
                        m17 = v30;
                        m15 = m12;
                    }
                    u64 v33 = self->mUnkF8;
                    u32 t30 = (u32)(m17 + 1);
                    self->mUnkF0 = t30;
                    u64 t31 = (u64)(v33 + ((u64)(s32)m17 << 2));
                    m22 = t31;
                    m18 = m15;
                    break;
                }
                l0 = nl0;
                l1 = t21;
                l2 = nl2;
            }
        }
        m28 = m22;
        m24 = m18;
    }
    At<f32>((void*)m28, 0) = f0;
    return m24;
}
