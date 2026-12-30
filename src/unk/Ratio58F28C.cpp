// A value of the source (+0x88, vtable +0x78) divided by its scale (vtable +0x48); 0 when the scale
// is about zero. Names are guesses.
#include "math/Near.h"
#include "util/FastMath.h"
#include "util/VirtualSlots.h"

extern const f32 kRatioEps __asm__("g_71013BEEAC");  // 1e-5

struct Source : VirtualSlots<9> {
    virtual f32 Scale();  // +0x48
    virtual void Unk50();
    virtual void Unk58();
    virtual void Unk60();
    virtual void Unk68();
    virtual void Unk70();
    virtual f32 Value(void* key);  // +0x78
};

struct Object {
    u8 _00[0x88];
    Source* mSource;  // 0x88

    f32 Ratio(void* key) __asm__("_ZN9Obj58F28C5RatioEPv");  // 0x710058F28C
};

// 0x710058F28C
f32 Object::Ratio(void* key) {
    f32 scale = mSource->Scale();
    if (IsSmall(scale, kRatioEps))
        return 0.0f;  // cold
    return mSource->Value(key) * FastRecip(scale);
}
