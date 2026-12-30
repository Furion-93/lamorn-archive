// What the renderers of models share: see include/ui/ModelNode.h.
#include "ui/ModelNode.h"

// M: the first test is merged into the others; equiv EQUAL (100 %)
// 0x710038742C
void SetModelColors(const ImageRenderer* self, ModelColors* colors) {
    FillColors(self, colors);  // inline FillColors
}

// M: the original keeps the model in a register; equiv EQUAL (100 %)
// 0x7100A11F80
const Box* LoadModelBounds(AssetLoader* loader, const AssetGuid* model, const AssetGuid* sceneKey) {
    return FindModelBounds(loader, model, sceneKey);
}

// 0x7100A11F3C
Box ScaleBounds(const Box& box, const f32* scale) {
    return Scaled(box, scale);
}
