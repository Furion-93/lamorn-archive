// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void Fn_7100352428(u64, u64, u32, f32) __asm__("Fn_7100352428");
u64 Fn_710067C5E0(u64, u64, u32, u64, f32) __asm__("Fn_710067C5E0");
u64 Fn_7100758CCC(void*, u64) __asm__("Fn_7100758CCC");

struct Obj10D0574 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x2C];
    u8 mUnk48;  // 0x48
    u8 mPad49[0x9B];
    u32 mUnkE4;  // 0xE4
    u8 mPadE8[0x54];
    u8 mUnk13C;  // 0x13C
};

u64 Init10D0574(Obj10D0574* self, u64 a1, u32 a2, u64 a3, f32 f0);

// 0x71010D0574
u64 Init10D0574(Obj10D0574* self, u64 a1, u32 a2, u64 a3, f32 f0) {
    u64 r0 = Fn_7100758CCC(self, a1);
    u32 v2 = At<u32>(At<u64>(At<u64>(r0, 0x2E8), 0), 0x88);
    u32 t1 = (At<u8>(self->mUnk08, 0x1D9) == 0) ? 0 : (v2 == 0 || v2 == 3);
    if ((u32)a2 == 2) {
        self->mUnk13C = 0;
        self->mUnk48 = 0;
        At<u8>(r0, 0x344) = (u8)(At<u8>(r0, 0x344) & 0xFCu);
        u8* t4 = (u8*)((Stride<16>*)(u64)a1 + ((u64)self->mUnk18 & 0x1FFFFull));
        u64 t5 = (u64)(t4) + 0x570160ull;
        u64 v7 = At<u64>(t5, 0);
        ((void (*)(u64))VtableEntry(v7, 0x10))(v7);
        Fn_7100352428(v7, a1, 0, f0);
        At<u8>(v7, 0x3A1) = 1;
        if (At<u8>(self->mUnk08, 0x1D9) != 0) {
            At<f32>(v7, 0x444) = At<f32>(v7, 0x448);
        }
    } else {
        if ((u32)a2 == 1) {
            if (self->mUnkE4 != v2) {
                u32 t6 = At<u8>(r0, 0x344) & 0xFFFFFFFCu;
                if (t1 == 0) {
                    At<u8>(r0, 0x344) = (u8)(t6 | 1);
                } else {
                    At<u8>(r0, 0x344) = (u8)t6;
                }
            }
        } else {
            if ((u32)a2 == 0) {
                self->mUnk13C = 1;
                u32 t9 = At<u8>(r0, 0x344) & 0xFCu;
                At<u8>(r0, 0x344) = (u8)(t9 | (t1 ^ 1));
                u8* t12 = (u8*)((Stride<16>*)(u64)a1 + ((u64)self->mUnk18 & 0x1FFFFull));
                u64 t13 = (u64)(t12) + 0x570160ull;
                u64 v17 = At<u64>(t13, 0);
                ((void (*)(u64))VtableEntry(v17, 0x10))(v17);
                At<u64>(v17, 0x420) = 0;
                At<u32>(v17, 0x428) = 0;
                At<u32>(v17, 0x444) = 0;
            }
        }
    }
    self->mUnkE4 = v2;
    return Fn_710067C5E0(At<u64>(r0, 0x2E8), a1, (u64)(u32)a2, a3, f0);
}
