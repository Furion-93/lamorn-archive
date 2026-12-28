// Collects the handles of a chain of linked kTypeAttachment objects (depth first). Names are guesses.
#include "game/ComponentTypes.h"
#include "game/EntityWorld.h"

struct LinkChainState {
    u8 unk000[0x7B3];
    u8 mEnabled;  // 0x7B3
};

struct LinkChainNode {
    u8 unk00[0x38];
    LinkChainState* mState;  // 0x38
    s32 mLinkCount;          // 0x40
    u32 mLinks[1];           // 0x44, handles

    void Collect(EntityWorld* world, s32* out) const
        __asm__("_ZNK13LinkChainNode7CollectEP11ObjectTablePi");  // 0x71000C38B0
};

// out[0] counts the handles in out[1..]
// 0x71000C38B0
void LinkChainNode::Collect(EntityWorld* world, s32* out) const {
    for (const u32* it = mLinks; it != mLinks + mLinkCount; ++it) {
        u32 handle = *it;
        if (handle == kNullHandle)
            continue;
        EntityBase* obj = world->mEntries[SlotOf(handle)].mEntity;
        if (!obj || obj->mHandle != handle || !IsAlive(obj) || obj->GetTypeId() != kTypeAttachment)
            continue;
        const LinkChainNode* node = (const LinkChainNode*)obj;
        if (!node->mState || !node->mState->mEnabled)
            continue;
        out[out[0] + 1] = *it;
        out[0]++;
        node->Collect(world, out);
    }
}
