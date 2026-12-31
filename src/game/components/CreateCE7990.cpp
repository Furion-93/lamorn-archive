// Makes a Scannable (Scannable.h). Names are guesses.
#include "Scannable.h"

extern const u8 kScannableVtable[] __asm__("g_710180E108");  // 0x710180E108
void OnSignal() __asm__("Fn_7100239F98");                    // 0x7100239F98
void OnSignal2() __asm__("Fn_71002C7EF8");                   // 0x71002C7EF8
void OnSignal3() __asm__("Fn_7100CC909C");                   // 0x7100CC909C
void OnSignal4() __asm__("Fn_7100CC9140");                   // 0x7100CC9140

inline Scannable::Scannable(ComponentCreateDesc* desc)
    : Component(desc, kScannableVtable),
      mListener(this, OnSignal),
      mListener2(this, OnSignal2),
      mListener3(this, OnSignal3),
      mListener4(this, OnSignal4),
      mScanFlags(kNoRank | kNotPickable | kIsOutOfView) {}

Scannable* CreateScannable(ComponentCreateDesc* desc)
    __asm__("_Z21CreateComponentCE7990P19ComponentCreateDesc");

// 0x7100CE7990
Scannable* CreateScannable(ComponentCreateDesc* desc) {
    return new (ComponentAlloc(desc->arena, sizeof(Scannable))) Scannable(desc);  // count 100000 // inline ComponentAlloc
}
