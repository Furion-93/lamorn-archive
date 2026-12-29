// UpdateWhileLoading: the audio updates that keep running while resources load. Names are guesses.
#include "types.h"

void UpdateAudio(void* fade, f32 dt);  // 0x7100945238
void UpdateAudioPlayers(void* players) __asm__("_Z14UpdateUnk33078Pv");  // 0x7100DD1E88
void UpdateAudioEngine(void* engine) __asm__("_Z14UpdateUnk50DF8Pv");  // 0x7100DC9BB8
void UpdateVoiceList(void* voices) __asm__("_Z14UpdateUnk33070Pv");  // 0x7100DD5EB4

extern u8 gAudioFadeState[];   // 0x7101850CA8
extern void* gAudioPlayers;    // 0x7101833078
extern void* gAudioEngine;     // 0x7101850DF8
extern void* gVoiceList;       // 0x7101833070

// 0x7100DC7A34
void UpdateWhileLoading() {
    UpdateAudio(gAudioFadeState, 0.125f);
    if (gAudioPlayers)
        UpdateAudioPlayers(gAudioPlayers);
    if (gAudioEngine) {
        UpdateAudioEngine(gAudioEngine);
        UpdateVoiceList(gVoiceList);
    }
}
