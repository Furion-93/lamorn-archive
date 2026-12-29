// Mount entry lookup by path prefix (include/main/Mount.h). Names are guesses.
#include "main/Mount.h"
#include "util/CString.h"

// 0x71004838E0
MountEntry* FindMountEntry(MountPoint* mount) {
    for (MountEntry& entry : gMountEntries) {
        const char* name = entry.mInfo->mName;
        if (strncmp(reinterpret_cast<const char*>(mount), name, strlen(name)) == 0)
            return &entry;
    }
    return &gDefaultMountEntry;
}
