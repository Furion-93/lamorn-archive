// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/HeapOwner.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017BDA60[] __asm__("g_71017BDA60");
void DestroySharedArrays(u64) __asm__("_ZN12SharedArraysD1Ev");

struct ObjF9A13C {
    void* mVtable;  // 0x00
    u8 mUnk08;  // 0x08
    u8 mPad09[0x7];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x10];
    u8 mUnk28;  // 0x28
    u8 mPad29[0x7];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x8];
    u64 mUnk40;  // 0x40
};

void InitF9A13C(ObjF9A13C* self, u64 a1);

// 0x7100F9A13C
void InitF9A13C(ObjF9A13C* self, u64 a1) {
    u64 v0 = self->mUnk40;
    u64 m26;
    if (v0 != 0) {
        u32 t0 = __atomic_fetch_sub(&At<u32>(v0, 0x8), 1, __ATOMIC_ACQ_REL);  // warm 1
        u64 m20;  // warm 1
        if ((t0 != 1) != 0) {  // warm 1
            m20 = a1;
        } else {  // warm 1
            u64 v1 = self->mUnk40;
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
        m26 = m20;  // warm 1
    } else {
        m26 = a1;
    }
    self->mVtable = Vtable_71017BDA60;
    if (self->mUnk28 != 0) {
        u64 v9 = self->mUnk30;  // warm 1
        if (v9 != 0) {  // warm 1
            Pair2 p1 = ((Pair2 (*)(u64, u64))VtableEntry(v9, 0x8))(v9, m26);
            u64 y1 = p1.y;
        }
    }
    if (self->mUnk08 != 0) {
        u64 v13 = self->mUnk10;
        if (v13 != 0) {
            DestroySharedArrays(v13);
            u64 t13 = (u64)HeapOwner((void*)v13);
            if (t13 != 0) {
                ((void (*)(u64, u64))VtableEntry(t13, 0x30))(t13, v13);
            }
        }
    }
    u64 t18 = (u64)HeapOwner(self);
    if (t18 == 0) {
        return;
    }
    u64 v25 = At<u64>(At<u64>(t18, 0), 0x30);
    ((u64 (*)(u64, void*, u64))v25)(t18, self, v25);
}
