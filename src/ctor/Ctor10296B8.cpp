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
[[gnu::cold]] u64 Fn_71010296B8(Obj10296B8* self, Arg1_10296B8* a1, u64 a2) {
    u32 v0 = a1->mUnk10;
    u64 m14;
    if (v0 <= 3) {
        u64 m7;
        u64 node;
        u8* root;
        switch (v0) {
        case 0:
            {
                u64 r0 = Init5B61C8(0, 0, a2);
                u32 v1 = self->mUnk04;
                self->mUnk18 = r0;
                self->mUnk10 = r0;
                self->mUnk08 = r0;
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
                u8* parent = (u8*)a1->mUnk00;
                node = Init5B61C8((u64)parent, 1, a2);
                At<u64>(parent, 0) = node;
                root = (u8*)self + 8;
                if (parent == (u8*)self->mUnk08) {
                    At<u64>(root, 0) = node;
                }
            }
            goto link;
        case 3:
            {
                u8* parent = (u8*)a1->mUnk00;
                node = Init5B61C8((u64)parent, 1, a2);
                At<u64>(parent, 0x8) = node;
                root = (u8*)self + 8;
                if (parent == (u8*)self->mUnk10) {
                    self->mUnk10 = node;
                }
            }
            link:
            self->mUnk04 = self->mUnk04 + 1;
            RBTreeInsertFixup(root, node);
            m7 = node;
            break;
        default:
            __builtin_unreachable();
        }
        m14 = m7;
    } else {
        m14 = 0;
    }
    return m14;
}
