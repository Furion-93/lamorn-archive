// build-flags: -falign-loops=16
// Tells whether every listed resource slot of the system singleton (0x710182C858) is marked ready
// (an atomic flag at +0x38 of the slot), under the system's mutex. False without the singleton.
// Names are guesses.
#include "util/Mutex.h"

struct ResourceSlotB3D5F0 {
    u8 unk00[0x38];
    bool mReady;  // 0x38
};

struct ResourceSystemB3D5F0 {
    u8 unk000[8];
    ResourceSlotB3D5F0** mSlots;  // 0x008
    u8 unk010[0x2D8 - 0x10];
    nn::os::MutexType mMutex;     // 0x2D8
};

extern ResourceSystemB3D5F0* gResourceSystemB3D5F0 __asm__("g_710182C858");

bool AllLoadedB3D5F0(const u32* ids, u32 count);  // 0x7100B3D5F0

// M: the original peels the first slot test (false right away when it is not ready) and keeps the
// empty list and missing system as out-of-line blocks
// 0x7100B3D5F0
bool AllLoadedB3D5F0(const u32* ids, u32 count) {
    ResourceSystemB3D5F0* sys = gResourceSystemB3D5F0;
    if (!sys)
        return false;
    nn::os::LockMutex(&sys->mMutex);
    bool all = false;
    if (count != 0) {
        u64 i = 0;
        for (; i < count; i++) {
            if (!__atomic_load_n(&sys->mSlots[ids[i]]->mReady, __ATOMIC_ACQUIRE))  // cold
                break;  // cold
        }
        all = i >= count;
    } else {
        all = true;
    }
    nn::os::UnlockMutex(&sys->mMutex);
    return all;
}
