#pragma once
// shape: 0x7100F0A3B4
// member: void (void* a, void* b, u8* desc)
// refs: _ _ _ _ _
//
// DispatchByTag (src/unk/ComponentDispatch.cpp) in a function the profile never saw: a plain switch
// ('XDEL' does nothing), no case peeled. Every copy is identical (one function, the others become D).
#include "types.h"

void PlainHandleACMP(void* a, void* b, u8* desc) __asm__("Fn_71003C29A0");
void PlainHandleACTV(void* a, void* b, u8* desc) __asm__("Fn_7100507A34");
void PlainHandleICMP(void* a, void* b, u8* desc) __asm__("Fn_710055868C");
void PlainHandleICTV(void* a, void* b, u8* desc) __asm__("Fn_71005072C4");
void PlainHandleOther(void* a, void* b, u8* desc) __asm__("Fn_710042FD18");

[[gnu::always_inline]] inline void DispatchByTagPlain(void* a, void* b, u8* desc) {
    switch (*(u32*)(desc + 0x40)) {
    case 'XDEL':
        return;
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
