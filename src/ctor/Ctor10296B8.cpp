// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_71010297BC(u64, u64) __asm__("Fn_71010297BC");
u64 Fn_Init5B61C8(u64, u32, u64) __asm__("_Z10Init5B61C8P9Obj5B61C8jPh");
void Fn_RBTreeInsertFixup(void*, u64) __asm__("_Z17RBTreeInsertFixupP12RBTreeAnchorP6RBNode");

struct Obj10296B8 {
    u8 mPad0[0x4];
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
};

u64 Fn_71010296B8(Obj10296B8* self, u8* a1, u64 a2) __asm__("Fn_71010296B8");

// 0x71010296B8
u64 Fn_71010296B8(Obj10296B8* self, u8* a1, u64 a2) {
    u32 v0 = At<u32>(a1, 0x10);
    u64 m14;
    if (v0 > 0x3u) {
        m14 = 0x0;
    } else {
        u64 m7;
        switch (v0) {
        case 0:
            {
                u64 r0 = Fn_Init5B61C8(0x0, 0x0, a2);
                u32 v1 = self->mUnk04;
                self->mUnk08 = r0;
                self->mUnk10 = r0;
                self->mUnk18 = r0;
                u32 t0 = (u32)(v1 + 0x1u);
                self->mUnk04 = t0;
                m7 = r0;
            }
            break;
        case 1:
            {
                u64 v2 = At<u64>(a1, 0x0);
                Fn_71010297BC(v2, a2);
                u64 v3 = At<u64>(a1, 0x0);
                m7 = v3;
            }
            break;
        case 2:
            {
                u64 v4 = At<u64>(a1, 0x0);
                u64 r2 = Fn_Init5B61C8(v4, 0x1, a2);
                At<u64>((void*)v4, 0x0) = r2;
                u64 v5 = self->mUnk08;
                if (!((u8*)v4 != (u8*)v5)) {
                    self->mUnk08 = r2;
                }
                u32 v6 = self->mUnk04;
                u32 t1 = (u32)(v6 + 0x1u);
                self->mUnk04 = t1;
                Fn_RBTreeInsertFixup((u8*)self + 0x8, r2);
                m7 = r2;
            }
            break;
        case 3:
            {
                u64 v7 = At<u64>(a1, 0x0);
                u64 r4 = Fn_Init5B61C8(v7, 0x1, a2);
                At<u64>((void*)v7, 0x8) = r4;
                u64 v8 = self->mUnk10;
                if (!((u8*)v7 != (u8*)v8)) {
                    self->mUnk10 = r4;
                }
                u32 v9 = self->mUnk04;
                u32 t2 = (u32)(v9 + 0x1u);
                self->mUnk04 = t2;
                Fn_RBTreeInsertFixup((u8*)self + 0x8, r4);
                m7 = r4;
            }
            break;
        }
        m14 = m7;
    }
    return m14;
}
