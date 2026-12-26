// Collects the sets that go with a variant, the target or the fallback, see BindingList.h.
// Names are guesses.
#include "unk/BindingList.h"

void CollectBindingsSecond1(const BindingSource* self, BindingList* list, const BindingTarget* target, u8 kind, u32 use,
                         const BindingSet* const* extra) __asm__("Fn_7100DA8F80");

// 0x7100DA8F80
void CollectBindingsSecond1(const BindingSource* self, BindingList* list, const BindingTarget* target, u8 kind, u32 use,
                         const BindingSet* const* extra) {
    self->CollectSecond(list, target, kind, use, extra);
}
