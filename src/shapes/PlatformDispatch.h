#pragma once
// shape: 0x7100770B04
// member: void (void* a, void* b, u8* desc)
// refs: DXEL CAVT CIVT Other CAMP CIMP
// profile: hot
// param DXEL: void (void*, void*, u8*)
// param CAVT: void (void*, void*, u8*)
// param CIVT: void (void*, void*, u8*)
// param Other: void (void*, void*, u8*)
// param CAMP: void (void*, void*, u8*)
// param CIMP: void (void*, void*, u8*)
//
// Dispatch on the platform code at desc+0x40 to one handler per platform (same arguments). 'LEXD' (the
// PC build, the only one the profile saw) is tested first: switch lowering peels the hot case.
#include "types.h"

template <void (*DXEL)(void*, void*, u8*), void (*CAVT)(void*, void*, u8*), void (*CIVT)(void*, void*, u8*),
          void (*Other)(void*, void*, u8*), void (*CAMP)(void*, void*, u8*), void (*CIMP)(void*, void*, u8*)>
[[gnu::always_inline]] inline void PlatformDispatch(void* a, void* b, u8* desc) {
    switch (*(u32*)(desc + 0x40)) {
    case 0x5844454C:
        return DXEL(a, b, desc);
    case 0x41434D50:
        return CAMP(a, b, desc);  // cold
    case 0x41435456:
        return CAVT(a, b, desc);  // cold
    case 0x49434D50:
        return CIMP(a, b, desc);  // cold
    case 0x49435456:
        return CIVT(a, b, desc);  // cold
    default:
        return Other(a, b, desc);  // warm 1
    }
}
