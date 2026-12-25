// 2D vector helper of the panners (also used outside audio). Names are guesses.
#include "audio/VoicePan.h"

// 0x710025C408
Vec2 Normalize2(const Vec2* v) {
    return Normalize2Inline(v);  // cold
}
