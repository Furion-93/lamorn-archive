// Small helpers of the voice panners. Names are guesses.
#include "audio/VoicePan.h"
#include "math/CMath.h"
#include "math/MinMax.h"
#include "types.h"

extern const f32 kQuadFront;  // 0x71013BE6A4
extern const f32 kQuadRear;   // 0x71013BE8B0

// 0x710025C0D0: rotation by the angle around the vertical axis
Mat33 SpreadRotation(const f32* angle) {
    f32 s = sinf(*angle);
    f32 c = cosf(*angle);
    return {{c, -s, 0.0f, s, c, 0.0f, 0.0f, 0.0f, 1.0f}};
}

// 0x710025C130: quad speaker gains for a direction
void PanQuad(f32 x, f32 y, f32* out) {
    out[4] = 0.0f;
    out[5] = 0.0f;
    out[0] = Max(0.0f, x * kQuadFront + kQuadFront * y);
    out[1] = Max(0.0f, x * kQuadRear + kQuadFront * y);
    out[2] = Max(0.0f, x * kQuadFront + kQuadRear * y);
    out[3] = Max(0.0f, x * kQuadRear + kQuadRear * y);
}
