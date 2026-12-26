// Collects the sets that go with a variant, the target or the fallback, see BindingList.h.
// The same code as 0x7100DA8F80. Names are guesses.
#include "unk/BindingList.h"

void CollectBindingsSecond2(const BindingSource* self, BindingList* list, const BindingTarget* target, u8 kind, u32 use,
                         const BindingSet* const* extra) __asm__("Fn_7100DA91D8");

// 0x7100DA91D8
void CollectBindingsSecond2(const BindingSource* self, BindingList* list, const BindingTarget* target, u8 kind, u32 use,
                         const BindingSet* const* extra) {
    self->CollectSecond(list, target, kind, use, extra);
}
