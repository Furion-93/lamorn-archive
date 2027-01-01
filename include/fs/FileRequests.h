#pragma once
// Requests and cache lookups of files that are named by an id: the upper half of the id is the kind of the mount.
// Names are guesses.
#include "fs/FsCache.h"
#include "fs/FsRequest.h"
#include "main/Mount.h"
#include "util/Opaque.h"

extern FsPath gFsPaths[6] __asm__("g_710182A838");     // 0x710182A838, by MountKind
extern FsPath gDefaultFsPath __asm__("g_7101773460");  // 0x7101773460

struct FileId {
    [[gnu::always_inline]] const FsPath* Place() const {
        u64 kind = mValue >> 32;
        kind = (u32)kind < kMountCount ? kind : 0xFFFFFFFF;
        return (u32)kind < kMountCount ? &gFsPaths[(u32)kind] : &gDefaultFsPath;
    }

    u64 mValue;
};

// the three highest bits say which queue takes the request
[[gnu::always_inline]] inline u64 NewRequestId(const FsPath* place) {
    u64 queue;
    if (place->mUnk1A9)
        queue = 0x2000000000000000;  // cold
    else
        queue = place->mUnk1A8 ? 0x8000000000000000 : 0x4000000000000000;
    return __atomic_add_fetch(&gFsRequestId, 1, __ATOMIC_SEQ_CST) | queue;
}

FsCacheEntry* FindEntry(FsCache* cache, u64 id) __asm__("Fn_7100155C38");

// what the caches know about a file
class FileInfoBase {
public:
    virtual void V0();
    virtual void V1();
    virtual u8 V2(u64 a, u8 b, u64 c, u64 d, u32 e);  // +0x10
    virtual u8 V3(u64 a, u64 b, u64 c);               // +0x18
};
struct CachedInfo : FsCacheEntry {
    FileInfoBase mInfo;  // 0x28
};
extern FileInfoBase gNoInfoA __asm__("g_710182B2B0");  // 0x710182B2B0
extern FileInfoBase gNoInfoB __asm__("g_710182B280");  // 0x710182B280

template <FileInfoBase* None>
[[gnu::always_inline]] inline FileInfoBase* FindInfo(const FileId& id) {
    const FsPath* place = id.Place();
    if (place->mUnk1A9) {
        if (FsCacheEntry* file = FindEntry(&gFsCacheC, id.mValue))  // cold
            return &((CachedInfo*)file)->mInfo;  // cold
    } else if (!place->mUnk1A8) {
        if (FsCacheEntry* file = FindEntry(&gFsCacheA, id.mValue))  // count 1
            return &((CachedInfo*)file)->mInfo;  // cold
    } else {
        if (FsCacheEntry* file = FindEntry(&gFsCacheB, id.mValue))
            return &((CachedInfo*)file)->mInfo;
    }
    return Opaque(None);  // count 2
}

// the same layout as FsRequest, with a vtable that is set by hand
struct FileRequest {
    [[gnu::always_inline]] FileRequest(u64 id, u32 priority, u16 flags, u64 callback, u64 user)
        : unk08(0), unk10(0), mId(id), mPriority(priority), mFlags(flags), mCallback(callback), mUser(user) {}

    void** mVtable;  // 0x00
    u64 unk08;
    u64 unk10;
    u64 mId;        // 0x18
    u32 mPriority;  // 0x20
    u16 mFlags;     // 0x24
    u64 mCallback;  // 0x28
    u64 mUser;      // 0x30
};
