// Acquiring the hardware voices of a sound (from Sound::Play): the sound's voice index array grows to
// the count, then each entry gets a free voice slot. Names are guesses.
#include "audio/AudioEngine.h"

extern "C" void* memset(void* dst, int c, size_t n);

namespace nn::audio {
enum SampleFormat : s32 {};
bool AcquireVoiceSlot(AudioRendererConfig* config, VoiceType* voice, s32 sampleRate, s32 channels,
                      SampleFormat format, s32 priority, const void* buffer, size_t size);
}  // namespace nn::audio
// nn::audio::SetVoiceSrcQuality(VoiceType*, VoiceType::SrcQuality)
void SetVoiceSrcQuality(nn::audio::VoiceType* voice, s32 quality)
    __asm__("_ZN2nn5audio18SetVoiceSrcQualityEPNS0_9VoiceTypeENS1_10SrcQualityE");

// the heap part of the voice indices (Sound +0x30)
struct SoundVoiceHeap {
    void Reserve(s64 capacity);              // 0x710058583C
    void Resize(s64 count, s32 fill);        // 0x71008D7884

    [[gnu::always_inline]] void ReserveInline(s64 capacity) {
        if ((u64)(s64)mCapacity >= (u64)capacity)
            return;
        s32* data = (s32*)operator new[](capacity * sizeof(s32), "NA(0)", nullptr);
        s32* out = data;
        for (s32 *it = mData, *end = it + mCount; it != end; it++, out++)
            *out = *it;
        HeapFree(mData);
        mData = data;
        mCapacity = capacity;
    }
    // by reference: the value is read after the count is stored
    [[gnu::always_inline]] void PushBack(const s32& value) {
        s32 count = mCount;
        if (count >= mCapacity) {
            s32 capacity = mCapacity == 0 ? 4 : mCapacity * 2;
            if ((u32)mCapacity < (u32)capacity) {
                s32* data = (s32*)operator new[]((s64)capacity * sizeof(s32), "NA(0)", nullptr);
                s32* out = data;
                for (s32 *it = mData, *end = it + mCount; it != end; it++, out++)
                    *out = *it;
                HeapFree(mData);
                mCapacity = capacity;
                mData = data;
                count = mCount;
            }
        }
        mCount = count + 1;
        mData[count] = value;
    }

    s32 mCount;
    s32 mCapacity;
    s32* mData;
};

// Sound +0x08: the voice indices, 6 inline
struct SoundVoices {
    s32 mSize;       // 0x08
    u8 mOnHeap;      // 0x0C
    s32 mInlineCount;  // 0x10
    s32 mInline[6];  // 0x14
    SoundVoiceHeap mHeap;  // 0x30
    s32* mBegin;     // 0x40

    // profile: _ZN11SoundVoices6ResizeEl
    [[gnu::always_inline]] void Resize(s64 count) {
        if ((u64)count > 6 && !mOnHeap) {
            mOnHeap = 1;  // cold
            mHeap.ReserveInline(count);  // cold
            for (s32 *it = mInline, *end = mInline + mInlineCount; it != end; it++)  // cold
                mHeap.PushBack(*it);  // cold
            mBegin = mHeap.mData;  // cold
        }
        if (!mOnHeap) {
            if (mInlineCount != count) {
                if ((u32)mInlineCount <= (u32)count && count - mInlineCount > 0)
                    memset(&mInline[mInlineCount], 0xFF, (count - mInlineCount) * sizeof(s32));
                mInlineCount = count;
            }
        } else {
            mHeap.Resize(count, -1);  // cold
            mBegin = mHeap.mData;  // cold
        }
        mSize = count;
    }
};

// the source's voice settings (+0x14 of what slot +0x40 returns), copied into the voice slot
struct SoundVoiceInfo {
    u64 mValue[2];
};
extern const SoundVoiceInfo kNoVoiceInfo;  // 0x71013C19FC

// the wave buffer pool of the engine (AudioEngine +0x230)
struct WaveBufferPool {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual void Unk20();
    virtual void* Get(s64 offset, void* buffer, s32 alignment);  // +0x28
};

struct SoundSourceVoices {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual void Unk20();
    virtual void Unk28();
    virtual void Unk30();
    virtual u8 Format();      // +0x38: 0 adpcm, 1 pcm16, else pcm8
    virtual u8* Info();       // +0x40
};

bool AllocSoundVoices(AudioEngine* engine, Sound* sound, s32 count);  // 0x710029B588

// 0x710029B588: false when not every voice could be acquired (the acquired ones are stopped again)
bool AllocSoundVoices(AudioEngine* engine, Sound* sound, s32 count) {
    SoundSourceVoices* source = (SoundSourceVoices*)sound->mSource.mPtr;
    u8 format = source->Format();
    s32 sampleFormat = format == 0 ? 6 : (format == 1) << 1;
    s64 n = count;
    SoundVoices* voices = (SoundVoices*)&sound->mVoiceCount;
    voices->Resize(n);
    s32 i = 0;
    if (count >= 1) {
        for (s64 v = 0;; v++) {
            s32 slots = engine->mVoiceSlots.mCount;
            if (slots < 1)
                goto fail;
            s32 index = 0;
            s32 offset = 0;
            VoiceSlot* slot;
            for (;; index++, offset += 0x40) {
                slot = &engine->mVoiceSlots.mData[index];
                if (slot->mState == VoiceSlot::Free)
                    break;
                if (index + 1 == slots)
                    goto fail;
            }
            slot->mState = 8;
            nn::audio::VoiceType* voice = &engine->mVoiceTypes.mPtr[index];
            void* buffer;
            u64 size;
            if (format) {
                buffer = nullptr;
                size = 0;
            } else {
                WaveBufferPool* pool = (WaveBufferPool*)engine->mDeviceHandle;
                buffer = pool->Get(offset, ((void**)sound->unkA8)[v], 0x20);
                size = 0x20;
            }
            if (!nn::audio::AcquireVoiceSlot(engine->config(), voice, sound->mSampleRate, 1,
                                             (nn::audio::SampleFormat)sampleFormat, sound->mVoicePriority,
                                             buffer, size))
                goto fail;
            sound->mVoices[v] = index;
            VoiceSlot* slots2 = engine->mVoiceSlots.mData;
            slots2[index].mSound = sound->mHandle;
            const SoundVoiceInfo* info = &kNoVoiceInfo;
            if (sound->mSource.mPtr)
                info = (const SoundVoiceInfo*)(((SoundSourceVoices*)sound->mSource.mPtr)->Info() + 0x14);
            i = v + 1;
            *(SoundVoiceInfo*)&slots2[index].unk10 = *info;
            SetVoiceSrcQuality(voice, 0);
            if (i == n)
                break;
        }
    }
    if (i == count)
        return true;
fail:
    for (s32 *it = sound->mVoices, *end = it + sound->mVoiceCount; it != end; it++) {
        s32 index = *it;
        if (index < 0 || index >= engine->mVoiceSlots.mCount || !engine->mVoiceSlots.mData)
            continue;
        VoiceSlot* slot = &engine->mVoiceSlots[(u32)index];
        if (slot->mState != VoiceSlot::Free && slot->mState <= VoiceSlot::Paused) {
            nn::audio::SetVoicePlayState(&engine->mVoiceTypes[(u32)index], nn::audio::VoiceType::PlayState_Stopped);
            slot->mState = VoiceSlot::Stopping;
        }
    }
    return false;
}
