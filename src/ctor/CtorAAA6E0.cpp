// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

u64 Fn_7100AAA814(void*, void*, void*) __asm__("Fn_7100AAA814");
void Fn_7100AAA890(void*, u64) __asm__("Fn_7100AAA890");
u32 LookupName632F00(u64, u64, u64) __asm__("_Z16LookupName632F00P11Owner632F00PK6Stringi");
Result NodeMatrixA7714(u64, u64) __asm__("_Z15NodeMatrixA7714PKhj");
u64 ResolveParamsDF31EC16(void*, u64) __asm__("_Z21ResolveParamsDF31EC16P11ObjectTableP15ResolveParamSet");
f32 Vec3Length(void*) __asm__("_Z10Vec3LengthPK9AudioVec3");

struct ObjAAA6E0;

struct RetAAA6E0 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

struct Arg2_AAA6E0 {
    u8 mPad00[0x10];
    u32 mUnk10;  // 0x10
    u8 mPad14[0x4];
    u64 mUnk18;  // 0x18
};

RetAAA6E0 Fn_7100AAA6E0(ObjAAA6E0* self, u64 a1, Arg2_AAA6E0* a2) __asm__("Fn_7100AAA6E0");

// 0x7100AAA6E0
RetAAA6E0 Fn_7100AAA6E0(ObjAAA6E0* self, u64 a1, Arg2_AAA6E0* a2) {
    RetAAA6E0 ret;
    At<u64>((u8*)&ret, 0x8) = 0;
    alignas(16) u8 loc10[0x30];
    f32 value2;
    At<u64>((u8*)&ret, 0x0) = 0;
    f32 value;
    alignas(4) u8 locC[0x4];
    if (At<u32>(a2, 0x10) != 0) {
        u64 made = ResolveParamsDF31EC16(self, a1);
        if (0 != made) {
            u8* made2 = (u8*)&ret;
            Fn_7100AAA890(made2, (s64)(s32)At<u32>(a2, 0x10));
            u32 made3 = LookupName632F00(made, At<u64>(a2, 0x18), 0x3);
            new (loc10 + 0x0) Result(NodeMatrixA7714(made, made3));
            u64 third = (s64)(s32)At<u32>(a2, 0x10);
            if ((u32)third != 0) {
                value = At<f32>(loc10, 0xC);
                u64 inner = third + (third << 1);
                u64 left = inner << 3;
                asm("" : "+r"(left));
                value2 = At<f32>(loc10, 0x1C);
                f32 value3 = At<f32>(loc10, 0x2C);
                u64 index = At<u64>(a2, 0x18);
                for (;;) {
                    u32 made4 = LookupName632F00(made, index, 0x3);
                    At<u32>(locC, 0) = made4;
                    if (made4 != (u32)-1) {
                        new (loc10 + 0x0) Result(NodeMatrixA7714(made, made4));
                        f32 valueC = At<f32>(loc10, 0xC);
                        f32 made5 = valueC - value;
                        f32 value1C = At<f32>(loc10, 0x1C);
                        f32 value2C = At<f32>(loc10, 0x2C);
                        At<f32>(loc10, 0) = made5;
                        At<f32>(loc10, 0x4) = value1C - value2;
                        u8* made6 = (u8*)&ret;
                        At<f32>(loc10, 0x8) = value2C - value3;
                        f32 made7 = Vec3Length(loc10 + 0x0);
                        At<f32>(loc10, 0) = made7;  // count 100000
                        Fn_7100AAA814(made6, locC + 0x0, loc10 + 0x0);
                        asm volatile("" : : : "memory");
                        asm volatile("" : : : "memory");
                        value2 = value1C;
                        value3 = value2C;
                        value = valueC;
                        asm volatile("" : "+w"(value3));
                    }
                    u64 copy = left;
                    index = index + 24;
                    left = left - 24;
                    if (copy == 24) {
                        break;
                    }
                }
            }
            u64 made8 = At<u64>((u8*)&ret, 0x8);
            At<u32>(made8, 0x4) = 0;
        }
    }
    return ret;
}
