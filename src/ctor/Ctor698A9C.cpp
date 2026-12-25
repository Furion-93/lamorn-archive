// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710069D868[] __asm__("g_710069D868");
u64 Fn_710057828C(u64) __asm__("Fn_710057828C");
u64 Fn_7100698BBC(u64, void*) __asm__("Fn_7100698BBC");
u64 Fn_7100698BDC(u64, void*) __asm__("Fn_7100698BDC");
void Fn_7100698D84(u64, void*, void*, u64) __asm__("Fn_7100698D84");

struct Obj698A9C {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x10];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x78];
    u64 mUnkC8;  // 0xC8
    u8 mPadD0[0x18];
    u32 mUnkE8;  // 0xE8
};

void Fn_7100698A9C(Obj698A9C* self, u8* a1, u8* a2) __asm__("Fn_7100698A9C");

// 0x7100698A9C
void Fn_7100698A9C(Obj698A9C* self, u8* a1, u8* a2) {
    alignas(8) u8 loc0[0x20];
    alignas(4) u8 loc3C[0x4];
    u32 v0 = self->mUnkE8;
    if (!((u32)(v0 + 0x1u) != 0)) {
        u64 v1 = self->mUnkC8;
        u32 m20;
        if (v1 == 0) {
            u32 v2 = self->mUnkE8;
            m20 = v2;
        } else {
            u64 v3 = At<u64>((void*)v1, 0x0);
            u32 v4 = At<u32>(a2, 0x0);
            u64 v5 = At<u64>((void*)v3, 0x20);
            u64 r0 = ((u64 (*)(u64, void*, void*, u64))v5)(v1, a1, self, (u64)v4);
            u32 m13;
            if ((u32)r0 != 0) {
                u32 v6 = At<u32>(a2, 0x0);  // cold
                self->mUnkE8 = v6;  // cold
                u64 v7 = self->mUnk48;  // cold
                u32 m6;  // cold
                if (v7 == 0) {  // cold
                    m6 = v6;  // cold
                } else {
                    u32 v8 = (u32)self->mUnk1C;  // cold
                    u32 t0 = (u32)(v8 & 0xF8u);  // cold
                    u64 v9 = At<u64>((void*)v7, 0x0);  // cold
                    u32 t1 = (u32)((((u32)(v6 + 0x1u) != 0) ? t0 == 0xD8u : 0) ? 1 : 0);  // cold
                    u64 v10 = At<u64>((void*)v9, 0x10);  // cold
                    ((u64 (*)(u64, void*, u64))v10)(v7, (u8*)self + 0x40, (u64)t1);  // cold
                    u32 v11 = self->mUnkE8;  // cold
                    m6 = v11;  // cold
                }
                m13 = m6;  // cold
            } else {
                u32 v12 = self->mUnkE8;
                m13 = v12;
            }
            m20 = m13;
        }
        if (!((u32)(m20 + 0x1u) != 0)) {
            u64 v13 = self->mUnk30;
            u32 v14 = (u32)At<u8>((void*)v13, 0x24);
            if (!(v14 == 0)) {
                u64 v15 = self->mUnk20;
                u64 r2 = Fn_710057828C(v15);
                At<u32>(loc0, 0x0) = (u32)r2;
                u64 v16 = At<u64>(a1, 0x6F0260);
                u64 r3 = Fn_7100698BDC(v16, (loc0 + 0x0));
                if (!((((u32)r3 >> 0) & 1) == 0)) {
                    u64 v17 = self->mUnk20;
                    u64 v18 = At<u64>(a1, 0x6F0260);
                    u64 r4 = Fn_710057828C(v17);
                    At<u32>(loc3C, 0x0) = (u32)r4;
                    Fn_7100698D84(v18, a1, (loc3C + 0x0), 0x1);
                }
            }
            u64 v19 = self->mUnk20;
            At<void*>(loc0, 0x0) = self;
            At<void*>(loc0, 0x8) = G_710069D868;
            At<u64>(loc0, 0x10) = 0x0;
            At<u64>(loc0, 0x18) = 0x0;
            u64 v20 = At<u64>((void*)v19, 0x90);
            Fn_7100698BBC(v20, (loc0 + 0x0));
        }
    }
}
