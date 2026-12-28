// Starts the audio system: the audio engine at 48 kHz and what plays through it (channel table, sound states, players,
// voices), each made by a function of its own and moved into its global. Then the volumes of the output modes, the
// master fade, the speed of sound, 127 of the 128 audio slots and the two command arrays. Names are guesses.
#include "types.h"

void* operator new(size_t size, const char* tag, void* heap);  // 0x710001B840

// a new object on its way into its global, returned through x8 and destroyed (empty) after the move
#define HOLDER(Name, dtor)                                        \
    struct Name {                                                 \
        void* mPtr;                                               \
        ~Name();                                                  \
    };                                                            \
    void Destroy##Name(Name* self) __asm__(dtor);                 \
    inline Name::~Name() { Destroy##Name(this); }

HOLDER(NewChannels, "Fn_71008B54A0")
HOLDER(NewSoundStates, "Fn_71008B5518")
HOLDER(NewPlayers, "Fn_71008B5428")
HOLDER(NewVoices, "Fn_71008B53B0")

// the part of the engine used here (include/audio/AudioEngine.h)
struct AudioEngine {
    u8 unk000[8];
    u32 mOutputRate;  // 0x008, Hz
};
extern AudioEngine* gAudioEngine;  // 0x7101850DF8

NewChannels MakeAudioChannels() __asm__("Fn_71008B4D80");                // 0x71008B4D80
void SetAudioChannels(NewChannels&& p) __asm__("Fn_71008B5740");         // 0x71008B5740, gAudioChannels
NewSoundStates MakeSoundStates() __asm__("Fn_71008B5130");               // 0x71008B5130
void SetSoundStates(NewSoundStates&& p) __asm__("Fn_71008B57CC");        // 0x71008B57CC, gAudioUnk50DF0
NewPlayers MakeAudioPlayers(const u64* bufferSize) __asm__("Fn_71008B4DC0");  // 0x71008B4DC0
void SetAudioPlayers(NewPlayers&& p) __asm__("Fn_71008B5858");           // 0x71008B5858, gAudioPlayers
NewVoices MakeVoiceList(AudioEngine* engine) __asm__("Fn_71008B4E90");   // 0x71008B4E90
void SetVoiceList(NewVoices&& p) __asm__("Fn_71008B58E4");               // 0x71008B58E4, gVoiceList

u32 GetAudioSampleRate() __asm__("Fn_71008B4D40");                       // 0x71008B4D40, 48000
void ConstructAudioEngine(void* engine, u32 sampleRate) __asm__("Fn_71008B7768");  // 0x71008B7768
void SetAudioEngine(void* engine) __asm__("Fn_71008B5590");              // 0x71008B5590, gAudioEngine
// the memory pools and the streams have a pointer to the engine of their own
void SetEngineOfPools(void* engine) __asm__("_Z16SetAudioUnk513A0Pv");   // 0x71008B4D48
void SetEngineOfStreams(AudioEngine* engine) __asm__("Fn_71008B4D60");   // 0x71008B4D60
void OpenRenderer(AudioEngine* engine) __asm__("Fn_71008B4E0C");         // 0x71008B4E0C
void OpenRendererAlt(AudioEngine* engine) __asm__("Fn_71008B9100");      // 0x71008B9100
void* GetOutputDevice(AudioEngine* engine) __asm__("Fn_7100A06904");     // 0x7100A06904, mDevice
s8 GetOutputMode(AudioEngine* engine) __asm__("_ZN11AudioEngine13GetOutputModeEv");  // 0x71008B6A8C
void SetFadeMode(u8* fade, s8 mode) __asm__("Fn_71008B4D6C");            // 0x71008B4D6C
void InitVoices(s32 count) __asm__("Fn_71008B4F60");                     // 0x71008B4F60

void InitFade(u8* fade, u32 sampleRate, void* device) __asm__("_Z10Init8B6C3CP9Obj8B6C3Cmm");  // 0x71008B6C3C
struct AudioSlot;
void ConstructAudioSlot(AudioSlot* slot) __asm__("_Z10Init8B4B90P9Obj8B4B90");  // 0x71008B4B90

struct AudioCommandArray {
    void Reserve(s64 capacity) __asm__("_ZN17AudioCommandArray7ReserveEl");  // 0x71008B51EC
    s32 mCount;
    s32 mCapacity;
    void* mData;
};
extern AudioCommandArray gAudioCommands;      // 0x7101850C60
extern AudioCommandArray gAudioCommandsBack;  // 0x7101850C70

struct OutputModeGain {
    f32 mGain;
    f32 unk04;
    f32 mScale;
};
extern OutputModeGain gOutputModeGains[4] __asm__("gOutputModeGains");  // 0x7101826964
extern f32 gDopplerScale;     // 0x7101826994
extern f32 gSpeedOfSound;     // 0x7101826998
extern f32 gMaxDopplerSpeed;  // 0x710182699C
extern u8 gAudioListenerEnabled;  // 0x7101850DD8
extern s32 gAudioPaused;          // 0x7101850D14
extern u8 gAudioFadeState[];      // 0x7101850CA8

// gAudioSlotCount (0x7101833118) and gAudioSlots (0x7101833120) as one object
struct AudioSlots {
    s32 mCount;
    u8 unk04[4];
    u8 mSlots[128][0x3B8];
};
extern AudioSlots gSlots __asm__("gAudioSlotCount");

void InitAudio(u32 altRenderer) __asm__("fn_71008B49B0");  // 0x71008B49B0

// 0x71008B49B0
void InitAudio(u32 altRenderer) {
    SetAudioChannels(MakeAudioChannels());
    SetSoundStates(MakeSoundStates());
    void* engine = operator new(0x398, "NA(0)", nullptr);
    ConstructAudioEngine(engine, GetAudioSampleRate());
    SetAudioEngine(engine);
    SetEngineOfPools(gAudioEngine);
    SetEngineOfStreams(gAudioEngine);
    for (s32 i = 0; i < 4; i++) {
        gOutputModeGains[i].mGain = 1.0f;
        gOutputModeGains[i].unk04 = 1.0f;
        gOutputModeGains[i].mScale = 1.0f;
    }
    if (altRenderer)
        OpenRendererAlt(gAudioEngine);  // cold
    else
        OpenRenderer(gAudioEngine);
    u64 bufferSize = 0x1400000;
    SetAudioPlayers(MakeAudioPlayers(&bufferSize));
    u32 sampleRate = gAudioEngine->mOutputRate;
    InitFade(gAudioFadeState, sampleRate, GetOutputDevice(gAudioEngine));
    SetFadeMode(gAudioFadeState, GetOutputMode(gAudioEngine));
    gDopplerScale = 1.0f;
    gSpeedOfSound = 914.0f;
    gMaxDopplerSpeed = 914.0f;
    gAudioListenerEnabled = 1;
    SetVoiceList(MakeVoiceList(gAudioEngine));
    for (s32 i = 0; i < 127; i++) {
        ConstructAudioSlot((AudioSlot*)gSlots.mSlots[gSlots.mCount]);
        gSlots.mCount++;
    }
    gAudioCommands.Reserve(0x80);
    gAudioCommandsBack.Reserve(gAudioCommands.mCapacity);
    InitVoices(0x40);
    gAudioPaused = 0;
}
