#pragma once
// File caches (0x48 bytes each, three globals). Entries move from the pending list to the entry list;
// Clear releases the entries nobody references. Names are guesses.
#include "util/NodeList.h"

class FsCacheEntry : public ListNode {
public:
    virtual void Close();  // +0x10

    u64 unk18;
    s32 mRefs;  // 0x20
};

struct FsCache {
    void Clear();  // 0x710050395C

    u64 unk00;
    void (*mRelease)(FsCacheEntry* entry);  // 0x08
    u64 unk10;
    NodeList mPending;  // 0x18
    NodeList mEntries;  // 0x30
};

extern FsCache gFsCacheB;  // 0x710182B2B8
extern FsCache gFsCacheA;  // 0x710182B300
extern FsCache gFsCacheC;  // 0x710182B348
