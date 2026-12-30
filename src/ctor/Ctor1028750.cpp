// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

struct Floats3 {
    f32 v[3];
};

struct Floats3f {
    f32 f0, f1, f2;
};

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 Vtable_71017BDFD8[] __asm__("g_71017BDFD8");
Result Fn_71001960E0(void*, void*) __asm__("Fn_71001960E0");
void Fn_710033BB38(void*, u64) __asm__("Fn_710033BB38");
void Fn_7100379748(void*, void*) __asm__("Fn_7100379748");
Floats3f BoxCenter048F28(void*) __asm__("_Z15BoxCenter048F28PK9Box048F28");
void ConstructBoxShape9F1ED8(u64, void*) __asm__("_Z23ConstructBoxShape9F1ED8P14BoxShape9F1ED8PK10Aabb9F1ED8");
void KeyRefSet541A50_Clear(void*) __asm__("_ZN15KeyRefSet541A505ClearEv");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");
void RawMemcpy(void*, u64, u64) __asm__("memcpy");

struct Obj1028750 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x80];
    u64 mUnkA8;  // 0xA8
    u64 mUnkB0;  // 0xB0
    u64 mUnkB8;  // 0xB8
    u8 mUnkC0;  // 0xC0
};

u32 Init1028750(Obj1028750* self, u8* a1);

// 0x7101028750
u32 Init1028750(Obj1028750* self, u8* a1) {
    alignas(8) u8 loc68[0x18];
    alignas(16) u8 loc50[0x18];
    alignas(8) u8 loc8[0x48];
    f32 first = At<f32>(a1, 0);
    f32 value4 = At<f32>(a1, 4);
    f32 valueC = At<f32>(a1, 0xC);
    f32 second = At<f32>(a1, 8);
    u64 field20 = self->mUnk20;
    asm volatile("" : "+r"(field20));
    f32 made = valueC - first;
    f32 third = At<f32>(a1, 0x10);
    asm volatile("" : "+w"(third));
    f32 value14 = At<f32>(a1, 0x14);
    u64 value38 = At<u64>(field20, 0x38);
    f32 made2 = third - value4;
    f32 made3 = value14 - second;
    f32 value30 = At<f32>(value38, 0x30);
    asm volatile("" : "+w"(value30));
    f32 value34 = At<f32>(value38, 0x34);
    asm volatile("" : "+w"(value34));
    f32 made4 = made / value30;
    f32 made5 = made2 / value34;
    f32 made6 = made3 / At<f32>(value38, 0x38);
    f32 made7 = 0.5f;
    f32 part = made4;
    f32 made8 = made7 * part;
    f32 part2 = made5;
    f32 made9 = part2 * made7;
    f32 made10 = made7 * made6;
    asm volatile("" : "+w"(made10));
    Floats3 made11 = __builtin_bit_cast(Floats3, BoxCenter048F28(a1));
    f32 made12 = made11.v[0];
    f32 made13 = made11.v[1];
    f32 made14 = made11.v[2];
    f32 made15 = made12 - made8;
    f32 made16 = made13 - made9;
    f32 made17 = made14 - made10;
    Floats3 made18 = __builtin_bit_cast(Floats3, BoxCenter048F28(a1));
    f32 made19 = made18.v[0];
    f32 made20 = made18.v[1];
    f32 made21 = made18.v[2];
    f32 inner = made8 + made19;
    f32 inner2 = made9 + made20;
    At<f32>(loc68, 0) = made15;
    f32 inner3 = made21 + made10;
    At<f32>(loc68, 4) = made16;
    At<f32>(loc68, 8) = made17;
    At<f32>(loc68, 0xC) = inner;
    At<f32>(loc68, 0x10) = inner2;
    At<f32>(loc68, 0x14) = inner3;
    KeyRefSet541A50_Clear((u8*)self + 0x70);
    Fn_710033BB38((u8*)self + 0x70, 1);
    u8* copy = (u8*)kAllocTag;
    u64 made22 = AllocTagged(0x30, copy, 0);
    ConstructBoxShape9F1ED8(made22, loc68);
    At<u64>(loc8, 0) = made22;
    u64 made23 = AllocTagged(0x18, copy, 0);
    At<u32>(made23, 8) = 1;
    At<u64>(made23, 0) = (u64)((u8*)Vtable_71017BDFD8);
    At<u64>(made23, 0x10) = made22;
    At<u64>(loc8, 8) = made23;
    Fn_7100379748((u8*)self + 0x70, loc8);
    u64 inner4 = 8 + At<u64>(loc8, 8);
    u32 made24 = __atomic_sub_fetch((u32*)(inner4), 1, __ATOMIC_ACQ_REL);
    if ((s32)made24 <= 0) {
        u64 second2 = At<u64>(loc8, 8);  // warm 10
        u64 method = At<u64>(At<u64>(second2, 0), 8);  // warm 10
        ((void (*)(u64))method)(second2);  // warm 10
    }
    u64 value382 = At<u64>(field20, 0x38);
    RawMemcpy(loc8, value382, 0x30);
    u32 value383 = At<u32>(value382, 0x38);
    u64 value302 = At<u64>(value382, 0x30);
    At<u64>(loc8, 0x3C) = 0;
    At<u32>(loc8, 0x44) = 0;
    At<u32>(loc8, 0x38) = value383;
    At<u64>(loc8, 0x30) = value302;
    new (loc50) Result(Fn_71001960E0((u8*)self + 0x70, loc8));
    u64 first2 = At<u64>(loc50, 0);
    self->mUnkA8 = first2;
    self->mUnkB0 = At<u64>(loc50, 8);
    self->mUnkB8 = At<u64>(loc50, 0x10);
    self->mUnkC0 = 1;
    return 1;
}
