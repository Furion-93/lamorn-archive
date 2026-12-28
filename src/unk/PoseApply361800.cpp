// Gives a node of a model its values (PoseReset7426D4.cpp): those that are kept here when they are on for the node and
// at all, else the defaults. Names are guesses.
#include "main/Module.h"
#include "util/Opaque.h"

// same type as in src/unk/PoseReset7426D4.cpp
struct ModelNodeWithValues {
    u8 unk000[0x158];
    u8 mAreValuesChanged : 1;  // 0x158
    u8 unk159[3];
    u8 mValues[0x38];  // 0x15C

    void ResetValues() __asm__("_ZN15PoseOwner7426D49ResetPoseEv");  // 0x71007426D4
};

struct NodeRef {
    ModelNodeWithValues* mNode;
    u64 mUnk08;
};

struct NodeValuesSource {
    u8 unk00[8];
    u8 mValues[0x38];  // 0x08
    u8 mEnabled;       // 0x40
    u8 unk41[0xF];
    NodeRef* mNodes;  // 0x50
    u8 unk58[8];
    u8* mUsesValues;  // 0x60

    void Apply(u64 handle) __asm__("_ZN16PoseSource3618005ApplyEm");  // 0x7100361800
};

// 0x7100361800
void NodeValuesSource::Apply(u64 handle) {
    u64 index = handle & 0xFFFF;
    ModelNodeWithValues* node = mNodes[index].mNode;
    if (!node)
        return;                                                      // hot
    if (mUsesValues[index] && mEnabled) {                            // warm 10
        auto value = Opaque(mValues);
        CopyBytes(node->mValues, value, sizeof(mValues));  // warm 10
        node->mAreValuesChanged = 1;                                 // warm 10
    } else {
        node->ResetValues();  // warm 1
    }
}
