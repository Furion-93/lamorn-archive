// Finds every entry (0x120 bytes each) of the owner's list whose id equals the key's: for each, the
// 0x14-byte key is stored at +0xA48 and message 0x19 naming the entry is dispatched (Fn_71008183F4).
// Names are guesses.
#include "types.h"

struct EntryB22A88 {
    u32 mId;  // 0x00
    u8 unk04[0x120 - 4];
};

struct ListOwnerB22A88 {
    u8 unk000[0x220];
    s32 mCount;            // 0x220
    u8 unk224[4];
    EntryB22A88* mEntries; // 0x228
};

struct KeyB22A88 {
    u32 mId;      // 0x00
    u8 unk04[0xC];
    u32 mUnk10;   // 0x10
};

struct MessageB22A88 {
    u32 mKind;            // 0x00
    EntryB22A88* mEntry;  // 0x08
};

struct DispatcherB22A88 {
    u8 unk000[0x30];
    ListOwnerB22A88* mOwner;  // 0x30
    u8 unk038[0xA48 - 0x38];
    KeyB22A88 mKey;           // 0xA48
};

void DispatchB22A88(DispatcherB22A88* self, void* arg, MessageB22A88* msg) __asm__("Fn_71008183F4");  // 0x71008183F4

void BroadcastMatchingB22A88(DispatcherB22A88* self, void* arg, const KeyB22A88* key);  // 0x7100B22A88

// 0x7100B22A88
void BroadcastMatchingB22A88(DispatcherB22A88* self, void* arg, const KeyB22A88* key) {  // hot 2
    ListOwnerB22A88* owner = self->mOwner;
    s32 count = owner->mCount;
    if (count == 0)
        return;
    EntryB22A88* e = owner->mEntries;
    EntryB22A88* end = e + count;
#pragma nounroll
    for (; e != end; ++e) {
        if (e->mId != key->mId)  // count 10000
            continue;  // count 10000
        self->mKey = *key;
        MessageB22A88 msg;
        msg.mKind = 0x19;
        msg.mEntry = e;
        DispatchB22A88(self, arg, &msg);
    }
}
