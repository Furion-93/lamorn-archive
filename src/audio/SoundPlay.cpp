// Starting a sound on its hardware voices: allocate the voices, set up their mix (with a splitter for
// surround sources), queue the first wave buffers of the source and let the voices start (or stay
// paused). Names are guesses.
#include "audio/AudioEngine.h"

#pragma clang diagnostic ignored "-Wvla-cxx-extension"  // the original allocates the blocks on the stack

namespace nn::audio {
struct WaveBufferFull {
    const void* buffer;      // 0x00
    size_t size;             // 0x08
    s32 startSampleOffset;   // 0x10
    s32 endSampleOffset;     // 0x14
    bool loop;               // 0x18
    bool isEndOfStream;      // 0x19
    const void* pContext;    // 0x20
    size_t contextSize;      // 0x28
};
bool AppendWaveBuffer(VoiceType* voice, const WaveBuffer* buffer);
void SetVoiceVolume(VoiceType* voice, f32 volume);
bool AcquireSplitter(AudioRendererConfig* config, SplitterType* splitter, s32 sampleRate, s32 sourceCount,
                     s32 destinationCount);
void SetVoiceDestination(AudioRendererConfig* config, VoiceType* voice, SplitterType* splitter);
}  // namespace nn::audio

// the two wave buffers of a voice slot (VoiceSlot::mWaveBuffers), 0x40 bytes each
struct VoiceWaveBuffer {
    nn::audio::WaveBufferFull mBuffer;
    u8 unk30[0x10];
};

// a block of sample data the source hands out, one per voice (0x20 bytes)
struct SourceBlock {
    const void* mData;   // 0x00
    const void* mContext;  // 0x08
    s32 mStart;          // 0x10
    s32 mEnd;            // 0x14
    u32 mSize;           // 0x18
    u16 mContextSize;    // 0x1C
    u8 mLoop;            // 0x1E
    u8 mEndOfStream;     // 0x1F
};
static_assert(sizeof(SourceBlock) == 0x20);

// the SoundSource methods Play uses (see AudioEngine.h for the rest of the vtable)
class StreamSource {
public:
    virtual void Unk00();
    virtual void Destroy();
    virtual void Unk10();
    virtual void Unk18();
    virtual void Unk20();
    virtual void Unk28();
    virtual u32 GetFormat();  // +0x30: bits 0-2 channel layout, 3 has an LFE layout, 16-23 channels
    virtual void Unk38();
    virtual void Unk40();
    virtual void Unk48();
    virtual void Unk50();
    virtual void Unk58();
    virtual void Unk60();
    virtual void Unk68();
    virtual void Unk70();
    virtual void Unk78();
    virtual void Seek(f32 time);  // +0x80
    virtual bool HasData();       // +0x88
    virtual void Unk90();
    virtual void Unk98();
    virtual void Read(SourceBlock* blocks, s32 count, s32 unk);  // +0xA0
    virtual void UnkA8();
    virtual void Stop();          // +0xB0
    virtual void UnkB8();
    virtual void Start();         // +0xC0
};

bool AllocSoundVoices(AudioEngine* engine, Sound* sound, s32 count);  // 0x710029B588
bool SetVoiceMix(VoiceSlot* slot, nn::audio::AudioRendererConfig* config, nn::audio::VoiceType* voice, u32 bus,
                 nn::audio::SubMixType* mix);  // 0x710029B498 (src/audio/SoundVoices.cpp)
u32 CountChannels(u32 mask);                   // 0x710012B6A0 (src/audio/SoundVoices.cpp)

// whether the voice of channel `channel` is the low-frequency one (bit 2 of VoiceSlot::mFlags)
[[gnu::always_inline]] static inline u8 LfeFlag(u32 format, s32 channel) {
    if (format & 1) {
        if (channel == 0)
            return 0;
    } else {
        channel++;
    }
    if (format & 2) {
        if (--channel == 0)
            return 0;
    }
    if (format & 4) {
        if (--channel == 0)
            return 0;
    }
    return (channel == 1) << 2;
}

