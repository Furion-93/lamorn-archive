// Applying a render state block to a draw context (include/render/RenderStateBlock.h). Names are
// guesses.
#include "render/RenderStateBlock.h"

// 0x7100052684
void RenderDrawContext::ApplyStates(const RenderStateBlock* s) {
    RenderViewSource* src = overrideView;
    RenderViewSource* fallback = defaultView;
    current.Merge(*s);
    pending.Merge(*s);
    if (!src)
        src = fallback;
    view[0] = src->view[0];
    view[1] = src->view[1];
    view[2] = src->view[2];
    view[3] = src->view[3];
}
