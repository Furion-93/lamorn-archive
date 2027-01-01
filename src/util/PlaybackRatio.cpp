// Playback ratio updates (util/PlaybackRatio.h); the other copies of each are exact duplicates (D).
// Names are guesses.
#include "util/PlaybackRatio.h"

void UpdatePlaybackRatio11841C8(u8* self);  // 0x71011841C8

// 0x71011841C8
void UpdatePlaybackRatio11841C8(u8* self) {
    UpdatePlaybackRatio<0x48, 0x8, 0xA8>(self);
}

void UpdatePlaybackRatio11913F4(u8* self);  // 0x71011913F4

// 0x71011913F4
void UpdatePlaybackRatio11913F4(u8* self) {
    UpdatePlaybackRatio<0x68, 0x8, 0xC8>(self);
}

void UpdatePlaybackRatio11840C8(u8* self);  // 0x71011840C8

// 0x71011840C8
void UpdatePlaybackRatio11840C8(u8* self) {
    UpdatePlaybackRatio<0x60, 0x20, 0xC0>(self);
}

void UpdatePlaybackRatio11912F4(u8* self);  // 0x71011912F4

// 0x71011912F4
void UpdatePlaybackRatio11912F4(u8* self) {
    UpdatePlaybackRatio<0x80, 0x20, 0xE0>(self);
}

void UpdatePlaybackRatio118A3B0(u8* self);  // 0x710118A3B0

// 0x710118A3B0
void UpdatePlaybackRatio118A3B0(u8* self) {
    UpdatePlaybackRatio<0xC8, 0x8, 0x128>(self);
}

void UpdatePlaybackRatio118A2B0(u8* self);  // 0x710118A2B0

// 0x710118A2B0
void UpdatePlaybackRatio118A2B0(u8* self) {
    UpdatePlaybackRatio<0xE0, 0x20, 0x140>(self);
}

PlaybackRatioResult UpdatePlaybackRatio1184708(u8* self) __asm__("Fn_7101184708");

// 0x7101184708
PlaybackRatioResult UpdatePlaybackRatio1184708(u8* self) {
    return UpdatePlaybackRatioLooping<0x48, 0x8, 0xA8>(self);
}

PlaybackRatioResult UpdatePlaybackRatio1184694(u8* self) __asm__("Fn_7101184694");

// 0x7101184694
PlaybackRatioResult UpdatePlaybackRatio1184694(u8* self) {
    return UpdatePlaybackRatioLooping<0x60, 0x20, 0xC0>(self);
}
