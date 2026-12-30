// The audio globals that ShutdownStepB (0x7100DC7A84) tears down. Names are guesses.
#include "audio/AudioSlot.h"
#include "audio/SlotCommands.h"
#include "audio/VoiceList.h"

void UpdateAudioSlots();  // 0x71002388A0

// 0x710005F3AC
void StopSlotVoice(SlotVoice* voice) {
    AudioEngine* engine = gAudioEngine;
    if (voice->mState == SlotVoice::kWaiting) {
        if (engine && voice->mSound != SlotVoice::kNoSound) {  // cold
            if (Sound* sound = engine->FindSound(voice->mSound))  // cold
                [[clang::noinline]] sound->SetPaused(engine, false, (sound->mFlags >> 12) & 1);  // cold
        }  // cold
        voice->mState = SlotVoice::kStopped;  // cold
    }
    if (voice->mSound != SlotVoice::kNoSound) {
        [[clang::noinline]] engine->ReleaseSound(voice->mSound);
        voice->mSound = SlotVoice::kNoSound;
        s32* counter = voice->mOwner->mCounter;
        if (counter && counter[1] > 0)
            counter[1]--;
    }
    voice->unk20 = 0;
    voice->mFlags &= ~SlotVoice::kPlaying;
}

// 0x71002382A0
void AudioSlot::Stop() {
    u16 flags = mFlags;
    if (flags & (kPaused | kHeld)) {
        [[clang::noinline]] StopNow();  // cold
        return;  // cold
    }
    if (!(flags & kFinishing)) {
        u16 f = flags | kFinishing;  // cold
        mFlags = f;  // cold
        if (flags & kCounted) {  // cold
            if (mActive) {  // cold
                s32* counter = mOwner->mCounter;  // cold
                if (counter && counter[1] > 0) {  // cold
                    counter[1]--;  // cold
                    f = mFlags;  // cold
                }
            }
            mFlags = f & ~kCounted;  // cold
        }
    }
    for (SlotVoice **v = mVoices, **end = mVoices + mVoiceCount; v != end; v++)
        [[clang::noinline]] StopSlotVoice(*v);
}

// 0x7100238234
void StopAudioSlots() {
    UpdateAudioSlots();
    for (AudioSlot *slot = gAudioSlots, *end = gAudioSlots + gAudioSlotCount; slot != end; slot++) {
        if (slot->mId != -1 && slot->mActive && slot->mState != AudioSlot::kKeepsPlaying)
            [[clang::noinline]] slot->Stop();
    }
}

// 0x7100DC7EC8
void ResetAudioSlots() {
    for (s32 i = 0; i < gAudioSlotCount; i++)
        gAudioSlots[i].Reset();
    gAudioSlotCount = 0;
}

// made by GetAudioUnkDC8298.cpp; what it is for is not known
struct AudioUnk33068 : HeapObject {
    ~AudioUnk33068();  // 0x7100DC8B88

    u8 unk00[8];
    void* mBuffer08;   // 0x08
    u8 unk10[8];
    void* mBuffer18;   // 0x18
};

// 0x7100DC8B88
[[gnu::noinline]] AudioUnk33068::~AudioUnk33068() {
    if (mBuffer18)
        HeapFree(mBuffer18);  // cold
    if (mBuffer08)
        HeapFree(mBuffer08);  // cold
}

extern AudioUnk33068* gAudioObject68 __asm__("gAudioUnk33068");  // 0x7101833068
extern VoiceList* gVoiceList;           // 0x7101833070
extern AudioPlayerList* gAudioPlayers;  // 0x7101833078

template <typename T>
static inline void DeleteGlobal(T*& global) {
    if (T* p = global) {
        global = nullptr;
        delete p;
    }
}

void DestroyAudioObject68() __asm__("_Z20DestroyAudioUnk33068v");

// 0x7100DC7D74
void DestroyAudioObject68() {
    DeleteGlobal(gAudioObject68);
}

// 0x7100DC7F5C
void DestroyVoiceList() {  // hot 1
    if (auto* p = gVoiceList) {
        gVoiceList = nullptr;
        delete p;
    }
}

