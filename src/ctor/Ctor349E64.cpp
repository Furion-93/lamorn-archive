// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kNoRef[] __asm__("g_71013CB294");
void ConstructHitHalf(void*, u64, void*, u64, void*, u64, u64, void*,
                      void*) __asm__("_ZN7HitHalfC2E12EntityHandleRK9HitDamagemRK15GameVariableRefS0_S0_RK13OptionalPlaceRK13OptionalValueINS_8PositionEE");
u64 GetNoDamageAmounts() __asm__("Fn_7100349F30");
u64 GetDamageUnk0C() __asm__("Fn_7100791E20");
void _ZN10DamageInfoC2EiiRK13DamageAmountsRK15GameVariableRefS5_(void*, u64, u64, u64, u64,
                                                                 void*) __asm__("_ZN10DamageInfoC2EiiRK13DamageAmountsRK15GameVariableRefS5_");
void ConstructHitDamage(void*, void*) __asm__("_ZN9HitDamageC2ERK10DamageInfo");
void DestroyObject301C94(void*) __asm__("_ZN2b512Object301C94D1Ev");
void DestroyObject349F3C(void*) __asm__("_ZN2b512Object349F3CD2Ev");

struct Obj349E64;

struct Ret349E64 {
    u8 mPad0[0x18];
};

Ret349E64 Fn_7100349E64(Obj349E64* self) __asm__("Fn_7100349E64");

// 0x7100349E64
Ret349E64 Fn_7100349E64(Obj349E64* self) {
    alignas(4) u8 locC[0x10E4];
    Ret349E64 ret;
    u64 r0 = GetNoDamageAmounts();
    u64 r1 = GetDamageUnk0C();
    _ZN10DamageInfoC2EiiRK13DamageAmountsRK15GameVariableRefS5_(locC + 0x44, 0xFFFFFFFF, 0, r0, r1, kNoRef);
    ConstructHitDamage(locC + 0x4EC, locC + 0x44);
    At<u8>(locC, 0x40) = 0;
    At<u8>(locC, 0xC) = 0;
    ConstructHitHalf(&ret, 0xFFFFFFFF, locC + 0x4EC, 0x8040, kNoRef, 0xFFFFFFFF, 0xFFFFFFFF, locC + 0x10, locC);
    DestroyObject349F3C(locC + 0x4EC);
    DestroyObject301C94(locC + 0x44);
    return ret;
}
