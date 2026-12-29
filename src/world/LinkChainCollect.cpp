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
[[gnu::cold]] void LinkChainNode::Collect(EntityWorld* world, s32* out) const {  // hot 2
    for (const u32* it = mLinks; it != mLinks + mLinkCount; ++it) {  // count 20
        u32 handle = *it;  // count 1
        if (handle == kNullHandle)
            continue;  // count 2
        EntityBase* obj = world->mEntries[SlotOf(handle)].mEntity;  // count 1
        if (!obj || obj->mHandle != handle || !IsAlive(obj) || obj->GetTypeId() != kTypeAttachment)  // count 2
            continue;  // count 1000
        const LinkChainNode* node = (const LinkChainNode*)obj;  // count 10000
        if (!node->mState || !node->mState->mEnabled)
            continue;  // count 1
        auto lhs = out[0];
        auto rhs = 1;
        out[lhs + rhs] = *it;  // count 100000
        out[0]++;  // count 100000
        node->Collect(world, out);  // count 100000
    }
}
