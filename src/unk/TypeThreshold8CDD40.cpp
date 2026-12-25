// Whether a typed value passes: always for one type, never for two others, otherwise when its float at
// +4 is above a threshold. Names are guesses.
#include "types.h"

extern u32 gTypeAlways8CDD40 __asm__("g_71019C343C");
extern u32 gTypeNeverA8CDD40 __asm__("g_71019C3464");
extern u32 gTypeNeverB8CDD40 __asm__("g_71019C3450");
extern const f32 kThreshold8CDD40 __asm__("g_71013BE978");

struct Value8CDD40 {
    u32 mUnk00;
    f32 mValue;  // 0x4
};

bool PassesThreshold8CDD40(const u32* type, const Value8CDD40* v);  // 0x71008CDD40

// 0x71008CDD40
bool PassesThreshold8CDD40(const u32* type, const Value8CDD40* v) {
    u32 t = *type;
    if (t == gTypeAlways8CDD40)
        return true;
    if (t == gTypeNeverA8CDD40 || t == gTypeNeverB8CDD40)
        return false;
    return v->mValue > kThreshold8CDD40;
}

extern const f32 kThresholdA8A560 __asm__("g_71013BE8B0");  // -0.70710677 (-sqrt(1/2))

bool BelowThresholdA8A560(const u32* type, const Value8CDD40* v);  // 0x7100A8A560

// The same check with other roles of the three types and a lower bound.
// 0x7100A8A560
bool BelowThresholdA8A560(const u32* type, const Value8CDD40* v) {
    u32 t = *type;
    if (t == gTypeNeverB8CDD40)
        return true;  // cold
    if (t == gTypeAlways8CDD40 || t == gTypeNeverA8CDD40)
        return false;
    return v->mValue < kThresholdA8A560;  // warm 10
}
