// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void Fn_71011E00B4(void*, void*) __asm__("Fn_71011E00B4");
u64 Init11E0024(u64, u32, void*) __asm__("_Z11Init11E0024P10Obj11E0024jPh");
void RBTreeInsertFixup(void*, u64) __asm__("_Z17RBTreeInsertFixupP12RBTreeAnchorP6RBNode");
void Fn_String_aSEOS_(void*, void*) __asm__("_ZN6StringaSEOS_");

struct Obj11DFF00 {
    u8 mPad00[0x4];
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
};

struct Arg1_11DFF00 {
    u64 mUnk00;  // 0x00
    u8 mPad08[0x8];
    u32 mUnk10;  // 0x10
};

u64 Fn_71011DFF00(Obj11DFF00* self, Arg1_11DFF00* a1, u8* a2) __asm__("Fn_71011DFF00");

// 0x71011DFF00
u64 Fn_71011DFF00(Obj11DFF00* self, Arg1_11DFF00* a1, u8* a2) {
    u32 v0 = a1->mUnk10;
    u64 m15;
    if (v0 > 3) {
        m15 = 0;
    } else {
        u64 m7;
        switch (v0) {
        case 0:
            {
                u64 r0 = Init11E0024(0, 0, a2);
                u32 v1 = self->mUnk04;
                self->mUnk08 = r0;
                self->mUnk10 = r0;
                self->mUnk18 = r0;
                self->mUnk04 = v1 + 1;
                m7 = r0;
            }
            break;
        case 1:
            {
                u8* v2 = (u8*)a1->mUnk00;
                Fn_String_aSEOS_(v2 + 0x1C, a2);
                Fn_71011E00B4(v2 + 0x34, (u8*)a2 + 0x18);
                m7 = a1->mUnk00;
            }
            break;
        case 2:
            {
                u64 v4 = a1->mUnk00;
                u64 r3 = Init11E0024(v4, 1, a2);
                At<u64>(v4, 0) = r3;
                if (!((u8*)v4 != ((u8*)self->mUnk08))) {
                    self->mUnk08 = r3;
                }
                u32 v6 = self->mUnk04;
                self->mUnk04 = v6 + 1;
                RBTreeInsertFixup((u8*)self + 0x8, r3);
                m7 = r3;
            }
            break;
        case 3:
            {
                u64 v7 = a1->mUnk00;
                u64 r5 = Init11E0024(v7, 1, a2);
                At<u64>(v7, 0x8) = r5;
                if (!((u8*)v7 != ((u8*)self->mUnk10))) {
                    self->mUnk10 = r5;
                }
                u32 v9 = self->mUnk04;
                self->mUnk04 = v9 + 1;
                RBTreeInsertFixup((u8*)self + 0x8, r5);
                m7 = r5;
            }
            break;
        }
        m15 = m7;
    }
    return m15;
}
