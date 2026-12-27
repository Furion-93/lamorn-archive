// OG_ForwardLocomotion: sets the speed at which a model plays its animation, 0 to 10; other values are ignored. Names
// are guesses, except that of the script function.
#include "types.h"

struct AnimatedModel {
    u8 mUnk00[0x480];
    f32 mPlaySpeed;  // 0x480

    void SetPlaySpeed(f32 speed) __asm__("_ZN13RangedSetting3SetEf");  // 0x7100438240
};

// 0x7100438240
void AnimatedModel::SetPlaySpeed(f32 speed) {
    if (speed >= 0.0f && speed <= 10.0f) {
        f32 limited = 0.0f - speed >= 0.0f ? 0.0f : speed;
        limited = limited + -10.0f >= 0.0f ? 10.0f : limited;
        mPlaySpeed = limited;
    }
}
