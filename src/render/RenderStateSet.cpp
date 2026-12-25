// Replacing the render states of a draw context (include/render/RenderStateBlock.h). Names are
// guesses.
#include "render/RenderStateBlock.h"

// 0x710006DEC0
void RenderDrawContext::SetStates(const RenderStateBlock* s) {
    RenderViewSource* src = overrideView ? overrideView : defaultView;
    u32 reset = current.dirty & ~s->dirty;
    if (reset) {
        pending.Reset(reset);
        view[0] = src->view[0];
        view[1] = src->view[1];
        view[2] = src->view[2];
        view[3] = src->view[3];
    }
    current.Assign(*s);
    pending.Merge(*s);
    view[0] = src->view[0];
    view[1] = src->view[1];
    view[2] = src->view[2];
    view[3] = src->view[3];
}
