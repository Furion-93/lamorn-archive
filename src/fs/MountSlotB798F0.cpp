// Stores a mount's name in the slot of its kind (rom, user, host, sdcard, system, temp) together with
// one of its flags; false for an unknown name. Names are guesses.
#include "types.h"

extern "C" int strcmp(const char* a, const char* b);
int FormatString(char* buf, u32 size, const char* fmt, ...);  // 0x7100373270

struct MountSlotB798F0 {
    char mName[200];  // 0x00
    u8 mFlag;         // 0xC8
};
extern MountSlotB798F0 gMountSlotsB798F0[6] __asm__("g_710182B560");  // 0x710182B560

struct MountB798F0 {
    const char* mName;  // 0x00
    u8 unk08[0x33];
    u8 mFlag;           // 0x3B
};

bool StoreMountB798F0(const MountB798F0* mount) __asm__("Fn_7100B798F0");

// 0x7100B798F0
bool StoreMountB798F0(const MountB798F0* mount) {
    const char* name = mount->mName;
    u64 kind;
    if (strcmp(name, "rom") == 0)
        kind = 0;
    else if (strcmp(name, "user") == 0)
        kind = 1;
    else if (strcmp(name, "host") == 0)
        kind = 2;
    else if (strcmp(name, "sdcard") == 0)
        kind = 3;
    else if (strcmp(name, "system") == 0)
        kind = 4;
    else if (strcmp(name, "temp") == 0)
        kind = 5;
    else
        return false;
    MountSlotB798F0* slot = &gMountSlotsB798F0[kind];
    FormatString(slot->mName, sizeof(slot->mName), "%s", name);
    slot->mFlag = mount->mFlag;
    return true;
}
