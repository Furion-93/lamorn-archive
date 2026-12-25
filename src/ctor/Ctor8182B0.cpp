// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7101A39968[] __asm__("g_7101A39968") __attribute__((aligned(8)));
extern u8 G_7101A3996C[] __asm__("g_7101A3996C") __attribute__((aligned(4)));
u64 Fn_71008183F4(void*, u64, void*) __asm__("Fn_71008183F4");
u64 Fn_7100818488(void*, u64, u64, u64) __asm__("Fn_7100818488");
u64 Fn_710098DEC8(void*, u64, u64) __asm__("Fn_710098DEC8");
u64 Fn_CEntityComponent_SendState(void*, u64, u64) __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");
u64 Fn_FindLinkedEntity7BEFA4(void*, u64) __asm__("_Z22FindLinkedEntity7BEFA4PK17HandleOwner7BEFA4P11EntityWorld");

struct Obj8182B0 {
    u8 mPad0[0x1044];
    u32 mUnk1044;  // 0x1044
    u32 mUnk1048;  // 0x1048
    u8 mPad104C[0xC];
    u32 mUnk1058;  // 0x1058
};

u64 Init8182B0(Obj8182B0* self, u64 a1, u64 a2, u8* a3);

// 0x71008182B0
u64 Init8182B0(Obj8182B0* self, u64 a1, u64 a2, u8* a3) {
    u64 r0 = Fn_71008183F4(self, a1, a3);
    u32 v0 = At<u32>(a3, 0x50);
    if (v0 > 0xDu) {
        return r0;
    } else {
        switch (v0) {
        case 11:
            {
                u32 v1 = self->mUnk1044;
                u32 t0 = (u32)(v1 & 0xFFFFFF7Fu);
                u32 v2 = (u32)At<u8>(a3, 0x4C);
                u32 t1 = (u32)(t0 | (v2 << 7));
                self->mUnk1044 = t1;
                return r0;
            }
        case 2:
        case 3:
        case 4:
        case 5:
        case 6:
        case 8:
        case 9:
        case 12:
            {
                return r0;
            }
        case 7:
            {
                u32 v3 = self->mUnk1048;
                u32 t2 = (u32)(v3 & 0xFFFFFFFEu);
                self->mUnk1048 = t2;
                return r0;
            }
        case 0:
            {
                u32 v4 = self->mUnk1048;
                u32 t3 = (u32)(v4 | 0x1u);
                self->mUnk1048 = t3;
                u32 v5 = At<u32>(G_7101A39968, 0);
                return Fn_CEntityComponent_SendState(self, (u64)v5, a1);
            }
        case 13:
            {
                u64 r2 = Fn_FindLinkedEntity7BEFA4(self, a1);
                if (r2 == 0) {
                    return r2;
                } else {
                    u32 v6 = At<u32>((void*)r2, 0x60C);
                    return Fn_7100818488(self, a1, (u64)v6, 0xFFFFFFFF);
                }
            }
        case 1:
            {
                u32 v7 = self->mUnk1048;
                u32 t4 = (u32)(v7 | 0x2u);
                self->mUnk1048 = t4;
                u32 v8 = At<u32>(G_7101A3996C, 0);
                return Fn_CEntityComponent_SendState(self, (u64)v8, a1);
            }
        case 10:
            {
                u32 v9 = At<u32>(a3, 0x40);
                void* m6;
                u32 m8;
                if ((u32)(v9 + 0x1u) != 0) {
                    m6 = self;
                    m8 = v9;
                } else {
                    u32 v10 = self->mUnk1058;
                    u64 t5 = (u64)((u64)v10 & 0x1FFFFull);
                    u64 t6 = (u64)((Stride<16>*)(u64)a1 + t5);
                    u64 t7 = (u64)((u8*)t6) + 0x570160ull;
                    u64 v11 = At<u64>((void*)t7, 0x0);
                    u64 v12 = At<u64>((void*)v11, 0x0);
                    u64 v13 = At<u64>((void*)v12, 0x10);
                    ((void (*)(u64))v13)(v11);
                    u32 v14 = At<u32>((void*)v11, 0x6C);
                    m6 = self;
                    m8 = v14;
                }
                return Fn_710098DEC8(m6, a1, (u64)m8);
            }
        }
    }
}
