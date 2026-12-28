#pragma once
// The component of type e459dfe7, which has five lists; the one of type 48b9723d adds a listener to it. Names are
// guesses.
#include "game/ComponentParts.h"

extern const u8 kListsComponentVtable[] __asm__("g_710181E870");  // 0x710181E870

struct alignas(64) ListsComponent : Component {
    enum { kNumLists = 5 };

    struct List {
        u32 mCount = 0;
        u8 _004[0x1E8 - 4];
    };
    struct State {
        u32 mUnk00 = kNoHandle;
        u32 mUnk04 = 0;
        u32 mUnk08 = 0;
    };

    [[gnu::always_inline]] explicit ListsComponent(ComponentCreateDesc* desc) : Component(desc) {
        vtable = kListsComponentVtable;
        mStates[0].mUnk08 = 1;
        mStates[3].mUnk04 = 1;
        mStates[4].mUnk04 = 1;
    }

    u64 mUnk38[2] = {};        // 0x038
    List mLists[kNumLists];    // 0x048
    State mStates[kNumLists];  // 0x9D0
    u8 _A0C[0xA40 - 0xA0C];    // otherwise a derived class would start here
};
OFFSET_ASSERT(ListsComponent, mStates, 0x9D0);
SIZE_ASSERT(ListsComponent, 0xA40);
