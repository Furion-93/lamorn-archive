// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/HeapOwner.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Pair2 Fn_Free(u64) __asm__("_Z4FreePv");
u64 Fn_b5_Dtor4C5F40(void*) __asm__("_ZN2b510Dtor4C5F40D1Ev");

struct Obj5DD22C {
    u8 mPad0[0xF0];
    u64 mUnkF0;  // 0xF0
    u8 mPadF8[0x10];
    u64 mUnk108;  // 0x108
    u8 mPad110[0x18];
    u32 mUnk128;  // 0x128
    u8 mPad12C[0x4];
    u64 mUnk130;  // 0x130
    u8 mPad138[0x10];
    u32 mUnk148;  // 0x148
    u8 mPad14C[0x4];
    u64 mUnk150;  // 0x150
    u8 mPad158[0x8];
    u64 mUnk160;  // 0x160
    u8 mPad168[0x18];
    u64 mUnk180;  // 0x180
    u8 mPad188[0x18];
    u64 mUnk1A0;  // 0x1A0
};

void Fn_71005DD22C(Obj5DD22C* self) __asm__("Fn_71005DD22C");

// 0x71005DD22C
void Fn_71005DD22C(Obj5DD22C* self) {
    u64 v0 = self->mUnk1A0;
    u64 v1 = At<u64>(self, 0x190);
    if (v1 != v0) {
        if (!(v0 == 0)) {
            u64 t4 = (u64)HeapOwner((void*)v0);
            if (!(t4 == 0)) {
                u64 v6 = At<u64>((void*)t4, 0x0);
                u64 v7 = At<u64>((void*)v6, 0x30);
                ((u64 (*)(u64, u64))v7)(t4, v0);
            }
        }
    } else {
        At<void*>(self, 0x190) = (u8*)self + 0x188;
    }
    u64 v8 = self->mUnk180;
    u64 v9 = At<u64>(self, 0x170);
    u64 m35;
    if (v9 != v8) {
        u64 m29;
        if (v8 == 0) {
            m29 = v8;
        } else {
            u64 t9 = (u64)HeapOwner((void*)v8);
            u64 m23;
            if (t9 == 0) {
                m23 = v8;
            } else {
                u64 v14 = At<u64>((void*)t9, 0x0);  // warm 300
                u64 v15 = At<u64>((void*)v14, 0x30);  // warm 300
                Pair2 p1 = ((Pair2 (*)(u64, u64))v15)(t9, v8);  // warm 300
                u64 y1 = p1.y;  // warm 300
                m23 = y1;  // warm 300
            }
            m29 = m23;
        }
        m35 = m29;
    } else {
        At<void*>(self, 0x170) = (u8*)self + 0x168;
        m35 = v8;
    }
    u64 v16 = self->mUnk160;
    u32 m37;
    u32 t11 = __atomic_sub_fetch((u32*)((u8*)v16 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m37 = t11;
    u64 m43;
    if ((s32)m37 <= (s32)0x0u) {
        u64 v17 = self->mUnk160;
        u64 v18 = At<u64>((void*)v17, 0x0);
        u64 v19 = At<u64>((void*)v18, 0x8);
        Pair2 p2 = ((Pair2 (*)(u64, u64))v19)(v17, m35);
        u64 y2 = p2.y;
        m43 = y2;
    } else {
        m43 = m35;
    }
    u64 v20 = self->mUnk150;
    u64 v21 = (u64)(s32)self->mUnk148;
    u64 m52;
    u64 m51;
    if ((u32)v21 != 0) {
        u64 t14 = (u64)(v20 + (v21 << 4));
        u64 m49;
        u64 l1 = m43;
        u64 l2 = v20;
        for (;;) {  // warm
            u64 v22 = At<u64>((void*)l2, 0x8);  // warm 10
            u32 m45;  // warm 10
            u32 t16 = __atomic_sub_fetch((u32*)((u8*)v22 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 10
            m45 = t16;  // warm 10
            u64 m47;  // warm 10
            if ((s32)m45 > (s32)0x0u) {  // warm 10
                m47 = l1;  // warm 10
            } else {
                u64 v23 = At<u64>((void*)l2, 0x8);  // warm 10
                u64 v24 = At<u64>((void*)v23, 0x0);  // warm 10
                u64 v25 = At<u64>((void*)v24, 0x8);  // warm 10
                Pair2 p3 = ((Pair2 (*)(u64, u64))v25)(v23, l1);  // warm 10
                u64 y3 = p3.y;  // warm 10
                m47 = y3;  // warm 10
            }
            if ((u64)((u64)l2 + 0x10) != t14) {  // warm 10
                u64 nl1 = m47;  // warm 10
                u64 nl2 = (u64)((u64)l2 + 0x10);  // warm 10
                l1 = nl1;  // warm 10
                l2 = nl2;  // warm 10
                continue;  // warm 10
            } else {
                m49 = m47;  // warm 10
                break;  // warm 10
            }
        }
        u64 v26 = self->mUnk150;
        m52 = v26;
        m51 = m49;
    } else {
        m52 = v20;
        m51 = m43;
    }
    u64 v27 = At<u64>(self, 0x140);
    u64 m58;
    if (v27 != m52) {
        u64 m56;
        if (m52 == 0) {
            m56 = m51;
        } else {
            u64 t23 = (u64)HeapOwner((void*)m52);
            u64 m54;
            if (t23 == 0) {
                m54 = m51;
            } else {
                u64 v32 = At<u64>((void*)t23, 0x0);
                u64 v33 = At<u64>((void*)v32, 0x30);
                Pair2 p4 = ((Pair2 (*)(u64, u64))v33)(t23, m52);
                u64 y4 = p4.y;
                m54 = y4;
            }
            m56 = m54;
        }
        m58 = m56;
    } else {
        At<void*>(self, 0x140) = (u8*)self + 0x138;
        m58 = m51;
    }
    u64 v34 = self->mUnk130;
    u64 v35 = (u64)(s32)self->mUnk128;
    u64 m67;
    if ((u32)v35 != 0) {
        u64 t24 = (u64)(v34 + (v35 << 4));
        u64 l4 = m58;
        u64 l5 = v34;
        for (;;) {
            u64 v36 = At<u64>((void*)l5, 0x8);
            u32 m60;
            u32 t26 = __atomic_sub_fetch((u32*)((u8*)v36 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m60 = t26;
            u64 m62;
            if ((s32)m60 > (s32)0x0u) {
                m62 = l4;
            } else {
                u64 v37 = At<u64>((void*)l5, 0x8);
                u64 v38 = At<u64>((void*)v37, 0x0);
                u64 v39 = At<u64>((void*)v38, 0x8);
                Pair2 p5 = ((Pair2 (*)(u64, u64))v39)(v37, l4);
                u64 y5 = p5.y;
                m62 = y5;
            }
            if ((u64)((u64)l5 + 0x10) != t24) {
                u64 nl4 = m62;
                u64 nl5 = (u64)((u64)l5 + 0x10);
                l4 = nl4;
                l5 = nl5;
                continue;
            } else {
                break;
            }
        }
        u64 v40 = self->mUnk130;
        m67 = v40;
    } else {
        m67 = v34;
    }
    u64 v41 = At<u64>(self, 0x120);
    if (v41 != m67) {
        if (!(m67 == 0)) {
            u64 t33 = (u64)HeapOwner((void*)m67);
            if (!(t33 == 0)) {
                u64 v46 = At<u64>((void*)t33, 0x0);
                u64 v47 = At<u64>((void*)v46, 0x30);
                Pair2 p6 = ((Pair2 (*)(u64, u64))v47)(t33, m67);
                u64 y6 = p6.y;
            }
        }
    } else {
        At<void*>(self, 0x120) = (u8*)self + 0x118;
    }
    u64 v48 = self->mUnk108;
    if (v48 != 0) {
        u32 m76;
        u32 t34 = __atomic_fetch_sub((u32*)((u8*)v48 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m76 = (u32)(t34 != 0x1u);
        if (!(m76 != 0)) {
            u64 v49 = self->mUnk108;
            Pair2 p7 = Fn_Free(v49);
            u64 y7 = p7.y;
        }
    }
    u64 v50 = self->mUnkF0;
    if (v50 != 0) {
        u32 m83;
        u32 t38 = __atomic_fetch_sub((u32*)((u8*)v50 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m83 = (u32)(t38 != 0x1u);
        if (!(m83 != 0)) {
            u64 v51 = self->mUnkF0;
            Pair2 p8 = Fn_Free(v51);
            u64 y8 = p8.y;
        }
    }
    Fn_b5_Dtor4C5F40((u8*)self + 0x8);
}
