// Returns the smaller of an item's own value and the value a source computes for it. Names are guesses.
#include "types.h"

class ItemB2D590 {
public:
    virtual void v00();
    virtual void v08();
    virtual void v10();
    virtual void v18();
    virtual void v20();
    virtual f32 GetValue();  // 0x28
};

class SourceB2D590 {
public:
    virtual void v00();
    virtual void v08();
    virtual void v10();
    virtual void v18();
    virtual void v20();
    virtual void v28();
    virtual void v30();
    virtual void v38();
    virtual void v40();
    virtual f32 Compute(void* ctx, ItemB2D590* item);  // 0x48

    f32 MinValue(void* ctx, ItemB2D590* item);  // 0x7100B2D590
};

// 0x7100B2D590
f32 SourceB2D590::MinValue(void* ctx, ItemB2D590* item) {
    f32 own = item->GetValue();
    f32 computed = Compute(ctx, item);
    return own - computed >= 0.0f ? computed : own;
}
