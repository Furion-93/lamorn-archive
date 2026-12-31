#pragma once
// Entries of lists of objects that are told when something has happened, without being told what. Names are guesses.
#include "types.h"

struct Listener {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Notify();  // +0x10
};

struct ListenerSlot {
    u64 mUnk00;
    Listener* mListener;  // 0x08
};
