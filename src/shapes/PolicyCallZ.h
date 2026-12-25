#pragma once
// shape: 0x710003CE70
// member: void (u8* self, void* key)
// refs: H1 H2 H3 H4 Call
// param Call: void (u8*, void*, u8*, void*, u8**, u8**, u8**, u8**)
// keep: mismatch
//
// PolicyCall.h with a null fourth argument.
// Status M: the original stores the last helper after computing the table address (scheduling only).
#include "types.h"

template <u8* H1, u8* H2, u8* H3, u8* H4, void (*Call)(u8*, void*, u8*, void*, u8**, u8**, u8**, u8**)>
[[gnu::always_inline]] inline void PolicyCallZ(u8* self, void* key) {
    u8* h1 = H1;
    u8* h2 = H2;
    u8* h3 = H3;
    u8* h4 = H4;
    Call(self, key, self + 0x10, nullptr, &h1, &h2, &h3, &h4);
}
