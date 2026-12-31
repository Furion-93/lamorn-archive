#pragma once
// The component of type e459dfe7, which has five lists; the one of type 48b9723d adds a listener to it. Names are
// guesses.
#include "game/ComponentParts.h"
#include "util/String.h"

extern const u8 kListsComponentVtable[] __asm__("g_710181E870");  // 0x710181E870

struct alignas(64) ListsComponent : Component {
    struct Buffers {
        [[gnu::always_inline]] ~Buffers() {}

        InlineBuffer30 mA;  // 0x00
        InlineBuffer30 mB;  // 0x30
        u64 mUnk60;
    };
    struct Entry {
        [[gnu::always_inline]] ~Entry() {}

        u8 _000[0x28];
        Buffers mBuffers[3];     // 0x028
        InlineBuffer30 mBuffer;  // 0x160
        u8 _190[0x1A0 - 0x190];
        String mName;  // 0x1A0
        u8 _1B8[0x1E0 - 0x1B8];
    };
    // room for one entry
    struct List {
        [[gnu::always_inline]] List() {}
        [[gnu::always_inline]] ~List() {
            for (s64 i = 0; i < mCount; i++)
                mEntries[i].~Entry();
        }

        s32 mCount = 0;
        u8 _004[4];
        union {  // (a union member: only the counted entries are destroyed, by the loop above, not again after it)
            Entry mEntries[1];
        };
    };
    struct State {
        u32 mUnk00 = kNullHandle;
        u32 mUnk04 = 0;
        u32 mUnk08 = 0;
    };

    // derived: the vtable of the class made
    [[gnu::always_inline]] explicit ListsComponent(ComponentCreateDesc* desc, const u8* derived = kListsComponentVtable)
        : Component(desc, derived) {}
    [[gnu::always_inline]] ~ListsComponent() {}

    PodArray mUnk38;  // 0x038
    List mList0;      // 0x048
    List mList1;      // 0x230
    List mList2;      // 0x418
    List mList3;      // 0x600
    List mList4;      // 0x7E8
    // one for each list
    State mState0 = {kNullHandle, 0, 1};  // 0x9D0
    State mState1;                        // 0x9DC
    State mState2;                        // 0x9E8
    State mState3 = {kNullHandle, 1, 0};  // 0x9F4
    State mState4 = {kNullHandle, 1, 0};  // 0xA00
    u8 _A0C[0xA40 - 0xA0C];    // otherwise a derived class would start here
};
OFFSET_ASSERT(ListsComponent, mState0, 0x9D0);
SIZE_ASSERT(ListsComponent::Entry, 0x1E0);
SIZE_ASSERT(ListsComponent, 0xA40);
