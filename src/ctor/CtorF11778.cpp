// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
void RBTreeInsertFixup(void*, u64) __asm__("_Z17RBTreeInsertFixupP12RBTreeAnchorP6RBNode");
u64 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");
void RawMemcpy(void*, u64, u64) __asm__("memcpy");

struct ObjF11778 {
    u8 mPad00[0x4];
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
};

struct Arg1_F11778 {
    u64 mUnk00;  // 0x00
    u8 mPad08[0x8];
    u32 mUnk10;  // 0x10
};

u64 Fn_7100F11778(ObjF11778* self, Arg1_F11778* a1, u64 a2) __asm__("Fn_7100F11778");

// 0x7100F11778
[[gnu::cold]] u64 Fn_7100F11778(ObjF11778* self, Arg1_F11778* a1, u64 a2) {
    u32 v0 = a1->mUnk10;
    u64 m14;
    if (v0 <= 3) {
        u64 m7;
        u64 node;
        u8* root;
        switch (v0) {
        case 0:
            {
                u64 r0 = AllocArrayTagged(0x48, kAllocTag, 0);
                At<u64>((void*)r0, 0x10) = 0;
                At<u32>((void*)r0, 0x18) = 0;
                At<u64>((void*)r0, 0) = 0;
                At<u64>((void*)r0, 0x8) = 0;
                RawMemcpy((u8*)r0 + 0x1C, a2, 0x2C);
                u32 v1 = self->mUnk04;
                self->mUnk10 = r0;
                self->mUnk18 = r0;
                u32 t0 = (u32)(v1 + 1);
                self->mUnk08 = r0;
                self->mUnk04 = t0;
                m7 = r0;
            }
            break;
        case 1:
            {
                RawMemcpy(((u8*)a1->mUnk00) + 0x1C, a2, 0x2C);
                m7 = a1->mUnk00;
            }
            break;
        case 2:
            {
                u8* parent = (u8*)a1->mUnk00;
                node = AllocArrayTagged(0x48, kAllocTag, 0);
                At<u64>((void*)node, 0) = 0;
                At<u64>((void*)node, 0x8) = 0;
                At<u64>((void*)node, 0x10) = (u64)parent;
                At<u32>((void*)node, 0x18) = 1;
                RawMemcpy((u8*)node + 0x1C, a2, 0x2C);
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
                node = AllocArrayTagged(0x48, kAllocTag, 0);
                At<u64>((void*)node, 0) = 0;
                At<u64>((void*)node, 0x8) = 0;
                At<u64>((void*)node, 0x10) = (u64)parent;
                At<u32>((void*)node, 0x18) = 1;
                RawMemcpy((u8*)node + 0x1C, a2, 0x2C);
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
