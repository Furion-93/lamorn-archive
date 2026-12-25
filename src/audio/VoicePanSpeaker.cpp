// Speaker gains of one output (quad or 5.0) for a direction. Names are guesses.
#include "audio/VoicePan.h"

// 0x710025B480
[[gnu::cold]] void PanSpeaker(u8 mode, const f32* direction, f32* out, f32 spread, f32 center, f32 gain, f32 width) {
    PanSpeakerInline(mode, direction, out, spread, center, gain, width);
}
