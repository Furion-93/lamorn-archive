// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/HeapOwner.h"
#include "util/InlineRelease.h"
#include "util/RawMemory.h"

Pair2 Free(u64) __asm__("_Z4FreePv");

struct ObjBDC410 {
    u8 mPad00[0x10];
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x8];
    u64 mUnk40;  // 0x40
    u32 mUnk48;  // 0x48
    u8 mPad4C[0x4];
    u64 mUnk50;  // 0x50
    u8 mPad58[0x8];
    u64 mUnk60;  // 0x60
    u8 mPad68[0x8];
    u64 mUnk70;  // 0x70
    u8 mPad78[0x18];
    u64 mUnk90;  // 0x90
    u8 mPad98[0x8];
    u64 mUnkA0;  // 0xA0
};

void Fn_7100BDC410(ObjBDC410* self, u64 a1) __asm__("Fn_7100BDC410");

// 0x7100BDC410
void Fn_7100BDC410(ObjBDC410* self, u64 a1) {
    u8* v0 = (u8*)self->mUnkA0;
    u64 m26;
    if (v0 != 0) {
        u32 t0 = __atomic_fetch_sub(&At<u32>(v0, 0x8), 1, __ATOMIC_ACQ_REL);  // count 400
        u32 m2 = (u32)(t0 != 1);  // count 400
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
                    Pair2 p0 = ((Pair2 (*)(u64, u64))VtableEntry(t8, 0x30))(t8, v1);
                    m8 = p0.y;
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
    u8* v13 = (u8*)self->mUnk60;
    u64 m52;
    if (v13 != (u8*)v12) {
        u64 m46;
        if (v12 == 0) {
            m46 = v12;
        } else {
            u64 t17 = (u64)HeapOwner((void*)v12);
            u64 m40;
            if (t17 == 0) {
                m40 = v12;
            } else {
                Pair2 p2 = ((Pair2 (*)(u64, u64))VtableEntry(t17, 0x30))(t17, v12);
                m40 = p2.y;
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
        u8* t18 = (u8*)((u64)(v20 + (v21 << 4)));
        u64 m58;
        u64 l1 = m52;
        u64 l2 = v20;
        for (;;) {
            u32 m54 = DROP_REF_COUNT(At<u64>(l2, 0x8));
            u64 m56;
            if ((s32)m54 > 0) {
                m56 = l1;
            } else {
                u64 v23 = At<u64>(l2, 0x8);
                Pair2 p3 = ((Pair2 (*)(u64, u64))VtableEntry(v23, 0x8))(v23, l1);
                m56 = p3.y;
            }
            if ((u8*)((u64)l2 + 0x10) != t18) {
                l1 = m56;
                l2 = (u64)l2 + 0x10;
                continue;
            } else {
                m58 = m56;
                break;
            }
        }
        m61 = self->mUnk50;
        m60 = m58;
    } else {
        m61 = v20;
        m60 = m52;
    }
    u8* v27 = (u8*)self->mUnk40;
    u64 m63;
    if (v27 != (u8*)m61) {
        Pair2 p4 = Free(m61);
        m63 = p4.y;
    } else {
        At<void*>(self, 0x40) = (u8*)self + 0x38;
        m63 = m60;
    }
    u32 m65 = DROP_REF_COUNT(self->mUnk30);
    u64 m67;
    if ((s32)m65 <= 0) {
        u64 v29 = self->mUnk30;
        Pair2 p5 = ((Pair2 (*)(u64, u64))VtableEntry(v29, 0x8))(v29, m63);
        m67 = p5.y;
    } else {
        m67 = m63;
    }
    u64 v32 = self->mUnk20;
    u64 v33 = (u64)(s32)self->mUnk18;
    u64 m76;
    u64 m75;
    if ((u32)v33 != 0) {
        u8* t27 = (u8*)((u64)(v32 + (v33 << 4)));
        u64 m73;
        u64 l4 = m67;
        u64 l5 = v32;
        for (;;) {
            u32 m69 = DROP_REF_COUNT(At<u64>(l5, 0x8));
            u64 m71;
            if ((s32)m69 > 0) {
                m71 = l4;
            } else {
                u64 v35 = At<u64>(l5, 0x8);
                Pair2 p6 = ((Pair2 (*)(u64, u64))VtableEntry(v35, 0x8))(v35, l4);
                m71 = p6.y;
            }
            if ((u8*)((u64)l5 + 0x10) != t27) {
                l4 = m71;
                l5 = (u64)l5 + 0x10;
                continue;
            } else {
                m73 = m71;
                break;
            }
        }
        m76 = self->mUnk20;
        m75 = m73;
    } else {
        m76 = v32;
        m75 = m67;
    }
    if (((u8*)self->mUnk10) != (u8*)m76) {
        ((u64 (*)(u64, u64))Free)(m76, m75);
        return;
    } else {
        At<void*>(self, 0x10) = (u8*)self + 0x8;
        return;
    }
}
