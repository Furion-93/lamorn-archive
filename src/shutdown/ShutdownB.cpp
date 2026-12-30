// Second step of the engine shutdown: the audio system. The last user (count at 0x7101850DE8) stops
// all sounds, lets the mixer run out and resets every audio global to empty. Names are guesses.
#include "audio/AudioTables.h"
#include "audio/Fade.h"
#include "audio/VoiceList.h"
#include "shutdown/Shutdown.h"
#include "util/Atomic.h"

extern VoiceList* gVoiceList;  // 0x7101833070 (UpdateVoiceList)
extern AudioPlayerList* gAudioPlayers;  // 0x7101833078
extern void* gAudioChannels __asm__("gUnk33110");  // 0x7101833110
extern s32 gAudioUsers;      // 0x7101850DE8

void StopAudioSlots();                     // 0x7100238234
void AudioUnkDDA5B0(void* p);              // 0x7100DDA5B0
void DestroyAudioUnk33068();               // 0x7100DC7D74
void ResetAudioSlots();                    // 0x7100DC7EC8
void DestroyVoiceList();                   // 0x7100DC7F5C
void DestroyAudioEngine();                 // 0x7100DC7FD8
void ClearAudioUnk513A8();                 // 0x7100DCEC20
void SetPoolEngine(void* p) __asm__("_Z16SetAudioUnk513A0Pv");  // 0x71008B4D48

void DestroyAudioPlayers();                // 0x7100DC8054
void DestroyAudioChannels();               // 0x7100DC80D0
void DestroyAudioUnk50DF0();               // 0x7100DC814C
void ClearAudioLists();                    // 0x7100DD0AD0

// 20 bytes of settings, reset to the defaults at 0x71013CB294
struct AudioSettings {
    u32 values[5];
};
extern AudioSettings gAudioSettings;               // 0x7101832FD8
extern const AudioSettings kDefaultAudioSettings;  // 0x71013CB294

extern NodeListB gNodesB1;  // 0x7101850D58
extern NodeListB gNodesB2;  // 0x7101850D70
extern String gAudioName;   // 0x7101850DA0

extern TPodArray<u32> gAudioIds;  // 0x7101850D48
extern u64 gAudioUnkDB8[2];       // 0x7101850DB8


extern TPodArray<u32> gAudioUnkC60;  // 0x7101850C60
extern TPodArray<u32> gAudioUnkC70;  // 0x7101850C70

template <typename T>
static inline void ResetArray(TPodArray<T>* array) {
    array->mCount = 0;
    Free(array->mData);
    array->mCount = 0;
    array->mCapacity = 0;
    array->mData = nullptr;
}

// 0x7100DC7A84
void ShutdownStepB() {
    if (DropCount(&gAudioUsers) != 0)
        return;
    StopAudioSlots();
    AudioUnkDDA5B0(gAudioChannels);
    gAudioEngine->RecycleSounds();
    gVoiceList->Update(10.0f);
    gAudioEngine->GetFrameTime(10.0f);
    gAudioEngine->UpdateSounds(10.0f);
    gAudioEngine->UpdateVoices(10.0f);
    gAudioEngine->UpdateStep3();
    gAudioEngine->mFlags &= ~AudioEngine::kPansAll;
    gAudioEngine->RecycleSounds();
    gAudioSettings = kDefaultAudioSettings;
    DestroyAudioUnk33068();
    {
        NodeListA empty;
        AssignNodesA(&empty);
    }
    gNodesB1 = NodeListB();
    gNodesB2 = NodeListB();
    {
        NodeListC empty;
        AssignNodesC(&empty);
    }
    gAudioName = String("");
    gAudioIds.mCount = 0;
    gAudioUnkDB8[0] = 0;
    gAudioUnkDB8[1] = 0;
    Free(gAudioIds.mData);
    gAudioIds.mCount = 0;
    gAudioIds.mCapacity = 0;
    gAudioIds.mData = nullptr;
    ResetAudioSlots();
    {
        AudioBankSet empty = AudioBankSet();
        SetAudioBanks(&empty);
    }
    gAudioGroups1 = AudioGroupTable();
    gAudioGroups2 = AudioGroupTable();
    gAudioFade.ClearGroups();
    DestroyVoiceList();
    gAudioEngine->UpdateStep3();
    gAudioEngine->StopThreads();
    DestroyAudioEngine();
    ClearAudioUnk513A8();
    SetPoolEngine(nullptr);
    if (gAudioPlayers) {
        gAudioPlayers->Release();
        DestroyAudioPlayers();
    }
    DestroyAudioChannels();
    DestroyAudioUnk50DF0();
    ResetArray(&gAudioUnkC60);
    ResetArray(&gAudioUnkC70);
    ClearAudioLists();
}
