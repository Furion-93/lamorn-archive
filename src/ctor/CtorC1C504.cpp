// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017BDA60[] __asm__("g_71017BDA60");
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));
void Fn_7100019F00(void*) __asm__("Fn_7100019F00");
void FreeGameMemory(u64) __asm__("Fn_71000FBF14");
void Fn_710030C370(u64) __asm__("Fn_710030C370");
void DestroySharedArrays(u64) __asm__("_ZN12SharedArraysD1Ev");

struct ObjC1C504 {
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
    u8 mPad50[0x48];
    u8 mUnk98;  // 0x98
    u8 mPad99[0x7];
    u64 mUnkA0;  // 0xA0
    u8 mPadA8[0x70];
    u64 mUnk118;  // 0x118
};

u64 InitC1C504(ObjC1C504* self);

// 0x7100C1C504
u64 InitC1C504(ObjC1C504* self) {
    u64 v0 = self->mUnk118;
    if (v0 != 0) {
        At<u64>(v0, 0x20) = 0;
        u64 v1 = self->mUnk118;
        if (v1 != 0) {
            u32 m1 = __atomic_sub_fetch(&At<u32>(v1, 0x30), 1, __ATOMIC_ACQ_REL);
            if ((s32)m1 <= 0) {
                FreeGameMemory(v1);  // cold
            }
            self->mUnk118 = 0;
        }
    }
    u64 v2 = self->mUnkA0;
    if (v2 != 0) {
        self->mUnkA0 = 0;  // warm 1
        Fn_710030C370(v2);  // warm 1
        FreeGameMemory(v2);  // warm 1
    }
    if (self->mUnk98 != 0) {
        Fn_7100019F00((u8*)self + 0x80);
    }
    u64 v4 = self->mUnk48;
    u64 m36;
    if (v4 == 0) {
        m36 = v4;
    } else {
        u64 r4 = ((u64 (*)(u64, void*))VtableEntry(v4, 0x8))(v4, (u8*)self + 0x40);
        m36 = r4;
    }
    self->mUnk48 = 0;
    self->mVtable = Vtable_71017BDA60;
    u32 v7 = self->mUnk28;
    u64 m48;
    if (v7 != 0) {
        u64 v8 = self->mUnk30;  // cold
        u64 m42;  // cold
        if (v8 == 0) {  // cold
            m42 = v8;  // cold
        } else {  // cold
            u64 r5 = ((u64 (*)(u64))VtableEntry(v8, 0x8))(v8);  // cold
            m42 = r5;  // cold
        }
        m48 = m42;  // cold
    } else {
        m48 = m36;
    }
    if (self->mUnk08 != 0) {
        u64 v12 = self->mUnk10;  // warm 5
        if (v12 == 0) {  // warm 5
            return m48;  // warm 5
        } else {
            DestroySharedArrays(v12);  // warm 6
            u8* v13 = At<u8*>(G_710182C348, 0x10);  // warm 6
            u64 v14 = At<u64>(G_710182C348, 0);  // warm 6
            u64 v15 = At<u64>(v13 + (u64)(((v12 - v14) >> 17) & 0x7FFFFFFFFFF8ull), 0x0);  // warm 6
            u64 v16 = At<u64>(G_710182C368, 0);  // warm 6
            u64 t8 = (v15 == 0) ? v16 : v15;  // warm 6
            if (t8 == 0) {  // warm 6
                return t8;  // warm 6
            } else {
                u64 v18 = At<u64>(At<u64>(t8, 0), 0x30);  // warm 7
                return ((u64 (*)(u64, u64, u64))v18)(t8, v12, v18);  // warm 7
            }
        }
    } else {
        return m48;
    }
}
