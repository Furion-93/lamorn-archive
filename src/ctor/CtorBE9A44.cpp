// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017BDA60[] __asm__("g_71017BDA60");
extern u8 G_710182C348[] __asm__("g_710182C348");
extern u64 G_710182C368 __asm__("g_710182C368");
Pair2 ReleaseSlotEntryRef(void*) __asm__("_Z19ReleaseSlotEntryRefP12SlotEntryRef");
void DestroySharedArrays(u64) __asm__("_ZN12SharedArraysD1Ev");

struct ObjBE9A44 {
    void* mVtable;  // 0x00
    u8 mUnk08;  // 0x08
    u8 mPad09[0x7];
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
    u32 v0 = self->mUnk428;
    u64 m17;
    if (v0 == 0) {
        m17 = a1;
    } else {
        u64 v1 = self->mUnk418;
        u64 m11;
        if (v1 != 0) {
            u8* v2 = At<u8*>(G_710182C348, 0x10);  // cold
            u8* t3 = (u8*)((u64)(v2) + (((v1 - At<u64>(G_710182C348, 0)) >> 17) & 0x7FFFFFFFFFF8ull));  // cold
            u64 v4 = At<u64>(t3, 0);  // cold
            u64 t4 = (v4 == 0) ? G_710182C368 : v4;  // cold
            u64 m5;  // cold
            if (t4 == 0) {  // cold
                m5 = v1;
            } else {  // cold
                Pair2 p0 = ((Pair2 (*)(u64, u64))VtableEntry(t4, 0x30))(t4, v1);
                m5 = p0.y;
            }
            m11 = m5;  // cold
        } else {
            m11 = v1;
        }
        m17 = m11;
    }
    u32 v8 = self->mUnkB8;
    u64 m23;
    if (v8 != 0) {
        Pair2 p1 = ReleaseSlotEntryRef((u8*)self + 0xA0);  // cold
        m23 = p1.y;  // cold
    } else {
        m23 = m17;
    }
    u32 m25 = DROP_REF_COUNT(self->mUnk98);
    u64 m31;
    if ((s32)m25 <= 0) {
        u64 v10 = self->mUnk98;  // cold
        Pair2 p2 = ((Pair2 (*)(u64, u64))VtableEntry(v10, 0x8))(v10, m23);  // cold
        m31 = p2.y;  // cold
    } else {
        m31 = m23;
    }
    u64 v13 = self->mUnk88;
    u64 m37;
    if (v13 != 0) {
        self->mUnk88 = 0;
        Pair2 p3 = ((Pair2 (*)(u64, u64))VtableEntry(v13, 0x8))(v13, m31);
        m37 = p3.y;
    } else {
        m37 = m31;
    }
    u64 v16 = self->mUnk48;
    u64 m43;
    if (v16 == 0) {
        m43 = m37;
    } else {
        Pair2 p4 = ((Pair2 (*)(u64, void*))VtableEntry(v16, 0x8))(v16, (u8*)self + 0x40);
        m43 = p4.y;
    }
    self->mUnk48 = 0;
    self->mVtable = Vtable_71017BDA60;
    if (self->mUnk28 != 0) {
        u64 v20 = self->mUnk30;
        if (v20 != 0) {
            Pair2 p5 = ((Pair2 (*)(u64, u64))VtableEntry(v20, 0x8))(v20, m43);
            u64 y5 = p5.y;
        }
    }
    if (self->mUnk08 != 0) {
        u64 v24 = self->mUnk10;  // cold
        if (v24 == 0) {  // cold
            return;
        }  // cold
        DestroySharedArrays(v24);
        u8* v25 = At<u8*>(G_710182C348, 0x10);
        u8* t12 = (u8*)((u64)(v25) + (((v24 - At<u64>(G_710182C348, 0)) >> 17) & 0x7FFFFFFFFFF8ull));
        u64 v27 = At<u64>(t12, 0);
        u64 t13 = (v27 == 0) ? G_710182C368 : v27;
        if (t13 == 0) {
            return;
        }
        u64 v30 = (u64)VtableEntry(t13, 0x30);
        ((u64 (*)(u64, u64, u64))v30)(t13, v24, v30);
        return;
    }
}
