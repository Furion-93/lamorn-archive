// Returns the smaller of an item's own value and the value a source computes for it. Names are guesses.
#include "types.h"

class Item {
public:
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual void Unk20();
    virtual f32 GetValue();  // 0x28
};

class Source {
public:
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual void Unk20();
    virtual void Unk28();
    virtual void Unk30();
    virtual void Unk38();
    virtual void Unk40();
    virtual f32 Compute(void* ctx, Item* item);  // 0x48

    f32 MinValue(void* ctx, Item* item) __asm__("_ZN12SourceB2D5908MinValueEPvP10ItemB2D590");  // 0x7100B2D590
};

// 0x7100B2D590
f32 Source::MinValue(void* ctx, Item* item) {
    f32 own = item->GetValue();
    f32 computed = Compute(ctx, item);
    return own - computed >= 0.0f ? computed : own;
}
