// A dispatch on the four-character tag at +0x40 of the message (the same as DispatchByTag in
// src/unk/ComponentDispatch.cpp with other branch weights: the cases are split at 'ICTU').
// Names are guesses.
#include "types.h"

#pragma clang diagnostic ignored "-Wfour-char-constants"

struct TagMessageC18370 {
    u8 unk00[0x40];
    s32 mTag;  // 0x40, four-character code
};

void HandleACMPC18370(void* a, void* b, TagMessageC18370* m) __asm__("Fn_71003C29A0");
void HandleACTVC18370(void* a, void* b, TagMessageC18370* m) __asm__("Fn_7100507A34");
void HandleICMPC18370(void* a, void* b, TagMessageC18370* m) __asm__("Fn_710055868C");
void HandleICTVC18370(void* a, void* b, TagMessageC18370* m) __asm__("Fn_71005072C4");
void HandleOtherC18370(void* a, void* b, TagMessageC18370* m) __asm__("Fn_710042FD18");

// exact copies: 0x7100F3B0B8, 0x7100FAB2A8, 0x710127BFEC
void DispatchByTagC18370(void* a, void* b, TagMessageC18370* m);  // 0x7100C18370

// 0x7100C18370
void DispatchByTagC18370(void* a, void* b, TagMessageC18370* m) {  // hot
    switch (m->mTag) {
    case 'XDEL':
        return;
    case 'ACMP':
        return HandleACMPC18370(a, b, m);  // warm 100
    case 'ACTV':
        return HandleACTVC18370(a, b, m);  // warm 100
    case 'ICMP':
        return HandleICMPC18370(a, b, m);  // warm 100
    case 'ICTV':
        return HandleICTVC18370(a, b, m);  // warm 100
    default:
        return HandleOtherC18370(a, b, m);  // warm 100
    }
}
