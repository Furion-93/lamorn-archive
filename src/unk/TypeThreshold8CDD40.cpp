// Whether a typed value passes: always for one type, never for two others, otherwise when its float at
// +4 is above a threshold. Names are guesses.
#include "types.h"

extern u32 gTypeAlways __asm__("g_71019C343C");
extern u32 gTypeNeverA __asm__("g_71019C3464");
extern u32 gTypeNeverB __asm__("g_71019C3450");
extern const f32 kThreshold __asm__("g_71013BE978");

struct Value {
    u32 mUnk00;
    f32 mValue;  // 0x4
};

bool PassesThreshold(const u32* type, const Value* v)
    __asm__("_Z21PassesThreshold8CDD40PKjPK11Value8CDD40");  // 0x71008CDD40

// 0x71008CDD40
bool PassesThreshold(const u32* type, const Value* v) {
    u32 t = *type;
    if (t == gTypeAlways)
        return true;
    if (t == gTypeNeverA || t == gTypeNeverB)
        return false;
    return v->mValue > kThreshold;
}

extern const f32 kThresholdA8A560 __asm__("g_71013BE8B0");  // -0.70710677 (-sqrt(1/2))

bool BelowThreshold(const u32* type, const Value* v)
    __asm__("_Z20BelowThresholdA8A560PKjPK11Value8CDD40");  // 0x7100A8A560

// The same check with other roles of the three types and a lower bound.
// 0x7100A8A560
bool BelowThreshold(const u32* type, const Value* v) {
    u32 t = *type;
    if (t == gTypeNeverB)
        return true;  // cold
    if (t == gTypeAlways || t == gTypeNeverA)
        return false;
    return v->mValue < kThresholdA8A560;  // warm 10
}
