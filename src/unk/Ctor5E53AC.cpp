// Constructor of an object {vtable, owner, context, six cleared words}. Names are guesses.
#include "types.h"

extern u8 vt_71017B3890[] __asm__("vt_71017B3890");

struct Obj5E53AC {
    void* mVtable;   // 0x00
    void* mOwner;    // 0x08
    void* mContext;  // 0x10
    u64 m18;         // 0x18
    u64 m20;         // 0x20
    u64 m28;         // 0x28
    u64 m30;         // 0x30
    u64 m38;         // 0x38
    u64 m40;         // 0x40

    Obj5E53AC(void* owner, void* context);  // 0x71005E53AC
};

// 0x71005E53AC
Obj5E53AC::Obj5E53AC(void* owner, void* context) {
    mVtable = vt_71017B3890;
    mOwner = owner;
    mContext = context;
    m18 = 0;
    m20 = 0;
    m28 = 0;
    m30 = 0;
    m38 = 0;
    m40 = 0;
}
