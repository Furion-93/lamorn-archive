// Release of a counted block {count, -, owned object at +0x10}: the last reference deletes the object
// (vtable +0x08) and frees the block. Names are guesses.
#include "game/EngineServices.h"

struct OwnedObject52EE94 {
    virtual void Unk00();
    virtual void Delete();  // +0x08
};

struct CountedOwner52EE94 {
    s32 mCount;                   // 0x00
    u8 unk04[0xC];
    OwnedObject52EE94* mObject;   // 0x10
};

void ReleaseCountedOwner(CountedOwner52EE94* c);  // 0x710052EE94

// 0x710052EE94
void ReleaseCountedOwner(CountedOwner52EE94* c) {  // hot 1
    s32 old = __atomic_fetch_sub(&c->mCount, 1, __ATOMIC_SEQ_CST);
    if (c && old == 1) {
        if (OwnedObject52EE94* o = c->mObject) {
            c->mObject = nullptr;
            o->Delete();
        }
        FreeGameMemory(c);
    }
}

struct Shared7F28AC {
    u8 unk00[0x20];
    void* mOwner;   // 0x20
    u8 unk28[0x8];
    s32 mRefs;      // 0x30
};

struct Holder7F28AC {
    u8 unk00[0x68];
    Shared7F28AC* mShared;  // 0x68

    void Reset();  // 0x71007F28AC
};

// M: block layout only (the original moves the free after the return; below warm 400 clang also
// stops keeping this in x19)
// 0x71007F28AC
void Holder7F28AC::Reset() {  // hot
    if (!mShared)
        return;
    mShared->mOwner = nullptr;
    if (Shared7F28AC* s = mShared) {
        if (__atomic_sub_fetch(&s->mRefs, 1, __ATOMIC_SEQ_CST) <= 0)
            FreeGameMemory(s);  // warm 500
    }
    mShared = nullptr;
}
