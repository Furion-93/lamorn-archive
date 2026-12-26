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
u64 Fn_7100F11778(ObjF11778* self, Arg1_F11778* a1, u64 a2) {
    u32 v0 = a1->mUnk10;
    u64 m14;
    if (v0 > 3) {
        m14 = 0;
    } else {
        u64 m7;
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
                u64 v4 = a1->mUnk00;
                u64 r3 = AllocArrayTagged(0x48, kAllocTag, 0);
                At<u64>((void*)r3, 0) = 0;
                At<u64>((void*)r3, 0x8) = 0;
                At<u64>((void*)r3, 0x10) = v4;
                At<u32>((void*)r3, 0x18) = 1;
                RawMemcpy((u8*)r3 + 0x1C, a2, 0x2C);
                At<u64>((void*)v4, 0) = r3;
                if (!((u8*)v4 != ((u8*)self->mUnk08))) {
                    self->mUnk08 = r3;
                }
                u32 v6 = self->mUnk04;
                u32 t1 = (u32)(v6 + 1);
                self->mUnk04 = t1;
                RBTreeInsertFixup((u8*)self + 0x8, r3);
                m7 = r3;
            }
            break;
        case 3:
            {
                u64 v7 = a1->mUnk00;
                u64 r6 = AllocArrayTagged(0x48, kAllocTag, 0);
                At<u64>((void*)r6, 0) = 0;
                At<u64>((void*)r6, 0x8) = 0;
                At<u64>((void*)r6, 0x10) = v7;
                At<u32>((void*)r6, 0x18) = 1;
                RawMemcpy((u8*)r6 + 0x1C, a2, 0x2C);
                At<u64>((void*)v7, 0x8) = r6;
                if (!((u8*)v7 != ((u8*)self->mUnk10))) {
                    self->mUnk10 = r6;
                }
                u32 v9 = self->mUnk04;
                u32 t2 = (u32)(v9 + 1);
                self->mUnk04 = t2;
                RBTreeInsertFixup((u8*)self + 0x8, r6);
                m7 = r6;
            }
            break;
        }
        m14 = m7;
    }
    return m14;
}
