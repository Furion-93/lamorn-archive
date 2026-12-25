#pragma once
// The voice list at 0x7101833070 (gVoiceList): voices that fade in, play and fade out on their own
// sub mix of the AudioEngine. Names are guesses.
#include "audio/AudioEngine.h"

class VoiceCallback {
public:
    virtual ~VoiceCallback();
    virtual bool Start(AudioEngine* engine, u32 subMix, s32 unk, f32 unk0C, f32 pitch);  // +0x10
    virtual void OnFadedOut();               // +0x18
    virtual bool IsDone();                   // +0x20
    virtual void OnFinished(AudioEngine* engine);  // +0x28
    virtual void Unk30();
    virtual void Unk38();
    virtual void Unk40();
    virtual void Unk48();
    virtual void Unk50();
    virtual void SetVolume(f32 volume, nn::audio::SubMixType* subMix);  // +0x58
};

struct Voice {
    enum State : u8 {
        FadingIn,
        FadingOut,
        Stopping,  // waits until the callback is done
        Finished,
    };

    void Update(f32 dt);  // 0x7100DD6F20

    u8 unk00[4];
    u32 mId;         // 0x04, sub mix id
    u8 mState;       // 0x08
    u8 unk09[3];
    f32 unk0C;
    f32 mFade;       // 0x10
    f32 mVolume;     // 0x14, last volume passed to the callback
    u8 unk18[0x100];
    SubMixRouting mSubMix;  // 0x118
    VoiceCallback* mCallback;  // 0x128
};
OFFSET_ASSERT(Voice, mSubMix, 0x118);
OFFSET_ASSERT(Voice, mCallback, 0x128);

// owned by the voice list; deleted through its virtual destructor
class VoiceListOwner {
public:
    virtual ~VoiceListOwner();
};

// owning pointer that deletes inline (TUniquePtr's members are out of line)
template <typename T>
struct TOwnedPtr {
    ~TOwnedPtr() {
        if (T* p = mPtr) {
            mPtr = nullptr;  // cold
            delete p;  // cold
        }
    }
    T* mPtr;
};

struct VoiceList : HeapObject {
    ~VoiceList();         // 0x71008B5E30
    void Update(f32 dt);  // 0x7100DD61D4

    AudioEngine* mEngine;          // 0x00
    TOwnedPtr<VoiceListOwner> mOwner;  // 0x08
    TSharedArray<Voice> mVoices;   // 0x10, ~ 0x7100DD5DA4
    TSharedArray<Voice> mPending;  // 0x20, waiting for a free sub mix
    u8 mEnabled;                   // 0x30
    u8 unk31[3];
    s32 mPaused;                   // 0x34
    s32 mFadingOut;                // 0x38
    f32 mVolume;                   // 0x3C
};
OFFSET_ASSERT(VoiceList, mVolume, 0x3C);
