// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
void Fn_RBTreeInsertFixup(void*, u64) __asm__("_Z17RBTreeInsertFixupP12RBTreeAnchorP6RBNode");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct ObjF11778 {
    u8 mPad0[0x4];
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
};

u64 Fn_7100F11778(ObjF11778* self, u8* a1, u64 a2) __asm__("Fn_7100F11778");

// 0x7100F11778
u64 Fn_7100F11778(ObjF11778* self, u8* a1, u64 a2) {
    u32 v0 = At<u32>(a1, 0x10);
    u64 m14;
    if (v0 > 0x3u) {
        m14 = 0x0;
    } else {
        u64 m7;
        switch (v0) {
        case 0:
            {
                u64 r0 = Fn__ZnamPKcPv(0x48, G_71013B3A56, 0x0);
                At<u64>((void*)r0, 0x10) = 0x0;
                At<u32>((void*)r0, 0x18) = 0x0;
                At<u64>((void*)r0, 0x0) = 0x0;
                At<u64>((void*)r0, 0x8) = 0x0;
                Fn_memcpy((u8*)r0 + 0x1C, a2, 0x2C);
                u32 v1 = self->mUnk04;
                self->mUnk10 = r0;
                self->mUnk18 = r0;
                u32 t0 = (u32)(v1 + 0x1u);
                self->mUnk08 = r0;
                self->mUnk04 = t0;
                m7 = r0;
            }
            break;
        case 1:
            {
                u64 v2 = At<u64>(a1, 0x0);
                Fn_memcpy((u8*)v2 + 0x1C, a2, 0x2C);
                u64 v3 = At<u64>(a1, 0x0);
                m7 = v3;
            }
            break;
        case 2:
            {
                u64 v4 = At<u64>(a1, 0x0);
                u64 r3 = Fn__ZnamPKcPv(0x48, G_71013B3A56, 0x0);
                At<u64>((void*)r3, 0x0) = 0x0;
                At<u64>((void*)r3, 0x8) = 0x0;
                At<u64>((void*)r3, 0x10) = v4;
                At<u32>((void*)r3, 0x18) = 0x1;
                Fn_memcpy((u8*)r3 + 0x1C, a2, 0x2C);
                At<u64>((void*)v4, 0x0) = r3;
                u64 v5 = self->mUnk08;
                if (!((u8*)v4 != (u8*)v5)) {
                    self->mUnk08 = r3;
                }
                u32 v6 = self->mUnk04;
                u32 t1 = (u32)(v6 + 0x1u);
                self->mUnk04 = t1;
                Fn_RBTreeInsertFixup((u8*)self + 0x8, r3);
                m7 = r3;
            }
            break;
        case 3:
            {
                u64 v7 = At<u64>(a1, 0x0);
                u64 r6 = Fn__ZnamPKcPv(0x48, G_71013B3A56, 0x0);
                At<u64>((void*)r6, 0x0) = 0x0;
                At<u64>((void*)r6, 0x8) = 0x0;
                At<u64>((void*)r6, 0x10) = v7;
                At<u32>((void*)r6, 0x18) = 0x1;
                Fn_memcpy((u8*)r6 + 0x1C, a2, 0x2C);
                At<u64>((void*)v7, 0x8) = r6;
                u64 v8 = self->mUnk10;
                if (!((u8*)v7 != (u8*)v8)) {
                    self->mUnk10 = r6;
                }
                u32 v9 = self->mUnk04;
                u32 t2 = (u32)(v9 + 0x1u);
                self->mUnk04 = t2;
                Fn_RBTreeInsertFixup((u8*)self + 0x8, r6);
                m7 = r6;
            }
            break;
        }
        m14 = m7;
    }
    return m14;
}