// 0x7100DC7FD8
void DestroyAudioEngine() {
    DeleteGlobal(gAudioEngine);
}

// 0x7100DC8054
void DestroyAudioPlayers() {  // hot 1
    if (auto* p = gAudioPlayers) {
        gAudioPlayers = nullptr;
        delete p;
    }
}

void DestroySoundStates() __asm__("_Z20DestroyAudioUnk50DF0v");

// 0x7100DC814C
void DestroySoundStates() {  // hot 1
    if (auto* p = gSoundStates) {
        gSoundStates = nullptr;
        delete p;
    }
}

// the engine as the streams and as the memory pools see it
extern u64 gStreamEngine __asm__("gAudioUnk513A8");   // 0x71018513A8
extern void* gPoolEngine __asm__("gAudioUnk513A0");  // 0x71018513A0

void ClearStreamEngine() __asm__("_Z18ClearAudioUnk513A8v");
void SetPoolEngine(void* engine) __asm__("_Z16SetAudioUnk513A0Pv");

// 0x7100DCEC20
void ClearStreamEngine() {
    gStreamEngine = 0;
}

// 0x71008B4D48
void SetPoolEngine(void* engine) {
    gPoolEngine = engine;
}

// 0x7100DD1E14
void AudioPlayerList::Release() {
    mDevice.Clear();
    mBuffer.Clear();
}

void StopDeviceUnk18(void* p) __asm__("Fn_7100DCE58C");  // 0x7100DCE58C

// 0x7100DCE194
void Unk33078_InnerC(void* device) {
    StopDeviceUnk18((u8*)device + 0x18);
}

// 0x10-byte arrays at 0x71018513B8 / 0x71018513C8, reset with a move assignment from an empty one
struct AudioList {
    AudioList() : mCount(0), mCapacity(0), mData(nullptr) {}
    ~AudioList();                           // 0x7100DD0994
    AudioList& operator=(AudioList&& other);  // 0x7100DD0B24
    s32 mCount;
    s32 mCapacity;
    void* mData;
};
extern AudioList gAudioListA;  // 0x71018513B8
extern AudioList gAudioListB;  // 0x71018513C8

// 0x7100DD0AD0
void ClearAudioLists() {
    UpdateAudioSlots();
    gAudioListA = AudioList();
    gAudioListB = AudioList();
}

// 0x710005F9CC: paused and held; either one keeps the voices paused when they
// run out of data
void Sound::SetPaused(AudioEngine* engine, bool paused, bool held) {
    u32 flags = mFlags;
    u32 bits = paused ? kPaused : 0;
    bits = (held ? kHeld : 0) | bits;
    mFlags = bits | (flags & ~(kPaused | kHeld));
    if (mVoiceCount == 0 || (flags & kStopping))
        return;
    for (s32 index : voices()) {
        if (index >= 0 && index < engine->mVoiceSlots.mCount && engine->mVoiceSlots.mData) {
            VoiceSlot* slot = &engine->mVoiceSlots[index];
            slot->mFlags = (slot->mFlags & ~VoiceSlot::kPauseWhenStarved) | ((paused | held) & 1);
        }
    }
}

// 0x71000B99EC
void AudioEngine::ReleaseSound(u32 handle) {
    if (handle == AudioSlot::kNoSlot)
        return;
    if (Sound* sound = FindSound(handle))
        sound->Stop(this);
}

// 0x71000A3FEC: stop all voices right away and delete the voice objects
void AudioSlot::StopNow() {
    for (SlotVoice **v = mVoices, **end = mVoices + mVoiceCount; v != end; v++)
        [[clang::noinline]] StopSlotVoice(*v);
    mVoiceCount = 0;
    for (s32 i = 0; i < mFixedCount; i++) {
        if (SlotVoice* voice = mFixed[i]) {
            mFixed[i] = nullptr;
            delete voice;
        }
    }
    mFixedCount = 0;
    for (SlotVoice **v = mList, **end = mList + mListCount; v != end; v++) {
        if (SlotVoice* voice = *v) {
            *v = nullptr;
            delete voice;
        }
    }
    mListCount = 0;
    ResetState();
}
