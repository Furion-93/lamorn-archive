// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

u64 Fn_7100216C04(u64) __asm__("Fn_7100216C04");
u64 Fn_7100216C10(u64, void*) __asm__("Fn_7100216C10");
Result Fn_7100216C94(void*, u64) __asm__("Fn_7100216C94");
Result MakeEmpty() __asm__("Fn_7100569364");
u64 FindEntity5C5260(u64, u64) __asm__("_Z16FindEntity5C5260RK8ParamSetP11EntityWorld");

struct Obj216AEC {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0xA24];
    f32 mUnkA4C;  // 0xA4C
};

u32 Fn_7100216AEC(Obj216AEC* self, u64 a1) __asm__("Fn_7100216AEC");

// 0x7100216AEC
[[gnu::cold]] u32 Fn_7100216AEC(Obj216AEC* self, u64 a1) {
    alignas(8) u8 loc98[0x8];
    alignas(8) u8 loc38[0x48];
    alignas(16) u8 loc30[0x8];
    alignas(8) u8 loc28[0x8];
    alignas(16) u8 loc20[0x8];
    alignas(8) u8 loc18[0x8];
    alignas(16) u8 loc10[0x8];
    alignas(8) u8 loc8[0x8];
    alignas(16) u8 loc0[0x8];
    u64 result2;
    f32 made = 0.200000003f;
    if (self->mUnkA4C < made) {
        result2 = FindEntity5C5260(self->mUnk20, a1);  // count 400
        if (result2 != 0) {  // count 400
            u64 made2 = Fn_7100216C04(result2);
            u64 second = At<u64>(made2, 0x8);
            new (loc98 + 0x0) Result(Fn_7100216C94((u8*)self, a1));
            new (loc30 + 0x0) Result(MakeEmpty());
            new (loc28 + 0x0) Result(MakeEmpty());
            new (loc20 + 0x0) Result(MakeEmpty());
            new (loc18 + 0x0) Result(MakeEmpty());
            new (loc10 + 0x0) Result(MakeEmpty());
            new (loc8 + 0x0) Result(MakeEmpty());
            new (loc0 + 0x0) Result(MakeEmpty());
            u32 first = At<u32>(loc98, 0);
            At<u32>(loc38, 0x8) = first;
            At<u32>(loc38, 0xC) = At<u32>(loc98, 0x4);
            u32 first2 = At<u32>(loc30, 0);
            At<u32>(loc38, 0x10) = first2;
            At<u32>(loc38, 0x14) = At<u32>(loc30, 0x4);
            u32 first3 = At<u32>(loc28, 0);
            At<u32>(loc38, 0x18) = first3;
            At<u32>(loc38, 0x1C) = At<u32>(loc28, 0x4);
            u32 first4 = At<u32>(loc20, 0);
            At<u32>(loc38, 0x20) = first4;
            At<u32>(loc38, 0x24) = At<u32>(loc20, 0x4);
            u32 first5 = At<u32>(loc18, 0);
            At<u32>(loc38, 0x28) = first5;
            At<u32>(loc38, 0x2C) = At<u32>(loc18, 0x4);
            u32 first6 = At<u32>(loc10, 0);
            At<u32>(loc38, 0x30) = first6;
            At<u32>(loc38, 0x34) = At<u32>(loc10, 0x4);
            u32 first7 = At<u32>(loc8, 0);
            At<u32>(loc38, 0x38) = first7;
            At<u32>(loc38, 0x3C) = At<u32>(loc8, 0x4);
            u32 first8 = At<u32>(loc0, 0);
            At<u32>(loc38, 0x40) = first8;
            At<u32>(loc38, 0x44) = At<u32>(loc0, 0x4);
            u32 constant = 0x7E09D68D;
            asm volatile("" : "+r"(constant));
            asm volatile("" : : : "memory");
            asm volatile("" : : : "memory");
            At<u32>(loc38, 0) = constant;
            At<u32>(loc38, 0x4) = 0x8;
            asm volatile("" : : : "memory");
            f32 made3 = __builtin_bit_cast(f32, (u32)0x42C80000);
            asm volatile("" : "+w"(made3));
            u64 made4 = Fn_7100216C10(second, loc38 + 0x0);
            result2 = (u64)((made4 < (u64)0xFFFFFFFF00000000));
        }
    } else {
        result2 = (u64)0;
    }
    return (u32)result2;
}
