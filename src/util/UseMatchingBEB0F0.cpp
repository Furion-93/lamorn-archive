// Finds the entry whose id matches the key's (+0x18), locks the weak reference at +0x10 into a strong
// handle and drops it again (release inline); when the object was alive and the listener at +0x08
// still reports the entry's id for it (vtable +0x20), the listener gets the object (vtable +0x10).
// Names are guesses.
#include "util/HandleSteps.h"

struct Entry {
    u8 unk00[0x14];
    s32 mId;  // 0x14
    u8 unk18[0x10];
};
static_assert(sizeof(Entry) == 0x28);

struct Key {
    u8 unk00[0x18];
    s32 mId;  // 0x18
};

struct Listener {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Use(void* object);                // +0x10
    virtual void Unk18();
    virtual s32 IdOf(void* object, Entry* entry);  // +0x20
};

struct Self {
    u8 unk00[8];
    Listener* mListener;  // 0x08
    HandleRef mWeak;      // 0x10
    u8 unk20[0x10];
    s32 mCount;           // 0x30
    Entry* mEntries;      // 0x38
};

void UseMatching(Self* self, const Key* key) __asm__("fn_7100BEB0F0");

// M: the search loop and the back-off blocks are laid out differently; equiv EQUAL (92 %/95 % in 172
// inputs, large budget)
// 0x7100BEB0F0
void UseMatching(Self* self, const Key* key) {  // hot
    Entry* entry = self->mEntries;
    s64 count = self->mCount;
    if (count == 0)
        return;
    for (Entry* end = entry + count; entry->mId != key->mId;) {
        if (++entry == end)
            return;
    }
    if (entry == self->mEntries + count)
        return;
    HandleRef h;
    LockWeakView(&h, 0, self->mWeak);
    void* object = h.mObject;
    ReleaseHandle(&h);  // inline ReleaseHandle
    if (object && self->mListener->IdOf(object, entry) == entry->mId)
        self->mListener->Use(object);
}
