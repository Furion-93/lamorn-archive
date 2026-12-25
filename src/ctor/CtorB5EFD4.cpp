// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));
void Fn_71002105D8(u64) __asm__("Fn_71002105D8");
u64 Fn_710042FD18(void*) __asm__("Fn_710042FD18");
u64 Fn_71005072C4(void*) __asm__("Fn_71005072C4");
u64 Fn_7100507A34(void*) __asm__("Fn_7100507A34");
u64 Fn_7100B5F168(void*) __asm__("Fn_7100B5F168");
u64 Fn_ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Fn_Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct ObjB5EFD4 {
    u8 mPad0[0x48];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x38];
    u64 mUnk88;  // 0x88
    u8 mPad90[0xC8];
    u64 mUnk158;  // 0x158
    u8 mPad160[0x28];
    u64 mUnk188;  // 0x188
    u8 mPad190[0xC39];
    u8 mUnkDC9;  // 0xDC9
};

u64 InitB5EFD4(ObjB5EFD4* self, u64 a1, u8* a2);

// 0x7100B5EFD4
u64 InitB5EFD4(ObjB5EFD4* self, u64 a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    if (v0 != 0x5844454Cu) {
        if ((s32)v0 > (s32)0x49434D4Fu) {
            if (v0 == 0x49434D50u) {  // cold
                return Fn_Node55868C_ClearPending(self);  // cold
            } else {
                if (v0 != 0x49435456u) {  // cold
                    return Fn_710042FD18(self);  // cold
                } else {
                    return Fn_71005072C4(self);  // cold
                }
            }
        } else {
            if (v0 == 0x41434D50u) {  // warm 1
                return Fn_ActivateObject3C29A0(self);  // cold
            } else {  // warm 1
                if (v0 != 0x41435456u) {  // cold
                    return Fn_710042FD18(self);  // cold
                } else {
                    return Fn_7100507A34(self);  // cold
                }
            }
        }
    } else {
        u64 v1 = self->mUnk88;
        if (!(v1 == 0)) {
            u64 v2 = At<u64>((void*)v1, 0x0);
            u64 v3 = At<u64>((void*)v2, 0x8);
            ((void (*)(u64, void*))v3)(v1, (u8*)self + 0x80);
        }
        u64 v4 = self->mUnk188;
        self->mUnk88 = 0x0;
        if (!(v4 == 0)) {
            u64 v5 = At<u64>((void*)v4, 0x0);
            u64 v6 = At<u64>((void*)v5, 0x8);
            ((void (*)(u64, void*))v6)(v4, (u8*)self + 0x180);
        }
        u64 v7 = self->mUnk48;
        self->mUnk188 = 0x0;
        u64 m16;
        if (v7 == 0) {
            m16 = v7;
        } else {
            u64 v8 = At<u64>((void*)v7, 0x0);
            u64 v9 = At<u64>((void*)v8, 0x8);
            u64 r8 = ((u64 (*)(u64, void*))v9)(v7, (u8*)self + 0x40);
            m16 = r8;
        }
        u64 v10 = self->mUnk158;
        self->mUnk48 = 0x0;
        u64 m28;
        if (v10 == 0) {
            m28 = m16;
        } else {
            self->mUnk158 = 0x0;
            Fn_71002105D8(v10);
            u64 v11 = At<u64>(G_710182C348, 0x10);
            u64 v12 = At<u64>(G_710182C348, 0);
            u64 t0 = (u64)(v10 - v12);
            u64 t1 = (u64)(t0 >> 17);
            u64 t2 = (u64)(t1 & 0x7FFFFFFFFFF8ull);
            u64 v13 = At<u64>((u8*)v11 + (u64)t2, 0x0);
            u64 v14 = At<u64>(G_710182C368, 0);
            u64 t4 = (u64)((v13 == 0x0ull) ? v14 : v13);
            u64 m22;
            if (t4 == 0) {
                m22 = t4;
            } else {
                u64 v15 = At<u64>((void*)t4, 0x0);
                u64 v16 = At<u64>((void*)v15, 0x30);
                u64 r10 = ((u64 (*)(u64, u64))v16)(t4, v10);
                m22 = r10;
            }
            m28 = m22;
        }
        u32 v17 = (u32)self->mUnkDC9;
        if (v17 != 0) {
            return Fn_7100B5F168(self);  // cold
        } else {
            return m28;
        }
    }
}
