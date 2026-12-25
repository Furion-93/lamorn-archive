// Follows a handle through a link table to a live world object of one type. Names are guesses.
#include "world/ObjectTable.h"

struct LinkOwner73FD40 {
    u8 mUnk00[0x12C];
    u32 mHandle;  // 0x12C
};

struct LinkEntry73FD40 {
    LinkOwner73FD40* mOwner;  // 0x00
    u32 mObject;              // 0x08, handle in the object table
    u8 mUnk0C[0xC];
};

struct LinkTable73FD40 {
    u8 mUnk00[0x90];
    LinkEntry73FD40 mEntries[1];  // 0x90, indexed by handle & 0xFFFF
};

WorldObject* FindLinkedObject73FD40(LinkTable73FD40* links, ObjectTable* table, const u32* handle);  // 0x710073FD40

// 0x710073FD40
WorldObject* FindLinkedObject73FD40(LinkTable73FD40* links, ObjectTable* table, const u32* handle) {  // hot
    u32 id;
    u32 h = *handle;
    WorldObject* obj;
    if (h == 0xFFFFFFFF)
        goto fail;
    if (!links->mEntries[h & 0xFFFF].mOwner || links->mEntries[h & 0xFFFF].mOwner->mHandle != h)
        goto fail;
    {
        id = links->mEntries[h & 0xFFFF].mObject;
        if (id == 0xFFFFFFFF)
            goto fail;
        obj = table->mSlots[id & 0x1FFFF].mObject;
        if (!obj || obj->mId != id || (obj->mFlags & 6) != 2)
            goto fail;
        if (obj->GetTypeHash() != 0xA6EED34F)
            goto fail;
    }
    return obj;  // hot
fail:
    obj = nullptr;
    return obj;
}
