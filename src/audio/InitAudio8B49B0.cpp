// Starts the audio system: creates its owned parts (each made by a factory, moved into its global and the
// emptied holder destroyed), the 0x398-byte mixer at 48 kHz, the output mode gains, the fader, the
// listener, the 127 voice slots and the two command arrays. mode != 0 takes the other renderer setup.
// Names are guesses.
#include "types.h"

void* operator new(size_t size, const char* tag, void* heap);  // 0x710001B840

// A holder of an owned object, returned through x8 and destroyed out of line after the move.
#define HOLDER(Name, dtor)                                        \
    struct Name {                                                 \
        void* mPtr;                                               \
        ~Name();                                                  \
    };                                                            \
    void Destroy##Name(Name* self) __asm__(dtor);                 \
    inline Name::~Name() { Destroy##Name(this); }

HOLDER(HolderA8B49B0, "Fn_71008B54A0")
HOLDER(HolderB8B49B0, "Fn_71008B5518")
HOLDER(HolderC8B49B0, "Fn_71008B5428")
HOLDER(HolderD8B49B0, "Fn_71008B53B0")

struct AudioEngine;
extern AudioEngine* gAudioEngine;  // 0x7101850DF8

HolderA8B49B0 MakeA8B49B0() __asm__("Fn_71008B4D80");                        // 0x71008B4D80
void InstallA8B49B0(HolderA8B49B0&& h) __asm__("Fn_71008B5740");              // 0x71008B5740
HolderB8B49B0 MakeB8B49B0() __asm__("Fn_71008B5130");                        // 0x71008B5130
void InstallB8B49B0(HolderB8B49B0&& h) __asm__("Fn_71008B57CC");              // 0x71008B57CC
HolderC8B49B0 MakeC8B49B0(const u64* config) __asm__("Fn_71008B4DC0");       // 0x71008B4DC0
void InstallC8B49B0(HolderC8B49B0&& h) __asm__("Fn_71008B5858");              // 0x71008B5858
HolderD8B49B0 MakeD8B49B0(AudioEngine* engine) __asm__("Fn_71008B4E90");     // 0x71008B4E90
void InstallD8B49B0(HolderD8B49B0&& h) __asm__("Fn_71008B58E4");              // 0x71008B58E4

u32 SampleRate8B49B0() __asm__("Fn_71008B4D40");                             // 0x71008B4D40: 48000
void InitMixer8B49B0(void* mixer, u32 rate) __asm__("Fn_71008B7768");        // 0x71008B7768
void SetMixer8B49B0(void* mixer) __asm__("Fn_71008B5590");                   // 0x71008B5590
void SetAudioUnk513A0(void* p);                                              // 0x71008B4D48
void SetEngine8B49B0(AudioEngine* engine) __asm__("Fn_71008B4D60");          // 0x71008B4D60
void SetupRenderer8B49B0(AudioEngine* engine) __asm__("Fn_71008B4E0C");      // 0x71008B4E0C
void SetupRendererAlt8B49B0(AudioEngine* engine) __asm__("Fn_71008B9100");   // 0x71008B9100
void* Provider8B49B0(AudioEngine* engine) __asm__("Fn_7100A06904");          // 0x7100A06904
s8 GetOutputMode8B49B0(AudioEngine* engine) __asm__("_ZN11AudioEngine13GetOutputModeEv");  // 0x71008B6A8C
void SetFadeMode8B49B0(u8* fade, s8 mode) __asm__("Fn_71008B4D6C");         // 0x71008B4D6C
void InitVoices8B49B0(s32 count) __asm__("Fn_71008B4F60");                   // 0x71008B4F60

// Init8B6C3C (0x71008B6C3C) with the argument types this caller passes
void InitFade8B49B0(u8* fade, u32 channels, void* provider) __asm__("_Z10Init8B6C3CP9Obj8B6C3Cmm");
struct Obj8B4B90;
void Init8B4B90(Obj8B4B90* self);                  // 0x71008B4B90

struct AudioCommandArray {
    void Reserve(s64 capacity);  // 0x71008B51EC
    s32 mCount;
    s32 mCapacity;
    void* mData;
};
extern AudioCommandArray gAudioCommands;      // 0x7101850C60
extern AudioCommandArray gAudioCommandsBack;  // 0x7101850C70

struct OutputModeGain8B49B0 {
    f32 mGain;
    f32 unk04;
    f32 mScale;
};
extern OutputModeGain8B49B0 gOutputModeGains8B49B0[4] __asm__("gOutputModeGains");  // 0x7101826964
extern f32 gDopplerScale;     // 0x7101826994
extern f32 gSpeedOfSound;     // 0x7101826998
extern f32 gMaxDopplerSpeed;  // 0x710182699C
extern u8 gAudioListenerEnabled;  // 0x7101850DD8
extern s32 gAudioPaused;          // 0x7101850D14
extern u8 gAudioFadeState[];      // 0x7101850CA8

// gAudioSlotCount (0x7101833118) and gAudioSlots (0x7101833120) as one object
struct VoiceSlots8B49B0 {
    s32 mCount;
    u8 unk04[4];
    u8 mSlots[128][0x3B8];
};
extern VoiceSlots8B49B0 gVoiceSlots8B49B0 __asm__("gAudioSlotCount");

void InitAudio8B49B0(u32 mode) __asm__("fn_71008B49B0");  // 0x71008B49B0

// 0x71008B49B0
void InitAudio8B49B0(u32 mode) {
    InstallA8B49B0(MakeA8B49B0());
    InstallB8B49B0(MakeB8B49B0());
    void* mixer = operator new(0x398, "NA(0)", nullptr);
    InitMixer8B49B0(mixer, SampleRate8B49B0());
    SetMixer8B49B0(mixer);
    SetAudioUnk513A0(gAudioEngine);
    SetEngine8B49B0(gAudioEngine);
    for (s32 i = 0; i < 4; i++) {
        gOutputModeGains8B49B0[i].mGain = 1.0f;
        gOutputModeGains8B49B0[i].unk04 = 1.0f;
        gOutputModeGains8B49B0[i].mScale = 1.0f;
    }
    if (mode)
        SetupRendererAlt8B49B0(gAudioEngine);  // cold
    else
        SetupRenderer8B49B0(gAudioEngine);
    u64 config = 0x1400000;
    InstallC8B49B0(MakeC8B49B0(&config));
    u32 channels = *(u32*)((u8*)gAudioEngine + 8);
    InitFade8B49B0(gAudioFadeState, channels, Provider8B49B0(gAudioEngine));
    SetFadeMode8B49B0(gAudioFadeState, GetOutputMode8B49B0(gAudioEngine));
    gDopplerScale = 1.0f;
    gSpeedOfSound = 914.0f;
    gMaxDopplerSpeed = 914.0f;
    gAudioListenerEnabled = 1;
    InstallD8B49B0(MakeD8B49B0(gAudioEngine));
    for (s32 i = 0; i < 127; i++) {
        Init8B4B90((Obj8B4B90*)gVoiceSlots8B49B0.mSlots[gVoiceSlots8B49B0.mCount]);
        gVoiceSlots8B49B0.mCount++;
    }
    gAudioCommands.Reserve(0x80);
    gAudioCommandsBack.Reserve(gAudioCommands.mCapacity);
    InitVoices8B49B0(0x40);
    gAudioPaused = 0;
}
