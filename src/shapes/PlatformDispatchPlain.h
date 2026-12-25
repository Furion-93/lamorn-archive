#pragma once
// shape: 0x7100EFB94C
// member: void (void* a, void* b, u8* desc)
// refs: DXEL _ _ _ _ _
// param DXEL: void (void*, void*, u8*)
//
// PlatformDispatch.h in a function the profile never saw: a plain switch, no case peeled (the other
// handlers are the same in every member, see DispatchByTagPlain.h).
#include "shapes/DispatchByTagPlain.h"

template <void (*DXEL)(void*, void*, u8*)>
[[gnu::always_inline]] inline void PlatformDispatchPlain(void* a, void* b, u8* desc) {
    switch (*(u32*)(desc + 0x40)) {
    case 'XDEL':
        return DXEL(a, b, desc);
    case 'ACMP':
        return PlainHandleACMP(a, b, desc);
    case 'ACTV':
        return PlainHandleACTV(a, b, desc);
    case 'ICMP':
        return PlainHandleICMP(a, b, desc);
    case 'ICTV':
        return PlainHandleICTV(a, b, desc);
    default:
        return PlainHandleOther(a, b, desc);
    }
}
