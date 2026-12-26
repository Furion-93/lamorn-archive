// Collects the sets that go with a variant, the target or the fallback, see BindingList.h.
// Names are guesses.
#include "unk/BindingList.h"

void CollectBindingsFirst1(const BindingSource* self, BindingList* list, const BindingTarget* target, u8 kind, u32 use,
                         const BindingSet* const* extra) __asm__("Fn_7100DA7830");

// 0x7100DA7830
void CollectBindingsFirst1(const BindingSource* self, BindingList* list, const BindingTarget* target, u8 kind, u32 use,
                         const BindingSet* const* extra) {
    self->CollectFirst(list, target, kind, use, extra);
}
