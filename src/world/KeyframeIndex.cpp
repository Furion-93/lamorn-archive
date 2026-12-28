// The index of the last key at or before a time in an entity's key tree (or its fixed index).
// Names are guesses.
#include "game/ComponentTypes.h"
#include "game/EntityWorld.h"
#include "unk/ParamSet.h"
#include "util/RBTree.h"

// Not derived from RBNode: that is a POD, so the first field would land at 0x20.
struct TimeKeyNode {
    RBNode* left;    // 0x00
    RBNode* right;   // 0x08
    RBNode* parent;  // 0x10
    s32 color;       // 0x18
    s32 mIndex;      // 0x1C
    u8 mUnk20[0xC];
    f32 mTime;       // 0x2C
};
static_assert(__builtin_offsetof(TimeKeyNode, mTime) == 0x2C);

// a component of type kTypeTargeting, in ai/AiEntity.h kTypeTargeting
struct KeyedComponent {
    u8 _000[0x120];
    s32 mFixedIndex;     // 0x120, -1: none
    u8 _124[0x388 - 0x124];
    RBTreeAnchor mKeys;  // 0x388, of TimeKeyNodes
};

s32 FindKeyIndex(f32 time, EntityWorld* world, const ParamSet& params);  // 0x71003F7290

// 0x71003F7290
s32 FindKeyIndex(f32 time, EntityWorld* world, const ParamSet& params) {
    EntityBase* e = FindTypedEntity(world, params.Get(kTypeTargeting), kTypeTargeting);
    if (e) {
        s32 fixed = ((const KeyedComponent*)e)->mFixedIndex;
        if (fixed != -1)
            return fixed;
        RBTreeAnchor* tree = &((KeyedComponent*)e)->mKeys;
        if (RBNode* n = tree->leftmost) {
            s32 best = -1;
            do {
                const TimeKeyNode* k = reinterpret_cast<const TimeKeyNode*>(n);
                if (k->mTime <= time) {
                    best = k->mIndex;
                    time = k->mTime;
                }
                n = RBTreeNext(tree, n);
            } while (n);
            return best;
        }
    }
    return -1;
}
