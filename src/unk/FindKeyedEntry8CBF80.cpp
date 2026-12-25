// build-flags: -falign-loops=16
// Looks up the entry of a list (in an object the context holds at +0x6F0260) whose 128-bit key equals
// the owner's key (from its linked object at +0x78, else its own copy at +0x3CD0). The lookup returns
// the entry with a reference to its holder (gEmptyKeyedObject when missing), dropped right away. Names are guesses.
#include "util/RefCounted.h"

extern ENGINE_API RefCounted gEmptyKeyedObject;  // GOT entry 0x7101822E08

struct Key8CBF80 {
    u64 a;  // 0x00
    u64 b;  // 0x08
};

struct Entry8CBF80 {
    u8 unk00[0x10];
    Key8CBF80 mKey;  // 0x10
};

struct EntryNode8CBF80 {
    u8 unk00[8];
    EntryNode8CBF80* mNext;  // 0x08
    Entry8CBF80* mEntry;     // 0x10
    RefCounted* mHolder;     // 0x18
};

struct EntryList8CBF80 {
    u8 unk00[0x30];
    EntryNode8CBF80* mBegin;  // 0x30
    EntryNode8CBF80* mEnd;    // 0x38
};

struct Context8CBF80 {
    u8 unk000000[0x6F0260];
    EntryList8CBF80* mEntries;  // 0x6F0260
};

struct Linked8CBF80 {
    u8 unk00[0xC8];
    Key8CBF80 mKey;  // 0xC8
};

struct Found8CBF80 {
    Entry8CBF80* entry;
    TRef<RefCounted> holder;
};

struct Owner8CBF80 {
    Entry8CBF80* FindEntry(Context8CBF80* ctx);  // 0x71008CBF80

    u8 unk0000[0x78];
    Linked8CBF80* mLinked;  // 0x78
    u8 unk0080[0x3CD0 - 0x80];
    Key8CBF80 mKey;  // 0x3CD0
};

static inline Found8CBF80 Lookup8CBF80(EntryList8CBF80* list, const Key8CBF80* key) {
#pragma nounroll
    for (EntryNode8CBF80* n = list->mBegin; n != list->mEnd; n = n->mNext) {
        Entry8CBF80* e = n->mEntry;  // count 1000000
        if (e->mKey.a == key->a && e->mKey.b == key->b)
            return Found8CBF80{e, TRef<RefCounted>(n->mHolder)};  // count 1000
    }
    return Found8CBF80{nullptr, TRef<RefCounted>(&gEmptyKeyedObject)};
}

// M: the original selects the key and loads gEmptyKeyedObject before the empty-list test and places the
// not-found block before the AddRef; the loop and the cold Destroy match
// 0x71008CBF80
Entry8CBF80* Owner8CBF80::FindEntry(Context8CBF80* ctx) {
    const Key8CBF80* key = mLinked ? &mLinked->mKey : &mKey;  // hot 100000
    return Lookup8CBF80(ctx->mEntries, key).entry;  // inline Lookup8CBF80 ~TRef
}
