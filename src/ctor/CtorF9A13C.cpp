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
void InitF9A13C(ObjF9A13C* self, u64 a1) {  // hot
    u8* v0 = (u8*)(self->mUnk40);
    asm volatile("" : : "r"(v0));
    u8* m26;
    if ((u64)v0 != 0) {
        u32 t0 = __atomic_fetch_sub(&At<u32>(v0, 0x8), 1, __ATOMIC_ACQ_REL);  // count 194
        u8* m20;  // count 194
        if ((t0 != 1) != 0) {
            m20 = (u8*)(a1);
        } else {
            u8* v1 = (u8*)(self->mUnk40);  // count 188
            u8* m14;  // count 188
            if ((u64)v1 == 0) {  // count 188
                m14 = v1;
            } else {
                u8* t8 = (u8*)((u64)HeapOwner((void*)v1));
                u8* m8;  // count 100000
                if ((u64)t8 == 0) {  // count 100000
                    m8 = v1;
                } else {
                    Pair2 p0 = ((Pair2 (*)(u64, u64))VtableEntry(t8, 0x30))((u64)t8, (u64)v1);  // count 182
                    m8 = (u8*)(p0.y);  // count 182
                }
                m14 = m8;
            }
            m20 = m14;
        }
        m26 = m20;
    } else {
        m26 = (u8*)(a1);
    }
    self->mVtable = Vtable_71017BDA60;  // count 100000
    if (self->mUnk28 != 0) {  // count 100000
        u8* v9 = (u8*)(self->mUnk30);  // count 170
        if ((u64)v9 != 0) {  // count 170
            ((Pair2 (*)(u64, u64))VtableEntry(v9, 0x8))((u64)v9, (u64)m26);  // count 167
        }
    }
    if (self->mUnk08 != 0) {  // count 100000
        u8* v13 = (u8*)(self->mUnk10);  // count 179
        if ((u64)v13 != 0) {  // count 179
            DestroySharedArrays((u64)v13);  // count 176
            u8* t13 = (u8*)((u64)HeapOwner((void*)v13));  // count 176
            if ((u64)t13 != 0) {  // count 176
                ((void (*)(u64, u64))VtableEntry(t13, 0x30))((u64)t13, (u64)v13);  // count 173
            }
        }
    }
    u8* t18 = (u8*)((u64)HeapOwner(self));  // count 185
    if ((u64)t18 == 0) {  // count 185
        return;
    }
    u64 v25 = At<u64>(At<u64>(t18, 0), 0x30);  // count 100000
    ((u64 (*)(u64, void*, u64))v25)((u64)t18, self, v25);  // count 100000
}
