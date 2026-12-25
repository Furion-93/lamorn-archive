// 5.0 surround gains for a direction in the horizontal plane. Names are guesses.
#include "audio/VoicePan.h"

// 0x710025C1A0
[[gnu::cold]] void PanSurround(const f32* direction, f32* out) {
    PanSurroundT<false>(direction, out);
}
