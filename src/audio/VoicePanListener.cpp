// Speaker gains of an unpositioned voice: its channels become mono sources around the listener.
// Names are guesses.
#include "audio/VoicePan.h"

// the format of one mono output
struct VoiceFormat {
    u16 mMask;
    u8 mChannels;
    u8 unk03;
};
struct SpeakerRow {
    f32 g[6];
};
// the pan values of PanSource (VoiceMix+0x0C)
struct PanValues {
    f32 v[7];
};

void PanSource(const void* format, u8 mode, const f32* pan, const f32* listener, const f32* transform, VoiceOutputs* out);  // 0x710025A830

// pan a mono source at (-x, 0, y) in the listener's space
static inline void PanAround(u8 mode, const PanValues& p, const f32* listener, f32* g) {
    VoiceFormat format = {4, 1, 0};
    f32 v[3] = {-p.v[0], 0.0f, p.v[1]};
    f32 t[12] = {1.0f, 0.0f, 0.0f, listener[0] * v[0] + listener[1] * v[1] + listener[2] * v[2] + listener[3],
                 0.0f, 1.0f, 0.0f, listener[4] * v[0] + listener[5] * v[1] + listener[6] * v[2] + listener[7],
                 0.0f, 0.0f, 1.0f, listener[8] * v[0] + listener[9] * v[1] + listener[10] * v[2] + listener[11]};
    VoiceOutputs o;
    PanSource(&format, mode, p.v, listener, t, &o);
    *(SpeakerRow*)g = *(SpeakerRow*)o.mGains[0];
}

// 0x710025A480
[[gnu::cold]] void PanListener(const void* format, u8 mode, const f32* pan, const f32* listener, VoiceOutputs* out) {
    u16 mask = *(const u16*)format;
    if (mask == 3) {
        // stereo: left and right
        ResizeOutputs(out, 2);
        PanValues p = *(const PanValues*)pan;
        p.v[0] = -1.0f;
        p.v[4] = 0.0f;
        PanAround(mode, p, listener, out->mGains[0]);
        p.v[0] = 1.0f;
        PanAround(mode, p, listener, out->mGains[1]);
    } else if (mask == 4) {
        // mono
        ResizeOutputs(out, 1);
        PanValues p = *(const PanValues*)pan;
        p.v[4] = 0.0f;
        PanAround(mode, p, listener, out->mGains[0]);
    } else if (mask == 8) {
        // lfe
        ResizeOutputs(out, 1);
        f32* g = out->mGains[0];
        g[0] = 0.0f;
        g[1] = 0.0f;
        g[2] = 0.0f;
        g[3] = 0.0f;
        g[4] = 0.0f;
        g[5] = 1.0f;
    } else {
        PanTransform(format, mode, listener, listener, out);
    }
}
