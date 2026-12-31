#pragma once
// A component of type 0x48B9723D: the one with five lists (game/ListsComponent.h) that also listens to something. Names
// are guesses.
#include "game/ListsComponent.h"

struct alignas(64) ListeningListsComponent : ListsComponent {
    explicit ListeningListsComponent(ComponentCreateDesc* desc);
    ~ListeningListsComponent() __asm__("Fn_7100D1BA10");  // 0x7100D1BA10

    ComponentListener mListener;  // 0xA40
    u64 mUnkA80 = 0;              // 0xA80
    u32 mUnkA88 = kNullHandle;    // 0xA88
    u8 _A8C[0xABC - 0xA8C];
    bool mUnkABC = false;  // 0xABC
};
OFFSET_ASSERT(ListeningListsComponent, mListener, 0xA40);
SIZE_ASSERT(ListeningListsComponent, 0xAC0);
