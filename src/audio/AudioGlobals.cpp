// The audio globals that ShutdownStepB (0x7100DC7A84) tears down. Names are guesses.
#include "audio/AudioSlot.h"
#include "audio/VoiceList.h"

void UpdateAudioSlots();  // 0x71002388A0
void StopSlotVoice(SlotVoice* voice);  // 0x710005F3AC

// 0x710005F3AC
void StopSlotVoice(SlotVoice* voice) {
    AudioEngine* engine = gAudioEngine;
    if (voice->mState == 0) {
        if (engine && voice->mSound != 0xFFFFFFFF) {  // cold
            if (Sound* sound = engine->FindSound(voice->mSound))  // cold
                [[clang::noinline]] sound->SetPaused(engine, false, (sound->mFlags >> 12) & 1);  // cold
        }  // cold
        voice->mState = 4;  // cold
    }
    if (voice->mSound != 0xFFFFFFFF) {
        [[clang::noinline]] engine->ReleaseSound(voice->mSound);
        voice->mSound = 0xFFFFFFFF;
        s32* counter = voice->mOwner->mCounter;
        if (counter && counter[1] > 0)
            counter[1]--;
    }
    voice->unk20 = 0;
    voice->mFlags &= ~1;
}

// 0x71002382A0
void AudioSlot::Stop() {
    u16 flags = mFlags;
    if (flags & 3) {
        [[clang::noinline]] StopNow();  // cold
        return;  // cold
    }
    if (!(flags & 0x10)) {
        u16 f = flags | 0x10;  // cold
        mFlags = f;  // cold
        if (flags & 0x20) {  // cold
            if (mActive) {  // cold
                s32* counter = mOwner->mCounter;  // cold
                if (counter && counter[1] > 0) {  // cold
                    counter[1]--;  // cold
                    f = mFlags;  // cold
                }
            }
            mFlags = f & ~0x20;  // cold
        }
    }
    for (SlotVoice **v = mVoices, **end = mVoices + mVoiceCount; v != end; v++)
        [[clang::noinline]] StopSlotVoice(*v);
}

// 0x7100238234
void StopAudioSlots() {
    UpdateAudioSlots();
    for (AudioSlot *slot = gAudioSlots, *end = gAudioSlots + gAudioSlotCount; slot != end; slot++) {
        if (slot->mId != -1 && slot->mActive && slot->mState != 4)
            [[clang::noinline]] slot->Stop();
    }
}

// 0x7100DC7EC8
void ResetAudioSlots() {
    for (s32 i = 0; i < gAudioSlotCount; i++)
        gAudioSlots[i].Reset();
    gAudioSlotCount = 0;
}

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

extern AudioUnk33068* gAudioUnk33068;   // 0x7101833068
extern VoiceList* gVoiceList;           // 0x7101833070
extern AudioPlayerList* gAudioPlayers;  // 0x7101833078

template <typename T>
static inline void DeleteGlobal(T*& global) {
    if (T* p = global) {
        global = nullptr;
        delete p;
    }
}

// 0x7100DC7D74
void DestroyAudioUnk33068() {
    DeleteGlobal(gAudioUnk33068);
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

// 0x7100DC814C
void DestroyAudioUnk50DF0() {  // hot 1
    if (auto* p = gAudioUnk50DF0) {
        gAudioUnk50DF0 = nullptr;
        delete p;
    }
}

extern u64 gAudioUnk513A8;    // 0x71018513A8
extern void* gAudioUnk513A0;  // 0x71018513A0

// 0x7100DCEC20
void ClearAudioUnk513A8() {
    gAudioUnk513A8 = 0;
}

// 0x71008B4D48
void SetAudioUnk513A0(void* p) {
    gAudioUnk513A0 = p;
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

// 0x710005F9CC: flags 0x800 (paused) and 0x1000 (held); either one keeps the voices paused when they
// run out of data
void Sound::SetPaused(AudioEngine* engine, bool paused, bool held) {
    u32 flags = mFlags;
    u32 bits = paused ? 0x800 : 0;
    bits = (held ? 0x1000 : 0) | bits;
    mFlags = bits | (flags & ~0x1800u);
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
    if (handle == 0xFFFFFFFF)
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
