// Mount point helpers (include/main/Mount.h). Names are guesses.
#include "main/Mount.h"

// 0x710097DCD0
MountInfo* GetMountInfo(MountPoint* mount) {
    return FindMountEntry(mount)->mInfo;
}

// 0x710097D310
[[gnu::cold]] u8 TryMount(MountPoint* mount) {
    MountEntry* entry = FindMountEntry(mount);
    if (!entry->mMount)
        return 0x13;  // cold
    return !entry->mMount();
}

// 0x710097D3C0
size_t ForEachFsHook(bool (*fn)(void* obj, void* arg), void* arg) {
    size_t count = 0;
    for (FsHook& hook : gFsHooks)
        count = fn(hook.mObj, arg) + count;
    return count;
}

// 0x7100D39A20
[[gnu::cold]] int Unmount(MountPoint* mount) {
    MountEntry* entry = FindMountEntry(mount);
    if (!entry->mUnmount)
        return 0x13;  // cold
    entry->mUnmount();
    return 0;
}
