// An out-of-line copy of RenderStateBlock::Merge (render/RenderStateBlock.h).
#include "render/RenderStateBlock.h"

void MergeRenderStates(RenderStateBlock* dst, const RenderStateBlock* src);  // 0x7100014B10

// 0x7100014B10
void MergeRenderStates(RenderStateBlock* dst, const RenderStateBlock* src) {
    dst->Merge(*src);
}
