#include "types.h"

// Reads a color from two sources (rgb, alpha), negative channels clamped to 0. Names are guesses.
struct ColorE0E020 {
    f32 r, g, b, a;
};

struct RgbE0E020 {
    f32 r, g, b;
};

struct SourceE0E020 {
    virtual void V00();
    virtual void V08();
    virtual void V10();
    virtual void V18();
    virtual void V20();
    virtual void V28();
    virtual void V30();
    virtual void V38();
    virtual void V40();
    virtual void V48();
    virtual void V50();
    virtual void V58();
    virtual void V60();
    virtual void V68();
    virtual void V70();
    virtual bool GetFloat(f32* out);
    virtual bool GetRgb(RgbE0E020* out);
};

struct ObjE0E020 {
    u8 _00[0x18];
    SourceE0E020* mRgb;    // 0x18
    SourceE0E020* mAlpha;  // 0x20
};

static inline f32 NonNegative(f32 x) { return x < 0.0f ? 0.0f : x; }

bool GetColorE0E020(ObjE0E020* self, ColorE0E020* out) __asm__("Fn_7100E0E020");  // 0x7100E0E020

// M: equiv REAL-EQUAL on tools/synth/ColorE0E020.py. 8 diffs: the original shares one epilogue (the
// alpha failure falls into it), ours duplicates it.
// 0x7100E0E020
bool GetColorE0E020(ObjE0E020* self, ColorE0E020* out) {
    RgbE0E020 rgb = {0.0f, 0.0f, 0.0f};
    f32 alpha = 1.0f;
    bool ok = false;
    if (self->mRgb->GetRgb(&rgb) && self->mAlpha->GetFloat(&alpha)) {
        *out = ColorE0E020{NonNegative(rgb.r), NonNegative(rgb.g), NonNegative(rgb.b), NonNegative(alpha)};
        ok = true;
    }
    return ok;
}
