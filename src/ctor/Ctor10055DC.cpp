// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"
#include "util/HeapOwner.h"

extern u8 Vtable_71017BDA60[] __asm__("g_71017BDA60");
void DestroySharedArrays(u64, u64) __asm__("_ZN12SharedArraysD1Ev");

struct Obj10055DC {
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
    u8 mPad50[0x30];
    u64 mUnk80;  // 0x80
    u64 mUnk88;  // 0x88
    u64 mUnk90;  // 0x90
    u32 mUnk98;  // 0x98
    u32 mUnk9C;  // 0x9C
};

u64 Init10055DC(Obj10055DC* self);

// 0x71010055DC
u64 Init10055DC(Obj10055DC* self) {  // hot
    u64 v0 = self->mUnk80;
    self->mUnk9C = 0;
    self->mUnk88 = 0;
    self->mUnk90 = 0;
    u64 m11;
    if (v0 == 0) {
        m11 = v0;
    } else {
        u64 t4 = (u64)HeapOwner((void*)v0);
        u64 m5;
        if (t4 == 0) {
            m5 = v0;
        } else {
            u8* v5 = At<u8*>(t4, 0);
            u64 v6 = At<u64>(v5, 0x30);
            Pair2 p0 = ((Pair2 (*)(u64, u64))v6)(t4, v0);
            m5 = p0.y;
        }
        self->mUnk80 = 0;
        m11 = m5;
    }
    u64 v7 = self->mUnk48;
    self->mUnk98 = 0;
    u64 m17;
    if (v7 == 0) {
        m17 = m11;
    } else {
        u8* v8 = At<u8*>(v7, 0);
        u64 v9 = At<u64>(v8, 0x8);
        Pair2 p1 = ((Pair2 (*)(u64, void*))v9)(v7, (u8*)self + 0x40);
        m17 = p1.y;
    }
    self->mUnk48 = 0;
    self->mVtable = Vtable_71017BDA60;
    u32 v10 = self->mUnk28;
    u64 m29;
    if (v10 != 0) {
        u64 v11 = self->mUnk30;  // count 188
        u64 m23;  // count 188
        if (v11 == 0) {  // count 188
            m23 = m17;
        } else {
            u8* v12 = At<u8*>(v11, 0);  // count 185
            u64 v13 = At<u64>(v12, 0x8);  // count 185
            Pair2 p2 = ((Pair2 (*)(u64, u64))v13)(v11, m17);  // count 185
            m23 = p2.y;
        }
        m29 = m23;
    } else {
        m29 = m17;
    }
    u32 v14 = self->mUnk08;  // count 100000
    if (v14 != 0) {  // count 100000
        u64 v15 = self->mUnk10;  // count 197
        if (v15 != 0) {  // count 197
            DestroySharedArrays(v15, m29);  // count 194
            u64 t9 = (u64)HeapOwner((void*)v15);  // count 194
            if (t9 != 0) {  // count 194
                u8* v20 = At<u8*>(t9, 0);  // count 191
                u64 v21 = At<u64>(v20, 0x30);  // count 191
                ((void (*)(u64, u64))v21)(t9, v15);  // count 191
            }
        }
    }
    u64 t14 = (u64)HeapOwner((void*)(u64)self);  // count 100000
    if (t14 == 0) {  // count 100000
        return t14;
    }
    u8* v26 = At<u8*>(t14, 0);  // count 100000
    u64 v27 = At<u64>(v26, 0x30);  // count 100000
    return ((u64 (*)(u64, void*, u64))v27)(t14, self, v27);  // count 100000
}
