// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_71011E00B4(void*, void*) __asm__("Fn_71011E00B4");
u64 Fn_Init11E0024(u64, u32, void*) __asm__("_Z11Init11E0024P10Obj11E0024jPh");
void Fn_RBTreeInsertFixup(void*, u64) __asm__("_Z17RBTreeInsertFixupP12RBTreeAnchorP6RBNode");
void Fn_String_aSEOS_(void*, void*) __asm__("_ZN6StringaSEOS_");

struct Obj11DFF00 {
    u8 mPad0[0x4];
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
};

u64 Fn_71011DFF00(Obj11DFF00* self, u8* a1, u8* a2) __asm__("Fn_71011DFF00");

// 0x71011DFF00
u64 Fn_71011DFF00(Obj11DFF00* self, u8* a1, u8* a2) {
    u32 v0 = At<u32>(a1, 0x10);
    u64 m15;
    if (v0 > 0x3u) {
        m15 = 0x0;
    } else {
        u64 m7;
        switch (v0) {
        case 0:
            {
                u64 r0 = Fn_Init11E0024(0x0, 0x0, a2);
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
                Fn_String_aSEOS_((u8*)v2 + 0x1C, a2);
                Fn_71011E00B4((u8*)v2 + 0x34, (u8*)a2 + 0x18);
                u64 v3 = At<u64>(a1, 0x0);
                m7 = v3;
            }
            break;
        case 2:
            {
                u64 v4 = At<u64>(a1, 0x0);
                u64 r3 = Fn_Init11E0024(v4, 0x1, a2);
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
                u64 r5 = Fn_Init11E0024(v7, 0x1, a2);
                At<u64>((void*)v7, 0x8) = r5;
                u64 v8 = self->mUnk10;
                if (!((u8*)v7 != (u8*)v8)) {
                    self->mUnk10 = r5;
                }
                u32 v9 = self->mUnk04;
                u32 t2 = (u32)(v9 + 0x1u);
                self->mUnk04 = t2;
                Fn_RBTreeInsertFixup((u8*)self + 0x8, r5);
                m7 = r5;
            }
            break;
        }
        m15 = m7;
    }
    return m15;
}
