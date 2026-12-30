// Value lookup through a binding: the binding of a key (or the set's default binding) either holds
// the value inline or names a value in a second sorted table. Names are guesses.
#include "types.h"
#include "world/BindingValues.h"

struct Binding {
    u32 mId;  // 0x00, kNoChannelId: the value is inline
    u8 unk04[0x10];
    Value20 mInline;  // 0x14
    u8 unk28[0x60];
};
static_assert(sizeof(Binding) == 0x88);

struct BindingSet {
    u8 unk00[8];
    s32 mValueCount;     // 0x08
    u8 unk0C[4];
    Key20* mValueKeys;   // 0x10
    u8 unk18[8];
    Value20* mValues;    // 0x20, parallel to mValueKeys
    u8 unk28[0x58];
    s32 mBindingCount;   // 0x80
    u8 unk84[4];
    Key20* mBindingKeys;  // 0x88
    u8 unk90[8];
    Binding* mBindings;  // 0x98, parallel to mBindingKeys (may be missing)
    u8 unkA0[0x68];
    Binding mDefault;    // 0x108
};

const Value20* GetBoundValue(const BindingSet* self, const u32* key);  // 0x710036366C

// M: lower_bound eor form (unreachable with LLVM 19)
// 0x710036366C
const Value20* GetBoundValue(const BindingSet* self, const u32* key) {
    Key20* keys = self->mBindingKeys;
    Key20* end = keys + self->mBindingCount;
    Key20* it = LowerBoundSelect(keys, end, &Key20::mKey, *key);
    const Binding* b = &self->mDefault;
    if (it != end && !(*key < it->mKey) && self->mBindings)
        b = &self->mBindings[it - keys];
    u32 id = b->mId;
    if (id == kNoChannelId)
        return &b->mInline;
    Key20* vkeys = self->mValueKeys;
    Key20* vend = vkeys + self->mValueCount;
    Key20* vit = LowerBoundSelect(vkeys, vend, &Key20::mKey, id);
    const Value20* v = nullptr;
    if (vit != vend && !(id < vit->mKey))
        v = &self->mValues[vit - vkeys];
    return v ? v : &kDefaultValue20;
}
