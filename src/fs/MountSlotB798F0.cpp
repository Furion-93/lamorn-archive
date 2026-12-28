// Enters a mount under its name, which says of which kind it is. False: no kind has that name. Names are guesses.
#include "main/Mount.h"

extern "C" int strcmp(const char* a, const char* b);
int FormatString(char* buf, u32 size, const char* fmt, ...);  // 0x7100373270

bool AddMountPoint(const MountInfo* mount) __asm__("Fn_7100B798F0");

// 0x7100B798F0
bool AddMountPoint(const MountInfo* mount) {
    const char* name = mount->mName;
    u64 kind;
    if (strcmp(name, "rom") == 0)
        kind = kMountRom;
    else if (strcmp(name, "user") == 0)
        kind = kMountUser;
    else if (strcmp(name, "host") == 0)
        kind = kMountHost;
    else if (strcmp(name, "sdcard") == 0)
        kind = kMountSdCard;
    else if (strcmp(name, "system") == 0)
        kind = kMountSystem;
    else if (strcmp(name, "temp") == 0)
        kind = kMountTemp;
    else
        return false;
    MountPoint* point = &gMountPoints[kind];
    FormatString(point->mName, sizeof(point->mName), "%s", name);
    point->mMounted = mount->mUnk3B;
    return true;
}
