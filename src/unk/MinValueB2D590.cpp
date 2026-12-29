// Returns the smaller of an item's own value and the value a source computes for it. Names are guesses.
#include "math/MinMax.h"
#include "types.h"
#include "util/VirtualSlots.h"

class Item : public VirtualSlots<5> {
public:
    virtual f32 GetValue();  // 0x28
};

class Source : public VirtualSlots<9> {
public:
    virtual f32 Compute(void* ctx, Item* item);  // 0x48

    f32 MinValue(void* ctx, Item* item) __asm__("_ZN12SourceB2D5908MinValueEPvP10ItemB2D590");  // 0x7100B2D590
};

// 0x7100B2D590
f32 Source::MinValue(void* ctx, Item* item) {
    f32 own = item->GetValue();
    f32 computed = Compute(ctx, item);
    return Min(own, computed);
}
