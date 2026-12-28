#pragma once
// An update that is handed to one owner of a list or to all of them (RunEachF0BA20.cpp), or that tells the handler of
// each owner about it first (BroadcastF0B848.cpp, ForwardF0BE20.cpp). Names are guesses.
#include "types.h"

// The fourth argument is not used on either side; as an empty struct it leaves its register as it is, like the
// original. The two that go through a list mask it to 32 bits: there it is a number.
struct Unused {};

struct Handler {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual void Unk20();
    virtual void Unk28();
    virtual void Unk30();
    virtual void Unk38();
    virtual void Unk40();
    virtual void Unk48();
    virtual void Unk50();
    virtual void Unk58();
    virtual void Notify(u32 id, void* what, u32 kind, void* state);  // 0x60
};

struct Owner {
    Handler* mHandler;  // 0x00
    u32 mId;            // 0x08
    u8 _0C[0x88 - 0xC];
    u8 mState[1];       // 0x88
};

struct OwnerList {
    static constexpr s32 kAll = -1;  // in place of an index

    s32 mCount;        // 0x00
    Owner* mItems[1];  // 0x08
};

