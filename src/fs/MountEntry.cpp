// Mount entry lookup by path prefix (include/main/Mount.h). Names are guesses.
#include "main/Mount.h"

extern "C" {
size_t strlen(const char* str);
int strncmp(const char* a, const char* b, size_t count);
}

// 0x71004838E0
MountEntry* FindMountEntry(MountPoint* mount) {
    for (MountEntry& entry : gMountEntries) {
        const char* name = entry.mInfo->mName;
        if (strncmp(reinterpret_cast<const char*>(mount), name, strlen(name)) == 0)
            return &entry;
    }
    return &gDefaultMountEntry;
}
