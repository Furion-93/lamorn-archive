// A value of the source (+0x88, vtable +0x78) divided by its scale (vtable +0x48); 0 when the scale
// is about zero. Names are guesses.
#include "util/FastMath.h"

extern const f32 kRatioEps58F28C __asm__("g_71013BEEAC");  // 1e-5

struct Source58F28C {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual void Unk20();
    virtual void Unk28();
    virtual void Unk30();
    virtual void Unk38();
    virtual void Unk40();
    virtual f32 Scale();  // +0x48
    virtual void Unk50();
    virtual void Unk58();
    virtual void Unk60();
    virtual void Unk68();
    virtual void Unk70();
    virtual f32 Value(void* key);  // +0x78
};

struct Obj58F28C {
    u8 _00[0x88];
    Source58F28C* mSource;  // 0x88

    f32 Ratio(void* key);  // 0x710058F28C
};

// 0x710058F28C
f32 Obj58F28C::Ratio(void* key) {
    f32 scale = mSource->Scale();
    if (__builtin_fabsf(scale) < kRatioEps58F28C)
        return 0.0f;  // cold
    return mSource->Value(key) * FastRecip(scale);
}
