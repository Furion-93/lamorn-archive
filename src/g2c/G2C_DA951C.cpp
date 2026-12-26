// Collects one set of a variant and one of the object itself, see BindingList.h. Names are guesses.
#include "unk/BindingList.h"

void CollectVariantBindings(const BindingSource* self, BindingList* list, u8 kind) __asm__("Fn_7100DA951C");

// 0x7100DA951C
void CollectVariantBindings(const BindingSource* self, BindingList* list, u8 kind) {
    const BindingVariantData* data = self->FindData(kind);
    if (!data)
        return;
    list->AddIfThere(data->mUnk88);
    list->AddIfThere(self->mUnk50);
}
