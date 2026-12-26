// Collects the sets that go with a variant, the target or the fallback, see BindingList.h.
// The same code as 0x7100DA7830. Names are guesses.
#include "unk/BindingList.h"

void CollectBindingsFirst2(const BindingSource* self, BindingList* list, const BindingTarget* target, u8 kind, u32 use,
                         const BindingSet* const* extra) __asm__("Fn_7100DA7AA0");

// 0x7100DA7AA0
void CollectBindingsFirst2(const BindingSource* self, BindingList* list, const BindingTarget* target, u8 kind, u32 use,
                         const BindingSet* const* extra) {
    self->CollectFirst(list, target, kind, use, extra);
}
