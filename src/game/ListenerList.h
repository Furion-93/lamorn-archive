#pragma once
// A singly linked list of member functions to call. Names are guesses.
#include "types.h"

struct Listener;

template <typename... Args>
struct ListenerNodeOf {
    u8 unk00[0x10];
    ListenerNodeOf* mNext;             // 0x10
    Listener* mObj;                    // 0x18
    void (Listener::*mFn)(Args...);  // 0x20
};

template <typename... Args>
struct ListenerListOf {
    ListenerNodeOf<Args...>* mHead;
};
