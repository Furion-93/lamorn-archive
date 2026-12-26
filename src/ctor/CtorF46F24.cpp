// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017BDA60[] __asm__("g_71017BDA60");
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));
Pair2 RemoveSlotEntry(u64, u64, u64) __asm__("_Z15RemoveSlotEntryP9EntrySlotim");
void DestroySharedArrays(u64) __asm__("_ZN12SharedArraysD1Ev");

struct ObjF46F24 {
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
    u32 v0 = self->mUnk428;
    u64 m17;
    if (v0 == 0) {
        m17 = a1;
    } else {
        u64 v1 = self->mUnk418;
        u64 m11;
        if (v1 != 0) {
            u64 v2 = At<u64>(G_710182C348, 0);  // warm 1
            u8* v3 = At<u8*>(G_710182C348, 0x10);  // warm 1
            u8* t3 = (u8*)((u64)(v3) + (((v1 - v2) >> 17) & 0x7FFFFFFFFFF8ull));  // warm 1
            u64 v4 = At<u64>(t3, 0);  // warm 1
            u64 v5 = At<u64>(G_710182C368, 0);  // warm 1
            u64 t4 = (v4 == 0) ? v5 : v4;  // warm 1
            u64 m5;  // warm 1
            if (t4 == 0) {  // warm 1
                m5 = v1;
            } else {  // warm 1
                u8* v6 = At<u8*>(t4, 0);
                u64 v7 = At<u64>(v6, 0x30);
                Pair2 p0 = ((Pair2 (*)(u64, u64))v7)(t4, v1);
                u64 r0 = p0.x;
                m5 = p0.y;
            }
            m11 = m5;  // warm 1
        } else {
            m11 = v1;
        }
        m17 = m11;
    }
    u32 v8 = self->mUnkB8;
    u64 m37;
    if (v8 != 0) {
        u64 v9 = self->mUnkA0;  // warm 1
        u64 m23;  // warm 1
        if (v9 == 0) {  // warm 1
            m23 = m17;
        } else {  // warm 1
            u32 v10 = self->mUnkB0;
            u32 v11 = self->mUnkB4;
            Pair2 p1 = RemoveSlotEntry(v9, (u64)v10, (u64)v11);
            u64 r1 = p1.x;
            m23 = p1.y;
        }
        u64 v12 = self->mUnkA8;  // warm 1
        u32 m25 = DROP_REF_COUNT(v12);  // warm 1
        u64 m31;  // warm 1
        if ((s32)m25 > 0) {  // warm 1
            m31 = m23;
        } else {  // warm 1
            u64 v13 = self->mUnkA8;
            u8* v14 = At<u8*>(v13, 0);
            u64 v15 = At<u64>(v14, 0x8);
            Pair2 p2 = ((Pair2 (*)(u64, u64))v15)(v13, m23);
            u64 r2 = p2.x;
            m31 = p2.y;
        }
        m37 = m31;  // warm 1
    } else {
        m37 = m17;
    }
    u64 v16 = self->mUnk98;
    u32 m39 = DROP_REF_COUNT(v16);
    u64 m45;
    if ((s32)m39 <= 0) {
        u64 v17 = self->mUnk98;
        u8* v18 = At<u8*>(v17, 0);
        u64 v19 = At<u64>(v18, 0x8);
        Pair2 p3 = ((Pair2 (*)(u64, u64))v19)(v17, m37);
        u64 r3 = p3.x;
        m45 = p3.y;
    } else {
        m45 = m37;
    }
    u64 v20 = self->mUnk88;
    u64 m51;
    if (v20 != 0) {
        self->mUnk88 = 0;
        u8* v21 = At<u8*>(v20, 0);
        u64 v22 = At<u64>(v21, 0x8);
        Pair2 p4 = ((Pair2 (*)(u64, u64))v22)(v20, m45);
        u64 r4 = p4.x;
        m51 = p4.y;
    } else {
        m51 = m45;
    }
    u64 v23 = self->mUnk48;
    u64 m57;
    if (v23 == 0) {
        m57 = m51;
    } else {
        u8* v24 = At<u8*>(v23, 0);
        u64 v25 = At<u64>(v24, 0x8);
        Pair2 p5 = ((Pair2 (*)(u64, void*))v25)(v23, (u8*)self + 0x40);
        u64 r5 = p5.x;
        m57 = p5.y;
    }
    self->mUnk48 = 0;
    self->mVtable = Vtable_71017BDA60;
    u32 v26 = self->mUnk28;
    if (v26 != 0) {
        u64 v27 = self->mUnk30;
        u64 m63;
        if (v27 == 0) {
            m63 = m57;
        } else {
            u8* v28 = At<u8*>(v27, 0);
            u64 v29 = At<u64>(v28, 0x8);
            Pair2 p6 = ((Pair2 (*)(u64, u64))v29)(v27, m57);
            u64 r6 = p6.x;
            m63 = p6.y;
        }
    }
    u32 v30 = self->mUnk08;
    if (v30 != 0) {
        u64 v31 = self->mUnk10;
        if (v31 != 0) {
            DestroySharedArrays(v31);
            u64 v32 = At<u64>(G_710182C348, 0);
            u8* v33 = At<u8*>(G_710182C348, 0x10);
            u8* t16 = (u8*)((u64)(v33) + (((v31 - v32) >> 17) & 0x7FFFFFFFFFF8ull));
            u64 v34 = At<u64>(t16, 0);
            u64 v35 = At<u64>(G_710182C368, 0);
            u64 t17 = (v34 == 0) ? v35 : v34;
            if (t17 != 0) {
                u8* v36 = At<u8*>(t17, 0);
                u64 v37 = At<u64>(v36, 0x30);
                ((void (*)(u64, u64))v37)(t17, v31);
            }
        }
    }
    u64 v38 = At<u64>(G_710182C348, 0);
    u8* v39 = At<u8*>(G_710182C348, 0x10);
    u8* t21 = (u8*)((u64)(v39) + ((((u64)self - v38) >> 17) & 0x7FFFFFFFFFF8ull));
    u64 v40 = At<u64>(t21, 0);
    u64 v41 = At<u64>(G_710182C368, 0);
    u64 t22 = (v40 == 0) ? v41 : v40;
    if (t22 == 0) {
        return t22;
    }
    u8* v42 = At<u8*>(t22, 0);
    u64 v43 = At<u64>(v42, 0x30);
    return ((u64 (*)(u64, void*, u64))v43)(t22, self, v43);
}
