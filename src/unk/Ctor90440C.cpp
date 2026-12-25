// Constructor: a vector + weight 1, zeroed state and two copies of a default vector. Names are guesses.
#include "types.h"

struct Vec3_90440C {
    f32 x, y, z;
};

extern const Vec3_90440C kVecA_90440C __asm__("g_71013BFAAC");  // 0x71013BFAAC
extern const Vec3_90440C kVecB_90440C __asm__("g_71013BFAC4");  // 0x71013BFAC4

struct Obj90440C {
    Obj90440C();  // 0x710090440C

    Vec3_90440C mVec;   // 0x00
    f32 mWeight;        // 0x0C
    u64 mUnk10;         // 0x10
    u32 mUnk18;         // 0x18
    Vec3_90440C mA;     // 0x1C
    u64 mUnk28[3];      // 0x28
    u32 mUnk40;         // 0x40
    Vec3_90440C mB;     // 0x44
    u64 mUnk50[2];      // 0x50
};

// m: the two stores of the second default vector are swapped
// 0x710090440C
Obj90440C::Obj90440C() : mVec(kVecA_90440C), mWeight(1.0f), mUnk10(0), mUnk18(0), mA(kVecB_90440C), mUnk28{}, mUnk40(0), mB(kVecB_90440C), mUnk50{} {}
