// Sets the values that a node of a model has on top of the usual ones (ModelNodeC08310, ui/ModelNodeState.h) to their
// defaults and marks them as changed. Names are guesses.
#include "graph/FloatNode.h"
#include "main/Module.h"

extern const Quat kDefault __asm__("g_71013D0BA0");  // {0, 0, 0, 1}

// the meaning is not known, the last two may be colours
struct NodeValues {
    u64 m00;
    u64 m08;
    u32 m10;
    u8 m14;
    Quat m18;  // 0x18, {0, 0, 0, 1}
    Quat m28;  // 0x28, the same
};
static_assert(sizeof(NodeValues) == 0x38);

struct ModelNodeWithValues {
    u8 unk000[0x158];
    u8 mAreValuesChanged : 1;  // 0x158
    u8 unk159[3];
    u8 mValues[0x38];  // 0x15C

    void ResetValues() __asm__("_ZN15PoseOwner7426D49ResetPoseEv");  // 0x71007426D4
};

// 0x71007426D4
void ModelNodeWithValues::ResetValues() {
    NodeValues values;
    values.m00 = 0;
    values.m08 = 0;
    values.m10 = 0;
    values.m14 = 0;
    values.m18 = kDefault;
    values.m28 = kDefault;
    CopyBytes(mValues, &values, sizeof(values));
    mAreValuesChanged = 1;
}
