// Pausing a vibration player: stops it when it was playing and resumes it on unpause. Names are guesses.
#include "types.h"

namespace nn::hid {
class VibrationPlayer {
public:
    bool IsPlaying() const;
    void Stop();
    void Play();
};
}  // namespace nn::hid

struct VibrationD3636C : nn::hid::VibrationPlayer {
    u8 mUnk00[0x140];
    u8 mWasPlaying;    // 0x140
    bool mPaused;      // 0x141
    u8 mUnk142[2];
    s32 mSuppress;     // 0x144

    void SetPaused(bool paused);  // 0x7100D3636C
};

// 0x7100D3636C
[[gnu::cold]] void VibrationD3636C::SetPaused(bool paused) {
    if (mPaused == paused)
        return;
    mPaused = paused;
    if (mSuppress > 0)
        return;
    if (paused) {  // cold
        mWasPlaying = IsPlaying();  // cold
        if (mWasPlaying)  // cold
            Stop();  // cold
    } else if (mWasPlaying) {  // cold
        Play();  // cold
    }
}
