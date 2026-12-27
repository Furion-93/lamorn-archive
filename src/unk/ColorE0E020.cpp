// The value node (graph/FloatNode.h) that makes a colour from a vector and an alpha: its value when both are always the
// same. No channel is below 0. Names are guesses.
#include "graph/FloatNode.h"

struct ColorNode {
    u8 _00[0x18];
    GraphNode* mRgb;    // 0x18
    GraphNode* mAlpha;  // 0x20
};

struct Color {
    f32 r, g, b, a;
};

static inline f32 AtLeast0(f32 x) { return x < 0.0f ? 0.0f : x; }

bool GetConstantColor(ColorNode* self, Color* out) __asm__("Fn_7100E0E020");  // 0x7100E0E020

// M: equiv REAL-EQUAL on tools/synth/ColorE0E020.py. 8 diffs: the original shares one epilogue (the
// alpha failure falls into it), ours duplicates it.
// 0x7100E0E020
bool GetConstantColor(ColorNode* self, Color* out) {
    Vec3 rgb = {0.0f, 0.0f, 0.0f};
    f32 alpha = 1.0f;
    bool isConstant = false;
    if (self->mRgb->GetConstantVec3(&rgb) && self->mAlpha->GetConstant(&alpha)) {
        *out = Color{AtLeast0(rgb.x), AtLeast0(rgb.y), AtLeast0(rgb.z), AtLeast0(alpha)};
        isConstant = true;
    }
    return isConstant;
}
