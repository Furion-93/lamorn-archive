// UpdateWhileLoading: the audio updates that keep running while resources load. Names are guesses.
#include "types.h"

void UpdateAudio(void* fade, f32 dt);  // 0x7100945238
void UpdateUnk33078(void* players);    // 0x7100DD1E88
void UpdateUnk50DF8(void* engine);     // 0x7100DC9BB8
void UpdateUnk33070(void* voices);     // 0x7100DD5EB4

extern u8 gAudioFadeState[];   // 0x7101850CA8
extern void* gAudioPlayers;    // 0x7101833078
extern void* gAudioEngine;     // 0x7101850DF8
extern void* gVoiceList;       // 0x7101833070

// 0x7100DC7A34
void UpdateWhileLoading() {
    UpdateAudio(gAudioFadeState, 0.125f);
    if (gAudioPlayers)
        UpdateUnk33078(gAudioPlayers);
    if (gAudioEngine) {
        UpdateUnk50DF8(gAudioEngine);
        UpdateUnk33070(gVoiceList);
    }
}
