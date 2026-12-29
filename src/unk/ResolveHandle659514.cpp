// A cached handle resolver: a fixed value, else the newest delegate that answers (not -1), else the
// field mResolved of the entity behind the own handle. Names are guesses.
#include "game/EntityWorld.h"

class ResolveTarget;

struct ResolveDelegate {
    ResolveTarget* mObj;                          // 0x00
    s32 (ResolveTarget::*mFn)(EntityWorld* world);  // 0x08
    u64 mUnk18;
};

// what Resolve knows of the entity
struct ResolvedEntity {
    u8 unk00[0x120];
    s32 mResolved;  // 0x120
};

struct HandleResolver {
    u8 unk00[0xC0];
    u32 mHandle;               // 0xC0
    u8 unkC4[0x108 - 0xC4];
    s32 mCount;                // 0x108
    u8 unk10C[0x1C8 - 0x10C];
    ResolveDelegate* mData;    // 0x1C8
    u8 unk1D0[0x204 - 0x1D0];
    s32 mFixed;                // 0x204

    s32 Resolve(EntityWorld* world);  // 0x7100659514
};

// 0x7100659514
s32 HandleResolver::Resolve(EntityWorld* world) {  // hot 10000
    s32 r = mFixed;
    if (r != -1)
        return r;
    if (mCount != 0) {
        for (ResolveDelegate* it = mData + mCount; it != mData;) {  // warm 500
            --it;  // warm 500
            r = (it->mObj->*it->mFn)(world);  // warm 500
            if (r != -1)  // warm 500
                return r;
        }
    }
    EntityBase* e = world->mEntries[SlotOf(mHandle)].mEntity;
    (void)e->GetTypeId();
    return ((const ResolvedEntity*)e)->mResolved;
}
