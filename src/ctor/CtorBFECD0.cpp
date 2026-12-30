// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

struct Floats4 {
    f32 v[4];
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 kSegmentBase[] __asm__("g_71013BFD50");
extern u8 G_71018F0BC8[] __asm__("g_71018F0BC8") __attribute__((aligned(8)));
u64 FindNamed(void*, void*, u64, u64) __asm__("Fn_7100065570");
Floats4f TurnFlat(void*, void*, void*) __asm__("Fn_7100152420");
void Fn_7100216650(u64, void*, void*, u64, u32, u64) __asm__("Fn_7100216650");
u64 Fn_71003D9C68(u64, void*, u64) __asm__("Fn_71003D9C68");
u64 Fn_71004BEABC(u64, void*, u64) __asm__("Fn_71004BEABC");
Result QuatPosToMatrix285734(void*, void*) __asm__("_Z21QuatPosToMatrix285734PKfS0_");

struct ObjBFECD0 {
    u8 mPad00[0xA8];
    u32 mUnkA8;  // 0xA8
    u8 mPadAC[0x8];
    u32 mUnkB4;  // 0xB4
    u32 mUnkB8;  // 0xB8
};

u64 Fn_7100BFECD0(ObjBFECD0* self, u8* a1) __asm__("Fn_7100BFECD0");

// the value as one register holds it: what is known about its bits is forgotten
template <class T>
static inline T Held(T value) {
    asm("" : "+r"(value));
    return value;
}

// 0x7100BFECD0
u64 Fn_7100BFECD0(ObjBFECD0* self, u8* a1) {
    alignas(4) u8 loc7C[0x4];
    alignas(4) u8 loc54[0xC];
    alignas(4) u8 loc24[0x30];
    alignas(4) u8 loc14[0x10];
    alignas(8) u8 loc8[0xC];
    u8* page;
    u8* slots;
    u64 found;
    u32 first = At<u32>(G_71018F0BC8, 0);
    u8* inner = a1 + 0x38;
    u32 constant = 0xE5F0B0FD;
    u64 result2 = FindNamed(self, inner, first, constant);
    if ((u32)result2 != -1 && (page = a1 + 0x570000, slots = page + 0x160,
                              found = At<u64>(slots + ((u64)Held(u32((u32)result2 & 0x1FFFF)) << 4), 0), found != 0) &&
        At<u32>(found, 0x18) == (u32)result2 && (At<u8>(found, 0x1C) & 6) == 2) {
        u64 table = At<u64>(found, 0);
        u64 copy = found;
        u64 method = At<u64>(table, 0x10);
        result2 = ((u64 (*)(u64))method)(copy);
        u32 constant2 = 0xC0366DC7;
        if ((u32)result2 == constant2) {
            u32 fieldB4 = self->mUnkB4;
            u64 bits3 = (u64)fieldB4 & 0x1FFFF;
            asm volatile("" : "+r"(bits3));
            u64 made = bits3 << 4;
            u64 inner2 = At<u64>((slots + made), 0);
            u64 table2 = At<u64>(inner2, 0);
            u64 copy2 = inner2;
            u64 method2 = At<u64>(table2, 0x10);
            ((void (*)(u64))method2)(copy2);
            u64 copy3 = inner2;
            u8* copy4 = a1;
            u64 copy5 = found;
            result2 = Fn_71003D9C68(copy3, copy4, copy5);
            if (((u32)result2 & 1) != 0) {
                u64 value20 = At<u64>(found, 0x20);
                u8* copy6 = (u8*)kSegmentBase;
                u8* inner3 = loc54;
                u8* inner4 = loc7C;
                u64 value38 = At<u64>(value20, 0x38);
                u32 constant3 = 0x40C90FDB;
                At<u32>(loc7C, 0) = constant3;
                f32 second = At<f32>(value38, 8);
                f32 value18 = At<f32>(value38, 0x18);
                At<f32>(loc54, 0) = second;
                At<f32>(loc54, 4) = value18;
                f32 value28 = At<f32>(value38, 0x28);
                At<f32>(loc54, 8) = value28;
                Floats4 made2 = __builtin_bit_cast(Floats4, TurnFlat(copy6, inner3, inner4));
                f32 made3 = made2.v[0];
                asm volatile("" : "+w"(made3));
                f32 made4 = made2.v[1];
                f32 made5 = made2.v[2];
                asm volatile("" : "+w"(made5));
                f32 made6 = made2.v[3];
                At<f32>(loc14, 8) = made5;
                At<f32>(loc14, 0xC) = made6;
                f32 value2C = At<f32>(value38, 0x2C);
                u8* inner5 = loc24;
                asm volatile("" : "+r"(inner5));
                At<f32>(loc14, 0) = made3;
                At<f32>(loc14, 4) = made4;
                f32 valueC = At<f32>(value38, 0xC);
                f32 value1C = At<f32>(value38, 0x1C);
                u8* inner6 = loc14;
                u8* inner7 = loc8;
                At<f32>(loc8, 8) = value2C;
                asm volatile("" : : : "memory");
                At<f32>(loc8, 0) = valueC;
                At<f32>(loc8, 4) = value1C;
                new (inner5) Result(QuatPosToMatrix285734(inner6, inner7));
                u32 fieldA8 = self->mUnkA8;
                u64 bits4 = (u64)fieldA8 & 0x1FFFF;
                asm volatile("" : "+r"(bits4));
                u64 made7 = bits4 << 4;
                u64 inner8 = At<u64>((slots + made7), 0);
                u64 table3 = At<u64>(inner8, 0);
                u64 copy7 = inner8;
                u64 method3 = At<u64>(table3, 0x10);
                ((void (*)(u64))method3)(copy7);
                u8* inner9 = loc24;
                u64 copy8 = inner8;
                u8* copy9 = a1;
                u32 constant4 = 1;
                u32 nothing = 0;
                u64 nothing2 = 0;
                Fn_7100216650(copy8, copy9, inner9, constant4, nothing, nothing2);
                u32 fieldB8 = self->mUnkB8;
                u64 bits5 = (u64)fieldB8 & 0x1FFFF;
                asm volatile("" : "+r"(bits5));
                u64 made8 = bits5 << 4;
                u64 inner10 = At<u64>((slots + made8), 0);
                u64 table4 = At<u64>(inner10, 0);
                u64 copy10 = inner10;
                u64 method4 = At<u64>(table4, 0x10);
                ((void (*)(u64))method4)(copy10);
                u64 copy11 = inner10;
                u8* copy12 = a1;
                u32 constant5 = 8;
                result2 = Fn_71004BEABC(copy11, copy12, constant5);
            }
        }
    }
    return result2;
}
