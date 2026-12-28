// Sets the values that a node of a model has on top of the usual ones (ModelNodeC08310, ui/ModelNodeState.h) to their
// defaults and marks them as changed. Names are guesses.
#include "graph/FloatNode.h"
#include "main/Module.h"
#include "ui/NodeValues.h"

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
