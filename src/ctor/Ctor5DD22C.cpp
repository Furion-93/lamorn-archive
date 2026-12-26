// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/HeapOwner.h"
#include "util/RawMemory.h"

Pair2 Free(u64) __asm__("_Z4FreePv");
u64 DestroyDtor4C5F40(void*) __asm__("_ZN2b510Dtor4C5F40D1Ev");

struct Obj5DD22C {
    u8 mPad00[0xF0];
    u64 mUnkF0;  // 0xF0
    u8 mPadF8[0x10];
    u64 mUnk108;  // 0x108
    u8 mPad110[0x10];
    u64 mUnk120;  // 0x120
    u32 mUnk128;  // 0x128
    u8 mPad12C[0x4];
    u64 mUnk130;  // 0x130
    u8 mPad138[0x8];
    u64 mUnk140;  // 0x140
    u32 mUnk148;  // 0x148
    u8 mPad14C[0x4];
    u64 mUnk150;  // 0x150
    u8 mPad158[0x8];
    u64 mUnk160;  // 0x160
    u8 mPad168[0x8];
    u64 mUnk170;  // 0x170
    u8 mPad178[0x8];
    u64 mUnk180;  // 0x180
    u8 mPad188[0x8];
    u64 mUnk190;  // 0x190
    u8 mPad198[0x8];
    u64 mUnk1A0;  // 0x1A0
};

void Fn_71005DD22C(Obj5DD22C* self) __asm__("Fn_71005DD22C");

// 0x71005DD22C
void Fn_71005DD22C(Obj5DD22C* self) {
    u64 v0 = self->mUnk1A0;
    if (self->mUnk190 != v0) {
        if (v0 != 0) {
            u64 t4 = (u64)HeapOwner((void*)v0);
            if (t4 != 0) {
                ((u64 (*)(u64, u64))VtableEntry(t4, 0x30))(t4, v0);
            }
        }
    } else {
        At<void*>(self, 0x190) = (u8*)self + 0x188;
    }
    u64 v8 = self->mUnk180;
    u64 v9 = self->mUnk170;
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
                Pair2 p1 = ((Pair2 (*)(u64, u64))VtableEntry(t9, 0x30))(t9, v8);  // warm 300
                m23 = p1.y;  // warm 300
            }
            m29 = m23;
        }
        m35 = m29;
    } else {
        At<void*>(self, 0x170) = (u8*)self + 0x168;
        m35 = v8;
    }
    u32 m37 = DROP_REF_COUNT(self->mUnk160);
    u64 m43;
    if ((s32)m37 <= 0) {
        u64 v17 = self->mUnk160;
        Pair2 p2 = ((Pair2 (*)(u64, u64))VtableEntry(v17, 0x8))(v17, m35);
        m43 = p2.y;
    } else {
        m43 = m35;
    }
    u64 v20 = self->mUnk150;
    u64 v21 = (u64)(s32)self->mUnk148;
    u64 m52;
    u64 m51;
    if ((u32)v21 != 0) {
        u64 t14 = v20 + (v21 << 4);
        u64 m49;
        u64 l1 = m43;
        u64 l2 = v20;
        for (;;) {  // warm
            u32 m45 = DROP_REF_COUNT(At<u64>(l2, 0x8));  // warm 10
            u64 m47;  // warm 10
            if ((s32)m45 > 0) {  // warm 10
                m47 = l1;  // warm 10
            } else {
                u64 v23 = At<u64>(l2, 0x8);  // warm 10
                Pair2 p3 = ((Pair2 (*)(u64, u64))VtableEntry(v23, 0x8))(v23, l1);  // warm 10
                m47 = p3.y;  // warm 10
            }
            if ((u64)l2 + 0x10 != t14) {  // warm 10
                l1 = m47;  // warm 10
                l2 = (u64)l2 + 0x10;  // warm 10
                continue;  // warm 10
            }
            m49 = m47;  // warm 10
            break;  // warm 10
        }
        m52 = self->mUnk150;
        m51 = m49;
    } else {
        m52 = v20;
        m51 = m43;
    }
    u64 v27 = self->mUnk140;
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
                Pair2 p4 = ((Pair2 (*)(u64, u64))VtableEntry(t23, 0x30))(t23, m52);
                m54 = p4.y;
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
        u64 t24 = v34 + (v35 << 4);
        u64 l4 = m58;
        u64 l5 = v34;
        for (;;) {
            u32 m60 = DROP_REF_COUNT(At<u64>(l5, 0x8));
            u64 m62;
            if ((s32)m60 > 0) {
                m62 = l4;
            } else {
                u64 v37 = At<u64>(l5, 0x8);
                Pair2 p5 = ((Pair2 (*)(u64, u64))VtableEntry(v37, 0x8))(v37, l4);
                m62 = p5.y;
            }
            if ((u64)l5 + 0x10 != t24) {
                l4 = m62;
                l5 = (u64)l5 + 0x10;
                continue;
            }
            break;
        }
        m67 = self->mUnk130;
    } else {
        m67 = v34;
    }
    if (self->mUnk120 != m67) {
        if (m67 != 0) {
            u64 t33 = (u64)HeapOwner((void*)m67);
            if (t33 != 0) {
                Pair2 p6 = ((Pair2 (*)(u64, u64))VtableEntry(t33, 0x30))(t33, m67);
                u64 y6 = p6.y;
            }
        }
    } else {
        At<void*>(self, 0x120) = (u8*)self + 0x118;
    }
    u8* v48 = (u8*)self->mUnk108;
    if (v48 != 0) {
        u32 t34 = __atomic_fetch_sub(&At<u32>(v48, 0x8), 1, __ATOMIC_ACQ_REL);
        u32 m76 = t34 != 1;
        if (m76 == 0) {
            Pair2 p7 = Free(self->mUnk108);
            u64 y7 = p7.y;
        }
    }
    u8* v50 = (u8*)self->mUnkF0;
    if (v50 != 0) {
        u32 t38 = __atomic_fetch_sub(&At<u32>(v50, 0x8), 1, __ATOMIC_ACQ_REL);
        u32 m83 = t38 != 1;
        if (m83 == 0) {
            Pair2 p8 = Free(self->mUnkF0);
            u64 y8 = p8.y;
        }
    }
    DestroyDtor4C5F40((u8*)self + 0x8);
}