// 0x710029AFAC
bool Sound::Play(AudioEngine* engine, s32 mode) {
    s32 count = mVoicesUsed;
    bool ok = AllocSoundVoices(engine, this, count);
    if (!ok) {
        mVoiceCount = 0;  // cold
        mVoiceInlineCount = 0;  // cold
        mVoiceHeapCount = 0;  // cold
        if (mSource.mPtr)  // cold
            mSource->Stop();  // cold
        mVoicesUsed = 0;  // cold
        unk60 = 0;  // cold
        unk98 = 0;  // cold
        mFlags |= kStopping;  // cold
        return ok;  // cold
    }
    auto source = [this] { return reinterpret_cast<StreamSource*>(mSource.mPtr); };  // read again at every use
    u32 format = source()->GetFormat();
    u32 flags = mFlags;
    s8 state = ((flags & (kPaused | kHeld)) == 0 && mode != 1 && !(flags & kHeld)) ? VoiceSlot::Starting
                                                                                        : VoiceSlot::Pausing;
    s32 outputs = (flags & kUsesSends) ? 6 : (flags >> 6) & 2;  // kHasGainMix: 2
    u32 channels;
    if ((format & 0xFFFF) == 0 || (format & 0xFF000000) == 0x1000000)
        channels = (format >> 16) & 0xFF;
    else
        channels = CountChannels(format & 0xFFFF);  // cold

    #pragma nounroll
    for (s64 i = 0; i < count; i++) {
        s32 index = mVoices[i];
        if (index < 0 || index >= engine->mVoiceSlots.mCount || !engine->mVoiceSlots.mData)
            continue;
        VoiceSlot* slot = &engine->mVoiceSlots[(u32)index];
        nn::audio::VoiceType* voice = &engine->mVoiceTypes[(u32)index];
        slot->mFlags = (slot->mFlags & ~VoiceSlot::kGrouped) | (((mFlags >> 10) & 1) << 3);  // kGrouped
        if (slot->mVolume != 0.0f) {
            slot->mVolume = 0.0f;
            slot->mFlags |= VoiceSlot::kSilent;
            nn::audio::SetVoiceVolume(voice, 0.0f);
        }
        if (format & 8)
            slot->mFlags = (slot->mFlags & ~VoiceSlot::kLfe) | LfeFlag(format, (s32)i % (s32)channels);  // cold
        if ((flags & (kUsesSends | kHasGainMix)) && slot->mState != VoiceSlot::Free) {
            nn::audio::AcquireSplitter(engine->config(), &slot->mSplitter, engine->mSampleRate, 1, outputs);
            nn::audio::SetVoiceDestination(engine->config(), voice, &slot->mSplitter);
            slot->mFlags |= VoiceSlot::kHasSplitter;
        }
        SetVoiceMix(slot, engine->config(), voice, 0, &engine->mMasterMix);
        if (mFlags & kHasGainMix)
            SetVoiceMix(slot, engine->config(), voice, 1, &engine->mMix198);
    }

    source()->Start();
    source()->Seek(mPlayTime);
    SourceBlock blocks[count];
    if (count >= 1) {
        bool filled;
        #pragma nounroll
        do {
            if (!source()->HasData())
                break;
            source()->Read(blocks, count, 0);
            filled = false;
            SourceBlock* block = blocks;
            #pragma nounroll
            for (s64 i = 0; i < count; i++, block++) {
                s32 index = mVoices[i];
                if (index < 0 || index >= engine->mVoiceSlots.mCount || !engine->mVoiceSlots.mData)
                    continue;
                VoiceSlot* slot = &engine->mVoiceSlots[(u32)index];
                if (block->mData && block->mSize) {
                    nn::audio::VoiceType* voice = &engine->mVoiceTypes[(u32)index];
                    nn::audio::WaveBufferFull* wb = &((VoiceWaveBuffer*)slot->mWaveBuffers)[slot->mNextBuffer].mBuffer;
                    wb->buffer = block->mData;
                    wb->size = block->mSize;
                    wb->startSampleOffset = block->mStart;
                    wb->endSampleOffset = block->mEnd;
                    wb->loop = block->mLoop;
                    wb->isEndOfStream = block->mEndOfStream;
                    wb->pContext = block->mContext;
                    wb->contextSize = block->mContextSize;
                    if (nn::audio::AppendWaveBuffer(voice, (const nn::audio::WaveBuffer*)wb)) {
                        slot->mNextBuffer = ~slot->mNextBuffer & 1;
                        slot->mQueued++;
                    }
                }
                filled |= slot->mQueued == 2;
            }
        } while (!filled);
        #pragma nounroll
        for (s64 i = 0; i < count; i++) {
            s32 index = mVoices[i];
            VoiceSlot* slot = index >= 0 && index < engine->mVoiceSlots.mCount ? &engine->mVoiceSlots[(u32)index] : nullptr;
            slot->mState = state;
        }
    } else {
        while (source()->HasData())
            source()->Read(blocks, count, 0);
    }
    mFilters[0].mType = MixerFilter::kNoFilter;
    mAppliedVolume = 1.0f;
    mAppliedPitch = 1.0f;
    mVolume = 1.0f;
    mAppliedMuted = 0;
    mFilters[0].mFrequency = 0.0f;
    mFilters[0].mQ = 0.0f;
    mFilters[0].mGain = 0.0f;
    mFilters[1].mType = MixerFilter::kNoFilter;
    mFilters[1].mFrequency = 0.0f;
    mFilters[1].mQ = 0.0f;
    mFilters[1].mGain = 0.0f;
    mFlags |= kFirstUpdate;
    return ok;
}
