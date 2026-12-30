// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Floats3 {
    f32 v[3];
};

struct Floats3f {
    f32 f0, f1, f2;
};

u64 Fn_71000AD608(void*, u64) __asm__("Fn_71000AD608");
void Fn_7100E36D90(void*, void*, void*) __asm__("Fn_7100E36D90");
void Fn_710102D750(void*, f32) __asm__("Fn_710102D750");
Floats3f Fn_710102D790(void*) __asm__("Fn_710102D790");
void RawMemcpy(void*, void*, u64) __asm__("memcpy");

struct Obj102D5E4 {
    u8 mPad00[0x18];
    u64 mUnk18;  // 0x18
    u8 mPad20[0x15];
    u8 mUnk35;  // 0x35
    u8 mPad36[0x32];
    u64 mUnk68;  // 0x68
    u8 mPad70[0x19C];
    u8 mUnk20C;  // 0x20C
    u8 mPad20D[0x3DB];
    u8 mUnk5E8;  // 0x5E8
};

u64 Init102D5E4(Obj102D5E4* self, u64 a1);

// 0x710102D5E4
[[gnu::cold]] u64 Init102D5E4(Obj102D5E4* self, u64 a1) {
    alignas(16) u8 loc10[0x10];
    alignas(16) u8 loc0[0x10];
    u64 result = Fn_71000AD608(self, a1);
    if ((self->mUnk35 & 0x1) != 0) {
        u64 field18 = self->mUnk18;  // count 50
        RawMemcpy((u8*)self + 0xB0, (void*)(field18 + 8), 0x30);  // count 50
        Fn_710102D750((u8*)self, At<f32>(field18, 0x44));  // count 50
        u32 value49 = At<u8>(field18, 0x49);  // count 50
        u32 bits = self->mUnk20C & 0xFFFFFFF7;  // count 50
        u32 made = bits | (value49 << 3);  // count 50
        self->mUnk20C = (u8)made;  // count 50
        if (self->mUnk5E8 != 0) {  // count 50
            f32 value5C = At<f32>(field18, 0x5C);
            u8* at258 = (u8*)self + 0x258;
            if (value5C > 0.0) {
                f32 made2 = 0.800000012f;
                asm volatile("" : "+w"(made2));
                f32 made3 = 0.0f;
                asm volatile("" : : : "memory");
                u8* copy = (u8*)self;
                asm volatile("" : : : "memory");
                At<u64>(loc10, 0) = At<u64>(field18, 0x60);
                u32 value68 = At<u32>(field18, 0x68);
                f32 part = value5C;
                f32 part_2 = made2;
                asm volatile("" : "+w"(part_2));
                f32 factor = part_2;
                f32 inner = part * factor + made3;
                At<u32>(loc10, 0x8) = value68;
                At<f32>(loc10, 0xC) = inner;
                Floats3 made4 =
                    __builtin_bit_cast(Floats3, ((Floats3f (*)(void*, u64))Fn_710102D790)(copy, field18 + 80));
                f32 made5 = made4.v[0];
                f32 made6 = made4.v[1];
                f32 made7 = made4.v[2];
                At<f32>(loc0, 0) = made5;
                At<u32>(loc0, 0x4) = 0;
                At<f32>(loc0, 0x8) = made6;
                At<f32>(loc0, 0xC) = made7;
                Fn_7100E36D90(at258, loc0 + 0x0, loc10 + 0x0);
            }
            f32 value7C = At<f32>(field18, 0x7C);
            if (value7C > 0.0) {
                asm volatile("" : : : "memory");
                f32 made8 = 0.800000012f;
                asm volatile("" : "+w"(made8));
                f32 made9 = 0.0f;
                asm volatile("" : "+w"(made9));
                u64 inner2 = field18 + 112;
                asm volatile("" : "+r"(inner2));
                u64 value80 = At<u64>(field18, 0x80);
                asm volatile("" : "+r"(value80));
                u8* copy2 = (u8*)self;
                asm volatile("" : "+r"(copy2));
                At<u64>(loc10, 0) = value80;
                f32 part_3 = made8;
                f32 part_4 = value7C;
                f32 left = part_4;
                f32 right = part_3;
                f32 inner3 = left * right + made9;
                asm("" : "+w"(inner3));
                At<u32>(loc10, 0x8) = At<u32>(field18, 0x88);
                At<f32>(loc10, 0xC) = inner3;
                Floats3 made10 = __builtin_bit_cast(Floats3, ((Floats3f (*)(void*, u64))Fn_710102D790)(copy2, inner2));
                f32 made11 = made10.v[0];
                f32 made12 = made10.v[2];
                At<f32>(loc0, 0) = made11;
                f32 made13 = made10.v[1];
                At<u32>(loc0, 0x4) = 0;
                At<f32>(loc0, 0x8) = made13;
                At<f32>(loc0, 0xC) = made12;
                Fn_7100E36D90(at258, loc0 + 0x0, loc10 + 0x0);
            }
        }
        result = self->mUnk68;  // warm 10
        if (result != 0) {  // warm 10
            u64 made14 = At<u64>(At<u64>(result, 0), 0x20);
            result = ((u64 (*)(u64, u32))made14)(result, 0x60);
            if (result != 0) {
                f32 value98 = At<f32>(field18, 0x98);
                At<u64>(result, 0x30) = At<u64>(field18, 0x90);
                At<f32>(result, 0x38) = value98;
                At<f32>(result, 0x3C) = At<f32>(field18, 0x9C);
                f32 valueA8 = At<f32>(field18, 0xA8);
                At<u64>(result, 0x80) = At<u64>(field18, 0xA0);
                At<f32>(result, 0x88) = valueA8;
            }
        }
    }
    return result;
}
