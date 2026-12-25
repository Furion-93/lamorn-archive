// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017BDA60[] __asm__("g_71017BDA60");
extern u8 G_710182C348[] __asm__("g_710182C348");
extern u64 G_710182C368 __asm__("g_710182C368");
Pair2 Fn_ReleaseSlotEntryRef(void*) __asm__("_Z19ReleaseSlotEntryRefP12SlotEntryRef");
void Fn_SharedArrays_D1Ev(u64) __asm__("_ZN12SharedArraysD1Ev");

struct ObjBE9A44 {
    void* mUnk00;  // 0x00
    u8 mUnk08;  // 0x08
    u8 mPad9[0x7];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x10];
    u8 mUnk28;  // 0x28
    u8 mPad29[0x7];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x10];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x38];
    u64 mUnk88;  // 0x88
    u8 mPad90[0x8];
    u64 mUnk98;  // 0x98
    u8 mPadA0[0x18];
    u8 mUnkB8;  // 0xB8
    u8 mPadB9[0x35F];
    u64 mUnk418;  // 0x418
    u8 mPad420[0x8];
    u8 mUnk428;  // 0x428
};

void InitBE9A44(ObjBE9A44* self, u64 a1);

// 0x7100BE9A44
void InitBE9A44(ObjBE9A44* self, u64 a1) {
    u32 v0 = (u32)self->mUnk428;
    u64 m17;
    if (v0 == 0) {
        m17 = a1;
    } else {
        u64 v1 = self->mUnk418;
        u64 m11;
        if (v1 != 0) {
            u64 v2 = At<u64>(G_710182C348, 0x10);  // cold
            u64 v3 = At<u64>(G_710182C348, 0);  // cold
            u64 t0 = (u64)(v1 - v3);  // cold
            u64 t1 = (u64)(t0 >> 17);  // cold
            u64 t2 = (u64)(t1 & 0x7FFFFFFFFFF8ull);  // cold
            u64 t3 = (u64)((u8*)v2) + t2;  // cold
            u64 v4 = At<u64>((void*)t3, 0x0);  // cold
            u64 v5 = G_710182C368;  // cold
            u64 t4 = (u64)((v4 == 0x0ull) ? v5 : v4);  // cold
            u64 m5;  // cold
            if (t4 == 0) {  // cold
                m5 = v1;
            } else {  // cold
                u64 v6 = At<u64>((void*)t4, 0x0);
                u64 v7 = At<u64>((void*)v6, 0x30);
                Pair2 p0 = ((Pair2 (*)(u64, u64))v7)(t4, v1);
                u64 y0 = p0.y;
                m5 = y0;
            }
            m11 = m5;  // cold
        } else {
            m11 = v1;
        }
        m17 = m11;
    }
    u32 v8 = (u32)self->mUnkB8;
    u64 m23;
    if (v8 != 0) {
        Pair2 p1 = Fn_ReleaseSlotEntryRef((u8*)self + 0xA0);  // cold
        u64 y1 = p1.y;  // cold
        m23 = y1;  // cold
    } else {
        m23 = m17;
    }
    u64 v9 = self->mUnk98;
    u32 m25;
    u32 t6 = __atomic_sub_fetch((u32*)((u8*)v9 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m25 = t6;
    u64 m31;
    if ((s32)m25 <= (s32)0x0u) {
        u64 v10 = self->mUnk98;  // cold
        u64 v11 = At<u64>((void*)v10, 0x0);  // cold
        u64 v12 = At<u64>((void*)v11, 0x8);  // cold
        Pair2 p2 = ((Pair2 (*)(u64, u64))v12)(v10, m23);  // cold
        u64 y2 = p2.y;  // cold
        m31 = y2;  // cold
    } else {
        m31 = m23;
    }
    u64 v13 = self->mUnk88;
    u64 m37;
    if (v13 != 0) {
        self->mUnk88 = 0x0;
        u64 v14 = At<u64>((void*)v13, 0x0);
        u64 v15 = At<u64>((void*)v14, 0x8);
        Pair2 p3 = ((Pair2 (*)(u64, u64))v15)(v13, m31);
        u64 y3 = p3.y;
        m37 = y3;
    } else {
        m37 = m31;
    }
    u64 v16 = self->mUnk48;
    u64 m43;
    if (v16 == 0) {
        m43 = m37;
    } else {
        u64 v17 = At<u64>((void*)v16, 0x0);
        u64 v18 = At<u64>((void*)v17, 0x8);
        Pair2 p4 = ((Pair2 (*)(u64, void*))v18)(v16, (u8*)self + 0x40);
        u64 y4 = p4.y;
        m43 = y4;
    }
    self->mUnk48 = 0x0;
    self->mUnk00 = G_71017BDA60;
    u32 v19 = (u32)self->mUnk28;
    if (v19 != 0) {
        u64 v20 = self->mUnk30;
        if (!(v20 == 0)) {
            u64 v21 = At<u64>((void*)v20, 0x0);
            u64 v22 = At<u64>((void*)v21, 0x8);
            Pair2 p5 = ((Pair2 (*)(u64, u64))v22)(v20, m43);
            u64 y5 = p5.y;
        }
    }
    u32 v23 = (u32)self->mUnk08;
    if (v23 != 0) {
        u64 v24 = self->mUnk10;  // cold
        if (v24 == 0) {  // cold
            return;
        } else {  // cold
            Fn_SharedArrays_D1Ev(v24);
            u64 v25 = At<u64>(G_710182C348, 0x10);
            u64 v26 = At<u64>(G_710182C348, 0);
            u64 t9 = (u64)(v24 - v26);
            u64 t10 = (u64)(t9 >> 17);
            u64 t11 = (u64)(t10 & 0x7FFFFFFFFFF8ull);
            u64 t12 = (u64)((u8*)v25) + t11;
            u64 v27 = At<u64>((void*)t12, 0x0);
            u64 v28 = G_710182C368;
            u64 t13 = (u64)((v27 == 0x0ull) ? v28 : v27);
            if (t13 == 0) {
                return;
            } else {
                u64 v29 = At<u64>((void*)t13, 0x0);
                u64 v30 = At<u64>((void*)v29, 0x30);
                ((u64 (*)(u64, u64, u64))v30)(t13, v24, v30);
                return;
            }
        }
    } else {
        return;
    }
}
