// Feeding the next wave buffers of a sound's source to its hardware voices. Names are guesses.
#include "audio/SlotVoice.h"
#include "util/FastMath.h"

namespace nn::audio {
bool AppendWaveBuffer(VoiceType* voice, const WaveBuffer* buffer);
}

// a buffer the source hands out (0x20 bytes)
struct SourceBuffer {
    const void* mData;    // 0x00
    u64 mContext;         // 0x08
    s32 mStart;           // 0x10
    s32 mEnd;             // 0x14
    u32 mSize;            // 0x18
    u16 mContextSize;     // 0x1C
    u8 mLoop;             // 0x1E
    u8 mEndOfStream;      // 0x1F
};
// nn::audio::WaveBuffer, in the voice slot's two buffers (VoiceSlot::mWaveBuffers)
struct RawWaveBuffer {
    const void* buffer;
    u64 size;
    s32 startSampleOffset;
    s32 endSampleOffset;
    u8 loop;
    u8 isEndOfStream;
    u8 pad[6];
    u64 pContext;
    u64 contextSize;
    u8 unk30[0x10];
};
static_assert(sizeof(RawWaveBuffer) == 0x40);

// SoundSource slots +0x88 and +0xA0
struct SoundSourceFeed {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual void Unk20();
    virtual void Unk28();
    virtual void Unk30();
    virtual void Unk38();
    virtual void Unk40();
    virtual void Unk48();
    virtual void Unk50();
    virtual void Unk58();
    virtual void Unk60();
    virtual void Unk68();
    virtual void Unk70();
    virtual void Unk78();
    virtual void Unk80();
    virtual bool NeedsData();   // +0x88
    virtual void Unk90();
    virtual void Unk98();
    virtual u32 Fill(SourceBuffer* out, s64 count, u32 unk);  // +0xA0
};

void UpdateSoundVoices(Sound* sound, AudioEngine* engine);  // 0x7100DCCE68

// 0x7100DCCE68
void UpdateSoundVoices(Sound* sound, AudioEngine* engine) {
    SoundSourceFeed* source = reinterpret_cast<SoundSourceFeed*>(sound->mSource.mPtr);
    if (!source || !source->NeedsData())
        return;
    s64 n = sound->mVoiceCount;
    if (n == 0 || (sound->mFlags & Sound::kStopping))
        return;
    for (s32 index : sound->voices()) {
        if (index >= 0 && index < engine->mVoiceSlots.mCount && engine->mVoiceSlots.mData &&
            engine->mVoiceSlots.mData[index].mQueued == 2)
            return;
    }
    SourceBuffer buffers[n];
    u32 got = source->Fill(buffers, n, sound->unkB0);
    for (u32 i = 0; i < got; i++) {
        s32 index = sound->mVoices[i];
        if (index < 0)
            continue;
        VoiceSlot* slots = engine->mVoiceSlots.mData;
        if (!(index < engine->mVoiceSlots.mCount && slots))
            continue;
        const SourceBuffer& b = buffers[i];
        if (!b.mData || b.mSize == 0)
            continue;
        VoiceSlot* vs = &slots[index];
        RawWaveBuffer* wb = &((RawWaveBuffer*)vs->mWaveBuffers)[vs->mNextBuffer];
        wb->buffer = b.mData;
        wb->size = b.mSize;
        wb->startSampleOffset = b.mStart;
        wb->endSampleOffset = b.mEnd;
        wb->loop = b.mLoop;
        wb->isEndOfStream = b.mEndOfStream;
        wb->pContext = b.mContext;
        wb->contextSize = b.mContextSize;
        if (nn::audio::AppendWaveBuffer(&engine->mVoiceTypes.mPtr[index], (const nn::audio::WaveBuffer*)wb)) {
            vs->mNextBuffer = ~vs->mNextBuffer & 1;
            vs->mQueued++;
        }
    }
}

bool SetVoiceMix(VoiceSlot* slot, nn::audio::AudioRendererConfig* config, nn::audio::VoiceType* voice, u32 bus,
                 nn::audio::SubMixType* mix);  // 0x710029B498
// the volumes of one output of a voice to the 6 speakers
bool SetVoiceSpeakerGains(VoiceSlot* slot, nn::audio::VoiceType* voice, u32 bus, const f32* gains);  // 0x7100DCBB4C
void SetSoundOutputs(Sound* sound, AudioEngine* engine, const VoiceOutputs* outputs, f32 crossfade, f32 range);  // 0x7100DCCBA0

static inline f32 SendGain(Sound* sound, s32 i) {
    const SoundSend& send = sound->mSends[i];
    return send.mBus != -1 ? send.mGains[1] : 1.0f;
}

// 0x7100DCCBA0: each voice gets its row of the mix, crossfaded between its two outputs
void SetSoundOutputs(Sound* sound, AudioEngine* engine, const VoiceOutputs* outputs, f32 crossfade, f32 range) {
    if (sound->mVoiceCount == 0 || (sound->mFlags & Sound::kStopping))
        return;
    f32 a = 1.0f;
    f32 b = 0.0f;
    if (crossfade >= 1.5259022e-05f) {
        if (crossfade <= 0.99998474f) {
            a = FastSqrt(1.0f - crossfade);
            b = FastSqrt(crossfade);
        } else {
            a = 0.0f;
            b = 1.0f;
        }
    }
    f32 g0 = SendGain(sound, 0);
    f32 g1 = SendGain(sound, 1);
    f32 g2 = SendGain(sound, 2);
    f32 g3 = SendGain(sound, 3);
    if (sound->mVoiceCount < 1)
        return;
    f32 gain = g0 * range * g1 * g2 * g3;
    a = a * gain;
    b = b * gain;
    for (s64 i = 0; i < sound->mVoiceCount; i++) {
        s32 index = sound->mVoices[i];
        if (index < 0 || index >= engine->mVoiceSlots.mCount || !engine->mVoiceSlots.mData)
            continue;
        VoiceSlot* vs = &engine->mVoiceSlots.mData[(u32)index];
        s32 rows = outputs->mCount;
        nn::audio::VoiceType* voice = &engine->mVoiceTypes.mPtr[(u32)index];
        if (vs->mFlags & 8) {
            SetVoiceMix(vs, engine->config(), voice, 0, &engine->mMasterMix);
            if (sound->mFlags & 0x80)
                SetVoiceMix(vs, engine->config(), voice, 1, &engine->mMasterMix);
        }
        s32 q = rows != 0 ? (s32)i / rows : 0;
        const f32* row = outputs->mGains[(u32)((s32)i - q * rows)];
        f32 g[6];
        for (s32 k = 0; k < 6; k++)
            g[k] = a * row[k];
        SetVoiceSpeakerGains(vs, voice, 0, g);
        if (sound->mFlags & 0x80) {
            for (s32 k = 0; k < 6; k++)
                g[k] = b * row[k];
            SetVoiceSpeakerGains(vs, voice, 1, g);
        }
    }
}
