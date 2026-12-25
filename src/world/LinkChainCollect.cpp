// Collects the handles of a chain of linked 0x5453C979 objects (depth first). Names are guesses.
#include "world/ObjectTable.h"

struct LinkChainState {
    u8 unk000[0x7B3];
    u8 mEnabled;  // 0x7B3
};

struct LinkChainNode {
    u8 unk00[0x38];
    LinkChainState* mState;  // 0x38
    s32 mLinkCount;          // 0x40
    u32 mLinks[1];           // 0x44, handles

    void Collect(ObjectTable* world, s32* out) const;  // 0x71000C38B0
};

// out[0] counts the handles in out[1..]
// 0x71000C38B0
void LinkChainNode::Collect(ObjectTable* world, s32* out) const {
    for (const u32* it = mLinks; it != mLinks + mLinkCount; ++it) {
        u32 handle = *it;
        if (handle == 0xFFFFFFFF)
            continue;
        WorldObject* obj = world->mSlots[handle & 0x1FFFF].mObject;
        if (!obj || obj->mId != handle || (obj->mFlags & 6) != 2 || obj->GetTypeHash() != 0x5453C979)
            continue;
        const LinkChainNode* node = (const LinkChainNode*)obj;
        if (!node->mState || !node->mState->mEnabled)
            continue;
        out[out[0] + 1] = *it;
        out[0]++;
        node->Collect(world, out);
    }
}
