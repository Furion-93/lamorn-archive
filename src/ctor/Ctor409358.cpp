// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Pair2 Fn_7100409CD8(void*, u64, u64) __asm__("Fn_7100409CD8");
Pair2 Fn_7100409DCC(void*, u64, u64) __asm__("Fn_7100409DCC");
u64 Fn_710040A3C8(void*, u64, u64) __asm__("Fn_710040A3C8");

struct Obj409358 {
    u8 mPad0[0x34];
    u8 mUnk34;  // 0x34
    u8 mPad35[0x1B];
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u8 mPad60[0x8];
    u64 mUnk68;  // 0x68
    u64 mUnk70;  // 0x70
    u64 mUnk78;  // 0x78
    u8 mPad80[0x10];
    u64 mUnk90;  // 0x90
    u64 mUnk98;  // 0x98
    u8 mPadA0[0x18];
    u64 mUnkB8;  // 0xB8
    u64 mUnkC0;  // 0xC0
    u8 mPadC8[0x8];
    u64 mUnkD0;  // 0xD0
    u64 mUnkD8;  // 0xD8
};

u32 Init409358(Obj409358* self, u64 a1, f32 f0);

// 0x7100409358
u32 Init409358(Obj409358* self, u64 a1, f32 f0) {
    u64 v0 = self->mUnk98;
    u64 t0 = (u64)((s64)(u64)a1 >> 1);
    u64 t1 = (u64)(v0 >> 1);
    u64 t2 = (u64)(((s64)t0 < (s64)(v0 >> 1)) ? t0 : t1);
    u64 t3 = (u64)(((s64)v0 > (s64)0x0ull) ? t2 : t0);
    u64 m0;
    f32 l0 = f0;
    u64 l1 = (u64)(u64)self;
    for (;;) {
        u64 v1 = self->mUnk58;
        u64 v2 = self->mUnk68;
        u64 t4 = (u64)(v2 + v1);
        u64 v3 = self->mUnk78;
        u64 t5 = (u64)(t4 + v3);
        u64 r0 = Fn_710040A3C8(self, t5, t3);
        if ((((u32)r0 >> 0) & 1) != 0) {
            l1 = r0;
            continue;
        } else {
            m0 = r0;
            break;
        }
    }
    u64 m2;
    u64 m3;
    u64 l2 = m0;
    for (;;) {
        u64 v4 = self->mUnk68;
        u64 v5 = self->mUnk78;
        u64 t6 = (u64)(v5 + v4);
        Pair2 p1 = Fn_7100409DCC(self, t6, t3);
        u64 r1 = p1.x;
        u64 y1 = p1.y;
        if ((((u32)r1 >> 0) & 1) != 0) {
            l2 = r1;
            continue;
        } else {
            m2 = r1;
            m3 = y1;
            break;
        }
    }
    u64 m6;
    u64 l3 = m2;
    u64 l4 = m3;
    for (;;) {
        u64 v6 = self->mUnkB8;
        if (v6 == 0) {
            m6 = v6;
            break;
        } else {
            u64 v7 = self->mUnk78;
            u64 v8 = self->mUnk90;
            u64 v9 = self->mUnkC0;
            u64 m4;
            if (v9 == 0) {
                m4 = v6;
            } else {
                u64 v10 = At<u64>((void*)v9, 0x0);
                u64 v11 = At<u64>((void*)v10, 0x10);
                ((void (*)(u64))v11)(v9);
                u64 v12 = self->mUnkB8;
                m4 = v12;
            }
            u64 v13 = At<u64>((void*)m4, 0x0);
            u64 t7 = (u64)(v8 + t3);
            u64 v14 = At<u64>((void*)v13, 0x20);
            Pair2 p3 = ((Pair2 (*)(u64, u64, u64, u64))v14)(m4, v7, t7, v8);
            u64 r3 = p3.x;
            u64 y3 = p3.y;
            if ((((u32)r3 >> 0) & 1) != 0) {
                u64 nl3 = r3;
                u64 nl4 = y3;
                l3 = nl3;
                l4 = nl4;
                continue;
            } else {
                m6 = r3;
                break;
            }
        }
    }
    u64 m8;
    u64 m9;
    u64 l5 = m6;
    for (;;) {
        u64 v15 = self->mUnk68;
        u64 v16 = self->mUnk78;
        u64 t8 = (u64)(v16 + v15);
        Pair2 p4 = Fn_7100409CD8(self, t8, t3);
        u64 r4 = p4.x;
        u64 y4 = p4.y;
        if ((((u32)r4 >> 0) & 1) != 0) {
            l5 = r4;
            continue;
        } else {
            m8 = r4;
            m9 = y4;
            break;
        }
    }
    u64 m14;
    u64 l6 = m8;
    u64 l7 = m9;
    for (;;) {
        u64 v17 = self->mUnk78;
        u64 v18 = self->mUnkD0;
        if (v18 == 0) {
            m14 = v17;
            break;
        } else {
            u64 v19 = self->mUnk98;
            u64 v20 = self->mUnkD8;
            u64 m10;
            if (v20 == 0) {
                m10 = v18;
            } else {
                u64 v21 = At<u64>((void*)v20, 0x0);
                u64 v22 = At<u64>((void*)v21, 0x10);
                ((void (*)(u64))v22)(v20);
                u64 v23 = self->mUnkD0;
                m10 = v23;
            }
            u64 v24 = At<u64>((void*)m10, 0x0);
            u64 v25 = At<u64>((void*)v24, 0x20);
            Pair2 p6 = ((Pair2 (*)(u64, u64, u64, u64))v25)(m10, v17, t3, v19);
            u64 r6 = p6.x;
            u64 y6 = p6.y;
            if ((((u32)r6 >> 0) & 1) != 0) {
                u64 nl6 = r6;
                u64 nl7 = y6;
                l6 = nl6;
                l7 = nl7;
                continue;
            } else {
                u64 v26 = self->mUnk78;
                m14 = v26;
                break;
            }
        }
    }
    u32 v27 = (u32)self->mUnk34;
    u64 t9 = (u64)(m14 + (u64)a1);
    self->mUnk50 = t3;
    self->mUnk78 = t9;
    u32 m30;
    if (v27 != 0) {
        u64 v28 = self->mUnkB8;
        if (!(v28 == 0)) {
            u64 v29 = At<u64>((void*)v28, 0x0);
            u64 v30 = At<u64>((void*)v29, 0x40);
            ((void (*)(u64))v30)(v28);
        }
        u64 v31 = self->mUnkD0;
        u32 m19;
        if (v31 == 0) {
            m19 = 0x0;  // cold
        } else {
            u64 v32 = At<u64>((void*)v31, 0x0);
            u64 v33 = At<u64>((void*)v32, 0x40);
            u64 r8 = (u64)((void* (*)(u64))v33)(v31);
            u32 t10 = (u32)((u32)r8 ^ 0x1u);
            m19 = t10;
        }
        m30 = m19;
    } else {
        u64 v34 = self->mUnk70;
        u32 m27;
        if ((s64)t9 >= (s64)(u64)((u64)v34 + 0xF4240)) {
            m27 = 0x0;  // cold
        } else {
            u64 v35 = self->mUnkB8;
            if (!(v35 == 0)) {
                u64 v36 = At<u64>((void*)v35, 0x0);
                u64 v37 = At<u64>((void*)v36, 0x40);
                ((void (*)(u64))v37)(v35);
            }
            u64 v38 = self->mUnkD0;
            u32 m24;
            if (v38 == 0) {
                m24 = 0x0;  // cold
            } else {
                u64 v39 = At<u64>((void*)v38, 0x0);
                u64 v40 = At<u64>((void*)v39, 0x40);
                u64 r10 = ((u64 (*)(u64))v40)(v38);
                u32 t11 = (u32)((u32)r10 ^ 0x1u);
                m24 = t11;
            }
            m27 = m24;
        }
        m30 = m27;
    }
    u32 t12 = (u32)(m30 & 0x1u);
    return t12;
}
