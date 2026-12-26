// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void Fn_71010297BC(u64, u64) __asm__("Fn_71010297BC");
u64 Init5B61C8(u64, u32, u64) __asm__("_Z10Init5B61C8P9Obj5B61C8jPh");
void RBTreeInsertFixup(void*, u64) __asm__("_Z17RBTreeInsertFixupP12RBTreeAnchorP6RBNode");

struct Obj10296B8 {
    u8 mPad00[0x4];
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
};

struct Arg1_10296B8 {
    u64 mUnk00;  // 0x00
    u8 mPad08[0x8];
    u32 mUnk10;  // 0x10
};

u64 Fn_71010296B8(Obj10296B8* self, Arg1_10296B8* a1, u64 a2) __asm__("Fn_71010296B8");

// 0x71010296B8
u64 Fn_71010296B8(Obj10296B8* self, Arg1_10296B8* a1, u64 a2) {
    u32 v0 = a1->mUnk10;
    u64 m14;
    if (v0 > 3) {
        m14 = 0;
    } else {
        u64 m7;
        switch (v0) {
        case 0:
            {
                u64 r0 = Init5B61C8(0, 0, a2);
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
                Fn_71010297BC(a1->mUnk00, a2);
                m7 = a1->mUnk00;
            }
            break;
        case 2:
            {
                u64 v4 = a1->mUnk00;
                u64 r2 = Init5B61C8(v4, 1, a2);
                At<u64>(v4, 0) = r2;
                if (!((u8*)v4 != ((u8*)self->mUnk08))) {
                    self->mUnk08 = r2;
                }
                u32 v6 = self->mUnk04;
                self->mUnk04 = v6 + 1;
                RBTreeInsertFixup((u8*)self + 0x8, r2);
                m7 = r2;
            }
            break;
        case 3:
            {
                u64 v7 = a1->mUnk00;
                u64 r4 = Init5B61C8(v7, 1, a2);
                At<u64>(v7, 0x8) = r4;
                if (!((u8*)v7 != ((u8*)self->mUnk10))) {
                    self->mUnk10 = r4;
                }
                u32 v9 = self->mUnk04;
                self->mUnk04 = v9 + 1;
                RBTreeInsertFixup((u8*)self + 0x8, r4);
                m7 = r4;
            }
            break;
        }
        m14 = m7;
    }
    return m14;
}
