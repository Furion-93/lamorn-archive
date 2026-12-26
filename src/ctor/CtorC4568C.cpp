// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017BDA60[] __asm__("g_71017BDA60");
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));
void DetachAllNodes2F7254(void*) __asm__("_Z20DetachAllNodes2F7254P9TListBaseI9OwnedNodeE");
void DestroySharedArrays(u64) __asm__("_ZN12SharedArraysD1Ev");

struct ObjC4568C {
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
    u8 mPad90[0x30];
    u8 mUnkC0;  // 0xC0
    u8 mPadC1[0x7];
    u64 mUnkC8;  // 0xC8
};

u64 InitC4568C(ObjC4568C* self);

// 0x7100C4568C
u64 InitC4568C(ObjC4568C* self) {
    DetachAllNodes2F7254((u8*)self + 0xD0);
    if (self->mUnkC0 != 0) {
        u64 v1 = self->mUnkC8;
        if (v1 != 0) {
            u64 v3 = At<u64>(At<u64>(v1, 0), 0x8);
            ((void (*)(u64))v3)(v1);
        }
    }
    u64 v4 = self->mUnk88;
    if (v4 != 0) {
        ((void (*)(u64, void*))VtableEntry(v4, 0x8))(v4, (u8*)self + 0x80);
    }
    u64 v7 = self->mUnk48;
    self->mUnk88 = 0;
    u64 m22;
    if (v7 == 0) {
        m22 = v7;
    } else {
        u64 r3 = ((u64 (*)(u64, void*))VtableEntry(v7, 0x8))(v7, (u8*)self + 0x40);
        m22 = r3;
    }
    self->mUnk48 = 0;
    self->mVtable = Vtable_71017BDA60;
    u32 v10 = self->mUnk28;
    u64 m34;
    if (v10 != 0) {
        u64 v11 = self->mUnk30;  // cold
        u64 m28;  // cold
        if (v11 == 0) {  // cold
            m28 = v11;  // cold
        } else {
            u64 r4 = ((u64 (*)(u64))VtableEntry(v11, 0x8))(v11);  // warm 1
            m28 = r4;  // warm 1
        }
        m34 = m28;  // warm 1
    } else {
        m34 = m22;
    }
    if (self->mUnk08 != 0) {
        u64 v15 = self->mUnk10;  // warm 1
        if (v15 == 0) {  // warm 1
            return m34;  // warm 1
        } else {
            DestroySharedArrays(v15);  // warm 1
            u8* v16 = At<u8*>(G_710182C348, 0x10);  // warm 1
            u64 v17 = At<u64>(G_710182C348, 0);  // warm 1
            u64 v18 = At<u64>(v16 + (u64)(((v15 - v17) >> 17) & 0x7FFFFFFFFFF8ull), 0x0);  // warm 1
            u64 v19 = At<u64>(G_710182C368, 0);  // warm 1
            u64 t4 = (v18 == 0) ? v19 : v18;  // warm 1
            if (t4 == 0) {  // warm 1
                return t4;  // warm 1
            } else {
                u64 v21 = At<u64>(At<u64>(t4, 0), 0x30);  // warm 1
                return ((u64 (*)(u64, u64, u64))v21)(t4, v15, v21);  // warm 1
            }
        }
    } else {
        return m34;
    }
}
