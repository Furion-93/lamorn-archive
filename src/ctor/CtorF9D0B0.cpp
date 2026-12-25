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


struct ObjF9D0B0 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x18];
    u64 mUnk40;  // 0x40
    u8 mPad48[0x8];
    u64 mUnk50;  // 0x50
    u8 mPad58[0x18];
    u64 mUnk70;  // 0x70
    u8 mPad78[0x8];
    u64 mUnk80;  // 0x80
};

void InitF9D0B0(ObjF9D0B0* self, u64 a1);

// 0x7100F9D0B0
void InitF9D0B0(ObjF9D0B0* self, u64 a1) {
    u64 v0 = self->mUnk80;
    u64 m26;
    if (v0 != 0) {
        u32 m2;  // count 400
        u32 t0 = __atomic_fetch_sub((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // count 400
        m2 = (u32)(t0 != 0x1u);  // count 400
        u64 m20;  // count 400
        if (m2 != 0) {  // count 400
            m20 = a1;
        } else {  // count 400
            u64 v1 = self->mUnk80;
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
    ReleaseRefAtCold((u8*)self + 0x70);
    u64 v12 = self->mUnk50;
    if (v12 != 0) {
        u32 m37;  // count 400
        u32 t13 = __atomic_fetch_sub((u32*)((u8*)v12 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // count 400
        m37 = (u32)(t13 != 0x1u);  // count 400
        if (!(m37 != 0)) {  // count 400
            u64 v13 = self->mUnk50;
            if (!(v13 == 0)) {
                u64 t21 = (u64)HeapOwner((void*)v13);
                if (!(t21 == 0)) {
                    u64 v18 = At<u64>((void*)t21, 0x0);
                    u64 v19 = At<u64>((void*)v18, 0x30);
                    Pair2 p2 = ((Pair2 (*)(u64, u64))v19)(t21, v13);
                    u64 y2 = p2.y;
                }
            }
        }
    }
    ReleaseRefAt((u8*)self + 0x40);
    u64 v24 = self->mUnk20;
    u64 v25 = At<u64>(self, 0x10);
    if (v25 != v24) {
        if (v24 == 0) {
            return;
        } else {
            u64 t30 = (u64)HeapOwner((void*)v24);
            if (t30 == 0) {
                return;
            } else {
                u64 v30 = At<u64>((void*)t30, 0x0);
                u64 v31 = At<u64>((void*)v30, 0x30);
                ((u64 (*)(u64, u64, u64))v31)(t30, v24, v31);
                return;
            }
        }
    } else {
        At<void*>(self, 0x10) = (u8*)self + 0x8;
        return;
    }
}
