#pragma once
// The links of an entity and a place among them. Names are guesses.
#include <arm_neon.h>

#include "types.h"

struct LinkQuery;

struct LinkList {
    u8 _00[0x10];
    s32 mCount;  // 0x10
    u8 _14[4];
    u8* mData;  // 0x18, 0x30 bytes per link
};

// the links lie in what the component was made from
[[gnu::always_inline, gnu::nodebug]] inline LinkList* LinksOf(u8* def) {
    struct Def {
        u8 _00[0x40];
        LinkList mLinks;  // 0x40
    };
    return &((Def*)def)->mLinks;
}

struct LinkState {
    u8 _00[0x18];
    u8 mUnk18;  // 0x18
    u8 _19[7];
    u32 mUnk20;  // 0x20
    u8 _24[4];
    u64 mUnk28[4];  // 0x28
    u32 mHandle;    // 0x48
};

struct LinkIter {
    u8* mCur;
    u8* mEnd;
    LinkQuery* mQuery;
    LinkState mState;  // 0x18
};

void FindLink(LinkQuery* q, LinkIter* it, u8* end, LinkState* st) __asm__("Fn_7100085A70");
