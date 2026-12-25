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
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));
Pair2 Fn_RemoveSlotEntry(u64, u64, u64) __asm__("_Z15RemoveSlotEntryP9EntrySlotim");
void Fn_SharedArrays_D1Ev(u64) __asm__("_ZN12SharedArraysD1Ev");

struct ObjF46F24 {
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
    u64 mUnkA0;  // 0xA0
    u64 mUnkA8;  // 0xA8
    u32 mUnkB0;  // 0xB0
    u32 mUnkB4;  // 0xB4
    u8 mUnkB8;  // 0xB8
    u8 mPadB9[0x35F];
    u64 mUnk418;  // 0x418
    u8 mPad420[0x8];
    u8 mUnk428;  // 0x428
};

u64 InitF46F24(ObjF46F24* self, u64 a1);

// 0x7100F46F24
u64 InitF46F24(ObjF46F24* self, u64 a1) {
    u32 v0 = (u32)self->mUnk428;
    u64 m17;
    if (v0 == 0) {
        m17 = a1;
    } else {
        u64 v1 = self->mUnk418;
        u64 m11;
        if (v1 != 0) {
            u64 v2 = At<u64>(G_710182C348, 0);  // warm 1
            u64 t0 = (u64)(v1 - v2);  // warm 1
            u64 v3 = At<u64>(G_710182C348, 0x10);  // warm 1
            u64 t1 = (u64)(t0 >> 17);  // warm 1
            u64 t2 = (u64)(t1 & 0x7FFFFFFFFFF8ull);  // warm 1
            u64 t3 = (u64)((u8*)v3) + t2;  // warm 1
            u64 v4 = At<u64>((void*)t3, 0x0);  // warm 1
            u64 v5 = At<u64>(G_710182C368, 0);  // warm 1
            u64 t4 = (u64)((v4 == 0x0ull) ? v5 : v4);  // warm 1
            u64 m5;  // warm 1
            if (t4 == 0) {  // warm 1
                m5 = v1;
            } else {  // warm 1
                u64 v6 = At<u64>((void*)t4, 0x0);
                u64 v7 = At<u64>((void*)v6, 0x30);
                Pair2 p0 = ((Pair2 (*)(u64, u64))v7)(t4, v1);
                u64 r0 = p0.x;
                u64 y0 = p0.y;
                m5 = y0;
            }
            m11 = m5;  // warm 1
        } else {
            m11 = v1;
        }
        m17 = m11;
    }
    u32 v8 = (u32)self->mUnkB8;
    u64 m37;
    if (v8 != 0) {
        u64 v9 = self->mUnkA0;  // warm 1
        u64 m23;  // warm 1
        if (v9 == 0) {  // warm 1
            m23 = m17;
        } else {  // warm 1
            u32 v10 = self->mUnkB0;
            u32 v11 = self->mUnkB4;
            Pair2 p1 = Fn_RemoveSlotEntry(v9, (u64)v10, (u64)v11);
            u64 r1 = p1.x;
            u64 y1 = p1.y;
            m23 = y1;
        }
        u64 v12 = self->mUnkA8;  // warm 1
        u32 m25;  // warm 1
        u32 t6 = __atomic_sub_fetch((u32*)((u8*)v12 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 1
        m25 = t6;  // warm 1
        u64 m31;  // warm 1
        if ((s32)m25 > (s32)0x0u) {  // warm 1
            m31 = m23;
        } else {  // warm 1
            u64 v13 = self->mUnkA8;
            u64 v14 = At<u64>((void*)v13, 0x0);
            u64 v15 = At<u64>((void*)v14, 0x8);
            Pair2 p2 = ((Pair2 (*)(u64, u64))v15)(v13, m23);
            u64 r2 = p2.x;
            u64 y2 = p2.y;
            m31 = y2;
        }
        m37 = m31;  // warm 1
    } else {
        m37 = m17;
    }
    u64 v16 = self->mUnk98;
    u32 m39;
    u32 t10 = __atomic_sub_fetch((u32*)((u8*)v16 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m39 = t10;
    u64 m45;
    if ((s32)m39 <= (s32)0x0u) {
        u64 v17 = self->mUnk98;
        u64 v18 = At<u64>((void*)v17, 0x0);
        u64 v19 = At<u64>((void*)v18, 0x8);
        Pair2 p3 = ((Pair2 (*)(u64, u64))v19)(v17, m37);
        u64 r3 = p3.x;
        u64 y3 = p3.y;
        m45 = y3;
    } else {
        m45 = m37;
    }
    u64 v20 = self->mUnk88;
    u64 m51;
    if (v20 != 0) {
        self->mUnk88 = 0x0;
        u64 v21 = At<u64>((void*)v20, 0x0);
        u64 v22 = At<u64>((void*)v21, 0x8);
        Pair2 p4 = ((Pair2 (*)(u64, u64))v22)(v20, m45);
        u64 r4 = p4.x;
        u64 y4 = p4.y;
        m51 = y4;
    } else {
        m51 = m45;
    }
    u64 v23 = self->mUnk48;
    u64 m57;
    if (v23 == 0) {
        m57 = m51;
    } else {
        u64 v24 = At<u64>((void*)v23, 0x0);
        u64 v25 = At<u64>((void*)v24, 0x8);
        Pair2 p5 = ((Pair2 (*)(u64, void*))v25)(v23, (u8*)self + 0x40);
        u64 r5 = p5.x;
        u64 y5 = p5.y;
        m57 = y5;
    }
    self->mUnk48 = 0x0;
    self->mUnk00 = G_71017BDA60;
    u32 v26 = (u32)self->mUnk28;
    u64 m69;
    if (v26 != 0) {
        u64 v27 = self->mUnk30;
        u64 m63;
        if (v27 == 0) {
            m63 = m57;
        } else {
            u64 v28 = At<u64>((void*)v27, 0x0);
            u64 v29 = At<u64>((void*)v28, 0x8);
            Pair2 p6 = ((Pair2 (*)(u64, u64))v29)(v27, m57);
            u64 r6 = p6.x;
            u64 y6 = p6.y;
            m63 = y6;
        }
        m69 = m63;
    } else {
        m69 = m57;
    }
    u32 v30 = (u32)self->mUnk08;
    if (v30 != 0) {
        u64 v31 = self->mUnk10;
        if (!(v31 == 0)) {
            Fn_SharedArrays_D1Ev(v31);
            u64 v32 = At<u64>(G_710182C348, 0);
            u64 t13 = (u64)(v31 - v32);
            u64 v33 = At<u64>(G_710182C348, 0x10);
            u64 t14 = (u64)(t13 >> 17);
            u64 t15 = (u64)(t14 & 0x7FFFFFFFFFF8ull);
            u64 t16 = (u64)((u8*)v33) + t15;
            u64 v34 = At<u64>((void*)t16, 0x0);
            u64 v35 = At<u64>(G_710182C368, 0);
            u64 t17 = (u64)((v34 == 0x0ull) ? v35 : v34);
            if (!(t17 == 0)) {
                u64 v36 = At<u64>((void*)t17, 0x0);
                u64 v37 = At<u64>((void*)v36, 0x30);
                ((void (*)(u64, u64))v37)(t17, v31);
            }
        }
    }
    u64 v38 = At<u64>(G_710182C348, 0);
    u64 t18 = (u64)((u64)(u64)self - v38);
    u64 v39 = At<u64>(G_710182C348, 0x10);
    u64 t19 = (u64)(t18 >> 17);
    u64 t20 = (u64)(t19 & 0x7FFFFFFFFFF8ull);
    u64 t21 = (u64)((u8*)v39) + t20;
    u64 v40 = At<u64>((void*)t21, 0x0);
    u64 v41 = At<u64>(G_710182C368, 0);
    u64 t22 = (u64)((v40 == 0x0ull) ? v41 : v40);
    if (t22 == 0) {
        return t22;
    } else {
        u64 v42 = At<u64>((void*)t22, 0x0);
        u64 v43 = At<u64>((void*)v42, 0x30);
        return ((u64 (*)(u64, void*, u64))v43)(t22, self, v43);
    }
}
