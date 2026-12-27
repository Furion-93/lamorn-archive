// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/HeapOwner.h"
#include "util/InlineRelease.h"
#include "util/RawMemory.h"

struct ObjF9D0B0 {
    u8 mPad00[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x8];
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
    if (v0 != 0) {
        u32 t0 = __atomic_fetch_sub(&At<u32>(v0, 0x8), 1, __ATOMIC_ACQ_REL);  // count 400
        if ((t0 != 1) != 0) {  // count 400
        } else {
            u64 v1 = self->mUnk80;
            if (v1 != 0) {
                u64 t8 = (u64)HeapOwner((void*)v1);
                u64 m8;
                if (t8 == 0) {
                    m8 = v1;
                } else {
                    Pair2 p0 = ((Pair2 (*)(u64, u64))VtableEntry(t8, 0x30))(t8, v1);
                    m8 = p0.y;
                }
            }
        }
    }
    if ((s32)DROP_REF_COUNT(At<u64>((u8*)self + 0x70, 0)) <= 0) {
        u64 rel0 = At<u64>((u8*)self + 0x70, 0);  // count 2
        ((void (*)(u64))VtableEntry(rel0, 0x8))(rel0);  // count 2
    }
    u64 v12 = self->mUnk50;
    if (v12 != 0) {
        u32 t13 = __atomic_fetch_sub(&At<u32>(v12, 0x8), 1, __ATOMIC_ACQ_REL);  // count 400
        if ((t13 != 1) == 0) {  // count 400
            u64 v13 = self->mUnk50;
            if (v13 != 0) {
                u64 t21 = (u64)HeapOwner((void*)v13);
                if (t21 != 0) {
                    Pair2 p2 = ((Pair2 (*)(u64, u64))VtableEntry(t21, 0x30))(t21, v13);
                    u64 y2 = p2.y;
                }
            }
        }
    }
    if ((s32)DROP_REF_COUNT(At<u64>((u8*)self + 0x40, 0)) <= 0) {
        u64 rel1 = At<u64>((u8*)self + 0x40, 0);  // count 1
        ((void (*)(u64))VtableEntry(rel1, 0x8))(rel1);  // count 1
    }
    u64 v24 = self->mUnk20;
    if (self->mUnk10 != v24) {
        if (v24 == 0) {
            return;
        }
        u64 t30 = (u64)HeapOwner((void*)v24);
        if (t30 == 0) {
            return;
        }
        u64 v31 = At<u64>(At<u64>(t30, 0), 0x30);
        ((u64 (*)(u64, u64, u64))v31)(t30, v24, v31);
        return;
    }
    At<void*>(self, 0x10) = (u8*)self + 0x8;
}
