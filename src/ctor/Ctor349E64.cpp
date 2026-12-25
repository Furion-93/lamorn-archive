// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CB294[] __asm__("g_71013CB294");
void Fn_7100302DB0(void*, u64, void*, u64, void*, u64, u64, void*, void*) __asm__("_ZN7HitHalfC2E12EntityHandleRK9HitDamagemRK15GameVariableRefS0_S0_RK13OptionalPlaceRK13OptionalValueINS_8PositionEE");
u64 Fn_7100349F30() __asm__("Fn_7100349F30");
u64 Fn_7100791E20() __asm__("Fn_7100791E20");
void _ZN10DamageInfoC2EiiRK13DamageAmountsRK15GameVariableRefS5_(void*, u64, u64, u64, u64, void*) __asm__("_ZN10DamageInfoC2EiiRK13DamageAmountsRK15GameVariableRefS5_");
void Fn_Init34A008(void*, void*) __asm__("_ZN9HitDamageC2ERK10DamageInfo");
void Fn_b5_Object301C94(void*) __asm__("_ZN2b512Object301C94D1Ev");
void Fn_b5_Object349F3C(void*) __asm__("_ZN2b512Object349F3CD2Ev");

struct Obj349E64 {
    u8 mData[1];
};

struct Ret349E64 {
    u8 mPad0[0x18];
};

Ret349E64 Fn_7100349E64(Obj349E64* self) __asm__("Fn_7100349E64");

// 0x7100349E64
Ret349E64 Fn_7100349E64(Obj349E64* self) {
    alignas(4) u8 locC[0x10E4];
    Ret349E64 ret;
    u64 r0 = Fn_7100349F30();
    u64 r1 = Fn_7100791E20();
    _ZN10DamageInfoC2EiiRK13DamageAmountsRK15GameVariableRefS5_((locC + 0x44), 0xFFFFFFFF, 0x0, r0, r1, G_71013CB294);
    Fn_Init34A008((locC + 0x4EC), (locC + 0x44));
    At<u8>(locC, 0x40) = 0x0;
    At<u8>(locC, 0xC) = 0x0;
    Fn_7100302DB0(&ret, 0xFFFFFFFF, (locC + 0x4EC), 0x8040, G_71013CB294, 0xFFFFFFFF, 0xFFFFFFFF, (locC + 0x10), (locC + 0x0));
    Fn_b5_Object349F3C((locC + 0x4EC));
    Fn_b5_Object301C94((locC + 0x44));
    return ret;
}
