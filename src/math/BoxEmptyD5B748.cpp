// Tells whether a box (min at +0, max at +0xC) is inverted: its smallest extent is negative.
// Names are guesses.
#include "types.h"

struct Box {
    f32 mMin[3];  // 0x00
    f32 mMax[3];  // 0x0C

    bool IsEmpty() const __asm__("_ZNK9BoxD5B7487IsEmptyEv");  // 0x7100D5B748
};

// 0x7100D5B748
bool Box::IsEmpty() const {
    f32 dx = mMax[0] - mMin[0];
    f32 dy = mMax[1] - mMin[1];
    f32 dz = mMax[2] - mMin[2];
    f32 m = dx - dy >= 0.0f ? dy : dx;
    m = m - dz >= 0.0f ? dz : m;
    return m < 0.0f;
}
