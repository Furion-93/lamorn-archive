// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"
#include "util/HeapOwner.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Pair2 Fn_Free(u64) __asm__("_Z4FreePv");

struct ObjBDC410 {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x10];
    u32 mUnk48;  // 0x48
    u8 mPad4C[0x4];
    u64 mUnk50;  // 0x50
    u8 mPad58[0x18];
    u64 mUnk70;  // 0x70
    u8 mPad78[0x18];
    u64 mUnk90;  // 0x90
    u8 mPad98[0x8];
    u64 mUnkA0;  // 0xA0
};

void Fn_7100BDC410(ObjBDC410* self, u64 a1) __asm__("Fn_7100BDC410");

// 0x7100BDC410
void Fn_7100BDC410(ObjBDC410* self, u64 a1) {
    u64 v0 = self->mUnkA0;
    u64 m26;
    if (v0 != 0) {
        u32 m2;  // count 400
        u32 t0 = __atomic_fetch_sub((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // count 400
        m2 = (u32)(t0 != 0x1u);  // count 400
        u64 m20;  // count 400
        if (m2 != 0) {  // count 400
            m20 = a1;
        } else {  // count 400
            u64 v1 = self->mUnkA0;
            u64 m14;
            if (v1 == 0) {
                m14 = v1;
            } else {
                u64 t8 = (u64)HeapOwner((void*)v1);
                u64 m8;
                if (t8 == 0) {
                    m8 = v1;
                } else {
                    u64 v6 = At<u64>((void*)t8, 0x0);
                    u64 v7 = At<u64>((void*)v6, 0x30);
                    Pair2 p0 = ((Pair2 (*)(u64, u64))v7)(t8, v1);
                    u64 y0 = p0.y;
                    m8 = y0;
                }
                m14 = m8;
            }
            m20 = m14;
        }
        m26 = m20;  // count 400
    } else {
        m26 = a1;
    }
    ReleaseRefAt((u8*)self + 0x90);
    u64 v12 = self->mUnk70;
    u64 v13 = At<u64>(self, 0x60);
    u64 m52;
    if ((u8*)v13 != (u8*)v12) {
        u64 m46;
        if (v12 == 0) {
            m46 = v12;
        } else {
            u64 t17 = (u64)HeapOwner((void*)v12);
            u64 m40;
            if (t17 == 0) {
                m40 = v12;
            } else {
                u64 v18 = At<u64>((void*)t17, 0x0);
                u64 v19 = At<u64>((void*)v18, 0x30);
                Pair2 p2 = ((Pair2 (*)(u64, u64))v19)(t17, v12);
                u64 y2 = p2.y;
                m40 = y2;
            }
            m46 = m40;
        }
        m52 = m46;
    } else {
        At<void*>(self, 0x60) = (u8*)self + 0x58;
        m52 = v12;
    }
    u64 v20 = self->mUnk50;
    u64 v21 = (u64)(s32)self->mUnk48;
    u64 m61;
    u64 m60;
    if ((u32)v21 != 0) {
        u64 t18 = (u64)(v20 + (v21 << 4));
        u64 m58;
        u64 l1 = m52;
        u64 l2 = v20;
        for (;;) {
            u64 v22 = At<u64>((void*)l2, 0x8);
            u32 m54;
            u32 t20 = __atomic_sub_fetch((u32*)((u8*)v22 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m54 = t20;
            u64 m56;
            if ((s32)m54 > (s32)0x0u) {
                m56 = l1;
            } else {
                u64 v23 = At<u64>((void*)l2, 0x8);
                u64 v24 = At<u64>((void*)v23, 0x0);
                u64 v25 = At<u64>((void*)v24, 0x8);
                Pair2 p3 = ((Pair2 (*)(u64, u64))v25)(v23, l1);
                u64 y3 = p3.y;
                m56 = y3;
            }
            if ((u8*)((u64)l2 + 0x10) != (u8*)t18) {
                u64 nl1 = m56;
                u64 nl2 = (u64)((u64)l2 + 0x10);
                l1 = nl1;
                l2 = nl2;
                continue;
            } else {
                m58 = m56;
                break;
            }
        }
        u64 v26 = self->mUnk50;
        m61 = v26;
        m60 = m58;
    } else {
        m61 = v20;
        m60 = m52;
    }
    u64 v27 = At<u64>(self, 0x40);
    u64 m63;
    if ((u8*)v27 != (u8*)m61) {
        Pair2 p4 = Fn_Free(m61);
        u64 y4 = p4.y;
        m63 = y4;
    } else {
        At<void*>(self, 0x40) = (u8*)self + 0x38;
        m63 = m60;
    }
    u64 v28 = self->mUnk30;
    u32 m65;
    u32 t24 = __atomic_sub_fetch((u32*)((u8*)v28 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m65 = t24;
    u64 m67;
    if ((s32)m65 <= (s32)0x0u) {
        u64 v29 = self->mUnk30;
        u64 v30 = At<u64>((void*)v29, 0x0);
        u64 v31 = At<u64>((void*)v30, 0x8);
        Pair2 p5 = ((Pair2 (*)(u64, u64))v31)(v29, m63);
        u64 y5 = p5.y;
        m67 = y5;
    } else {
        m67 = m63;
    }
    u64 v32 = self->mUnk20;
    u64 v33 = (u64)(s32)self->mUnk18;
    u64 m76;
    u64 m75;
    if ((u32)v33 != 0) {
        u64 t27 = (u64)(v32 + (v33 << 4));
        u64 m73;
        u64 l4 = m67;
        u64 l5 = v32;
        for (;;) {
            u64 v34 = At<u64>((void*)l5, 0x8);
            u32 m69;
            u32 t29 = __atomic_sub_fetch((u32*)((u8*)v34 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m69 = t29;
            u64 m71;
            if ((s32)m69 > (s32)0x0u) {
                m71 = l4;
            } else {
                u64 v35 = At<u64>((void*)l5, 0x8);
                u64 v36 = At<u64>((void*)v35, 0x0);
                u64 v37 = At<u64>((void*)v36, 0x8);
                Pair2 p6 = ((Pair2 (*)(u64, u64))v37)(v35, l4);
                u64 y6 = p6.y;
                m71 = y6;
            }
            if ((u8*)((u64)l5 + 0x10) != (u8*)t27) {
                u64 nl4 = m71;
                u64 nl5 = (u64)((u64)l5 + 0x10);
                l4 = nl4;
                l5 = nl5;
                continue;
            } else {
                m73 = m71;
                break;
            }
        }
        u64 v38 = self->mUnk20;
        m76 = v38;
        m75 = m73;
    } else {
        m76 = v32;
        m75 = m67;
    }
    u64 v39 = At<u64>(self, 0x10);
    if ((u8*)v39 != (u8*)m76) {
        ((u64 (*)(u64, u64))Fn_Free)(m76, m75);
        return;
    } else {
        At<void*>(self, 0x10) = (u8*)self + 0x8;
        return;
    }
}
