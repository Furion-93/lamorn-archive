// The per-frame update of a slot voice: envelope, volume and pitch from the sound's curves, filters
// (occlusion, slot, sound, mixer channel and sound states), routing to the buses, panning, and the
// engine sound's output. Names are guesses.
#include "audio/SlotVoice.h"
#include "util/FastMath.h"
#include "util/Heap.h"

namespace nn::audio {
void SetVoiceVolume(VoiceType* voice, f32 volume);
}

void* operator new[](size_t size, const char* tag, void* heap);  // 0x71000227C0

extern const f32 kMinFrameTime;            // 0x71013BEEAC, 1e-5
extern const f32 kIdentity34[12];          // 0x71013C0168
extern const f32 kZero3[3];                // 0x71013BFA7C
extern const ListenerId kDefaultListener;  // 0x71013CB294
extern const f32* const kSpeakerDirections[6];  // 0x71017875D0

// the listener (0x7101832FD8)
struct VoiceListener {
    ListenerId mId;          // 0x00
    f32 mTransform[12];      // 0x14, 3x4, position in column 3
    f32 mPanTransform[12];   // 0x44
};
extern VoiceListener gVoiceListener __asm__("gAudioListener");  // 0x7101832FD8
extern u8 gAudioListenerEnabled;  // 0x7101850DD8
extern u8 gAudioListenerReady;    // 0x7101850DD9
extern u8 gAudioListenerMuted;    // 0x7101850DDC

// output modes (by AudioSlot::mUnk56): {gain, ?, scale}
struct OutputModeGain {
    f32 mGain;
    f32 unk04;
    f32 mScale;
};
extern OutputModeGain gOutputModeGains[4];  // 0x7101826964
extern f32 gDopplerScale;    // 0x7101826994
extern f32 gSpeedOfSound;    // 0x7101826998
extern f32 gMaxDopplerSpeed;  // 0x710182699C

static constexpr u32 kAnyListener = 0x1344B4AA;

// the engine fields the voices read
static inline u32 EngineFlags(AudioEngine* e) { return e->mFlags; }
static inline f32 EngineRange(AudioEngine* e) { return *(f32*)(e->unk010 + 0x0); }
static inline f32 EngineOcclusionGain(AudioEngine* e) { return *(f32*)(e->unk010 + 0x4); }
static inline const MixerFilter* EngineOcclusionFilter(AudioEngine* e) { return (const MixerFilter*)(e->unk010 + 0x8); }

// the slot fields only the voices read
static inline const MixerFilter* SlotFilter(AudioSlot* s, s32 i) { return (const MixerFilter*)((u8*)s + 0x1E0) + i; }
static inline f32 SlotInput(AudioSlot* s, u32 i) { return ((f32*)((u8*)s + 0x348))[i]; }
static inline bool SlotFlag5C(AudioSlot* s) { return ((u8*)s)[0x5C] != 0; }
static inline f32 SlotF32(AudioSlot* s, u32 offset) { return *(f32*)((u8*)s + offset); }
static inline s32 SlotGainCount(AudioSlot* s) { return *(s32*)((u8*)s + 0x398); }
static inline const f32* SlotGainData(AudioSlot* s) { return *(f32**)((u8*)s + 0x3A0); }
static inline f32 SlotSpeakerGain(AudioSlot* s, s32 i) { return ((f32*)((u8*)s + 0x3A8))[i]; }
static inline const MixerFilter* ItemFilter(SlotVoice::Owner* o, s32 i) { return (const MixerFilter*)((u8*)o + 0x1E0) + i; }

// a sound state as the voices see it (0x1A8 bytes, gAudioUnk50DF0)
struct VoiceSoundState {
    // a modulator: one of the 12 parameters from a curve over one of the slot's listener inputs
    struct Modulator {
        u8 mTarget;      // 0x00: 8..10 set the parameter, others scale it; 11 also enables it
        u8 mInput;       // 0x01, index into the slot's inputs (AudioSlot+0x348)
        u8 unk02[6];
        SoundCurve mCurve;   // 0x08
        CurveCache mCache;   // 0x38
        u8 unk54[4];
    };
    u32 mId;                 // 0x00
    u8 unk04[0x74];
    s32 mModulatorCount;     // 0x78
    u8 unk7C[4];
    Modulator* mModulators;  // 0x80
    u8 unk88[0x20];
    u32 mFilterType;         // 0xA8, -1: none
    u8 unkAC[0x20];
    f32 mOcclusion;          // 0xCC
    f32 mSendVolumes[3];     // 0xD0, dB
    f32 mSpread;             // 0xDC
    f32 mPitch;              // 0xE0
    u8 unkE4[4];
    MixerFilter mFilters[2];  // 0xE8
    u8 unk108[0x80];
    f32 mFilterBlend;        // 0x188
    u8 unk18C[0x14];
    u8 mActive;              // 0x1A0
    u8 unk1A1[7];
};
static_assert(sizeof(VoiceSoundState) == 0x1A8);
static_assert(sizeof(VoiceSoundState::Modulator) == 0x58);
extern VoiceSoundState* gVoiceSoundStates __asm__("gAudioUnk50DF0");  // 0x7101850DF0

// a filter of the voice and where it came from (1: occlusion)
struct VoiceFilter {
    MixerFilter mFilter;
    s32 mSource;
};
using VoiceFilters = SlotSmallVector<VoiceFilter, 16>;
using VoiceGains = SlotSmallVector<f32, 8>;

void ReserveVoiceFilters(VoiceFilters* filters, s64 capacity);                       // 0x7100DD5334
void EmplaceVoiceFilter(VoiceFilters* filters, const MixerFilter* f, const s32* source);  // 0x7100DD51F4
void ReserveVoiceFilterHeap(void* heap, s64 capacity);                              // 0x7100DD5374
void PushVoiceFilterHeap(void* heap, const VoiceFilter* filter);                    // 0x7100B46798
void PushEmptyVoiceFilterHeap(void* heap);                                          // 0x7100DD5418
// 0: different, 1: merged into `into` (its source is replaced), 2: dropped
s32 MergeFilter(MixerFilter* into, const MixerFilter* f);                           // 0x7100181040
void ResizeGainHeap(f32 fill, void* heap, s64 count);                               // 0x710005F33C
bool IsFlatFilter(const MixerFilter* f);                                            // 0x7100DCC070
bool IsValidFilter(const MixerFilter* f, u32 sampleRate);                           // 0x7100DCC0B4
MixerFilter BlendFilter(f32 t, const MixerFilter* filter, s32 sampleRate);           // 0x71001811A8

// everything the voice sends to the engine sound this frame
struct VoiceMix {
    f32 mSendVolumes[3];  // 0x00, dB
    f32 mPan[2];          // 0x0C, left/right and front/back in -1..1
    f32 mFront;           // 0x14
    f32 mRange;           // 0x18
    f32 mSpreadAmount;    // 0x1C
    f32 mSpreadScale;     // 0x20
    f32 mSpread;          // 0x24
    f32 mVolume;          // 0x28
    f32 mPitch;           // 0x2C
    f32 mGain;            // 0x30
    u8 mUnk34;            // 0x34
    VoiceFilters mFilters;  // 0x38
    VoiceGains mGains;      // 0x1A0
};
static_assert(__builtin_offsetof(VoiceMix, mFilters) == 0x38);
static_assert(__builtin_offsetof(VoiceMix, mGains) == 0x1A0);

// where a voice is heard from, for the bus routing
struct VoicePosition {
    f32 x, y, z;
    u8 mValid;
};
// the buses a voice is routed to
struct VoiceRoutes {
    s32 mCount;
    struct {
        s32 mBus;
        f32 mVolumes[2];  // dB
        u8 mFlag;
    } mItems[4];
};
// a send of an engine sound (Sound+0xDC, 4 of them)
struct VoiceSend {
    s32 mBus;
    f32 mGains[2];
    u8 mFlag;
};

void ApplyMixerRules(void* rules, u8 channel, VoiceMix* mix);  // 0x7100DD5A40
void RouteVoice(void* router, u8 channel, const VoicePosition* position, VoiceMix* mix, MixerStates* states, VoiceRoutes* out);  // 0x71002D76C0
extern void* gVoiceRouter;  // 0x7101833070
f32 GetSlotPan(AudioSlot* slot, const SoundCurve* curve, CurveCache* cache, f32 time);       // 0x7100B89BB4
f32 GetSlotPanDepth(AudioSlot* slot, const SoundCurve* curve, CurveCache* cache, f32 time);  // 0x7100B89CC4
void PanDefault(const void* format, VoiceOutputs* out);                                    // 0x7100DCD2E0
void PanStereo(const void* format, const f32* pan, VoiceOutputs* out);                     // 0x7100DCD370
void PanListener(const void* format, u8 mode, const f32* pan, const f32* listener, VoiceOutputs* out);  // 0x710025A480
void PanTransform(const void* format, u8 mode, const f32* listener, const f32* transform, VoiceOutputs* out);  // 0x710025BA20
void PanSpeaker(u8 mode, const f32* direction, f32* out, f32 spread, f32 center, f32 gain, f32 width);  // 0x710025B480
void PanQuad(f32 x, f32 y, f32* out);                // 0x710025C130
struct Mat33 {
    f32 m[9];
};
Mat33 SpreadRotation(const f32* angle);      // 0x710025C0D0
void PanSurround(const f32* direction, f32* out);     // 0x710025C1A0
void SetSoundOutputs(Sound* sound, AudioEngine* engine, const VoiceOutputs* outputs, f32 gain, f32 range);  // 0x7100DCCBA0
void SetSoundSends(Sound* sound, AudioEngine* engine, const VoiceOutputs* sends, f32 range);  // 0x7100DCC380
void SetSoundVolumePitch(Sound* sound, AudioEngine* engine, const f32* volumePitch);  // 0x710012A6F0
void UpdateSoundVoices(Sound* sound, AudioEngine* engine);  // 0x7100DCCE68

// clamp in the original's form (lo - x < 0 ? x : lo, then against hi)
static inline f32 Clamp(f32 x, f32 lo, f32 hi) {
    f32 v = lo - x < 0.0f ? x : lo;
    return v - hi < 0.0f ? v : hi;
}
// the smaller of two ranges; a negative range is unset
static inline f32 MinRange(f32 a, f32 b) {
    if (a >= 0.0f) {
        if (b >= 0.0f) {
            if (a - b < 0.0f)
                b = a;
        } else {
            b = a;
        }
    }
    return b;
}
static inline f32 DbToGain(f32 db) {
    return __builtin_fabsf(db) < 0.05f ? 1.0f : __builtin_powf(10.0f, db * 0.05f);
}
static inline f32 CentsToRatio(f32 cents) {
    return __builtin_fabsf(cents) < 0.01f ? 1.0f : __builtin_exp2f(cents * 0.00083333335f);
}
// -96 dB as gain and 20 / ln 10, initialized on first use
static inline f32 SilenceGain() {
    static f32 sGain = __builtin_powf(10.0f, -96.0f * 0.05f);
    return sGain;
}
static inline f32 GainToDbScale() {
    static f32 sScale = 20.0f / __builtin_logf(10.0f);
    return sScale;
}
// a state's send volume at strength t
static inline f32 BlendDb(f32 t, f32 db) {
    if (!(t > 0.0f) || db == 0.0f)
        return 0.0f;
    if (t >= 1.0f)
        return db;
    f32 g = 0.0f;
    if (!(__builtin_fabsf(db) < 0.05f))
        g = __builtin_powf(10.0f, db * 0.05f) - 1.0f;
    f32 x = t * g + 1.0f;
    f32 scale = GainToDbScale();
    if (x <= SilenceGain())
        return -96.0f;
    return scale * __builtin_logf(x);
}

static inline bool NeedsGain(u32 type) {
    return type <= 10 && ((1u << type) & 0x4E0);
}
static inline bool IsFinite3(const f32* m) {
    for (s32 i = 0; i < 12; i++) {
        if (!IsFinite(m[i]))
            return false;
    }
    return true;
}

// the sample rate of the sound's cache (48 kHz without one)
static inline u32 GetCacheRate(SlotVoice::Owner* item) {
    SlotSoundCache* cache = (SlotSoundCache*)item->mCache;
    if (!cache) {
        if (!item->mHasRes || !item->IsLoaded())
            return 48000;
        cache = *(SlotSoundCache**)((u8*)GetAssetCache(&item->mRes) + 8);
        item->mCache = cache;
        if (!cache)
            return 48000;
    }
    return *(u32*)((u8*)cache + 0xC);
}

// make room for one more filter
static inline void GrowFilters(VoiceFilters& filters) {
    u64 need = (u64)((s64)filters.mSize + 1);
    u64 capacity;
    if (!filters.mOnHeap) {
        if (need <= 16)
            return;
        capacity = 32;
    } else {
        if (need <= (u64)(s64)filters.mHeap.mCapacity)
            return;
        capacity = (s64)filters.mHeap.mCapacity * 2;
    }
    if (capacity < 2)
        capacity = 1;
    while (capacity < need)
        capacity <<= 1;
    ReserveVoiceFilters(&filters, capacity);
}

// move the inline filters onto the heap once more than 16 are needed
static inline void FiltersToHeap(VoiceFilters& filters) {
    if (filters.mOnHeap || (u32)(filters.mSize + 1) <= 16)
        return;
    filters.mOnHeap = 1;
    ReserveVoiceFilterHeap(&filters.mHeap, filters.mSize + 1);
    for (VoiceFilter *it = filters.mInline.mItems, *end = it + filters.mInline.mCount; it != end; it++)
        PushVoiceFilterHeap(&filters.mHeap, it);
    filters.mBegin = filters.mHeap.mData;
}

// an empty slot (type -1) for a filter that is filled in later
static inline void PushEmptyFilter(VoiceFilters& filters) {
    FiltersToHeap(filters);
    if (!filters.mOnHeap) {
        VoiceFilter& f = filters.mInline.mItems[filters.mInline.mCount];
        f.mFilter.mType = 0xFFFFFFFF;
        f.mFilter.mFrequency = 0.0f;
        f.mFilter.mQ = 0.0f;
        f.mFilter.mGain = 0.0f;
        f.mSource = 0;
        filters.mInline.mCount++;
    } else {
        PushEmptyVoiceFilterHeap(&filters.mHeap);
        filters.mBegin = filters.mHeap.mData;
    }
    filters.mSize++;
}

// add a filter through MergeFilter
static inline void AddFilter(VoiceFilters& filters, const MixerFilter* f, const s32& source) {
    for (VoiceFilter *it = filters.begin(), *end = filters.end(); it != end; it++) {
        s32 r = MergeFilter(&it->mFilter, f);
        if (r == 2)
            return;
        if (r == 1) {
            it->mSource = source;
            return;
        }
    }
    GrowFilters(filters);
    EmplaceVoiceFilter(&filters, f, &source);
}

// add a filter of a sound state (merged inline; filters of the same kind combine)
[[gnu::always_inline]] static inline void AddStateFilter(VoiceFilters& filters, const MixerFilter& f) {
    for (VoiceFilter *it = filters.begin(), *end = filters.end(); it != end; it++) {
        if (NeedsGain(f.mType) && __builtin_fabsf(f.mGain) < kMinFrameTime)
            return;
        MixerFilter& e = it->mFilter;
        if (e.mType > 10 || (NeedsGain(e.mType) && __builtin_fabsf(e.mGain) < kMinFrameTime)) {
            e = f;
            it->mSource = 0;
            return;
        }
        if (f.mType != e.mType)
            continue;
        switch (f.mType) {
        case 1:
            if (e.mQ <= 0.70710677f && f.mQ <= 0.70710677f) {
                if (f.mFrequency < e.mFrequency) {
                    e = f;
                    it->mSource = 0;
                }
                return;
            }
            break;
        case 2:
            if (e.mQ <= 0.70710677f && f.mQ <= 0.70710677f) {
                if (e.mFrequency < f.mFrequency) {
                    e = f;
                    it->mSource = 0;
                }
                return;
            }
            break;
        case 6:
        case 7:
            if (e.mFrequency == f.mFrequency && f.mGain * e.mGain >= 0.0f) {
                if (__builtin_fabsf(e.mGain) < __builtin_fabsf(f.mGain)) {
                    e = f;
                    it->mSource = 0;
                }
                return;
            }
            break;
        case 8:
            if (f.mFrequency < e.mFrequency) {
                e = f;
                it->mSource = 0;
            }
            return;
        case 9:
            it->mSource = 0;
            return;
        }
    }
    GrowFilters(filters);
    FiltersToHeap(filters);
    if (!filters.mOnHeap) {
        VoiceFilter& n = filters.mInline.mItems[filters.mInline.mCount];
        n.mFilter = f;
        n.mSource = 0;
        filters.mInline.mCount++;
    } else {
        auto& heap = filters.mHeap;
        if (heap.mCount >= heap.mCapacity)
            ReserveVoiceFilterHeap(&heap, heap.mCapacity == 0 ? 4 : heap.mCapacity * 2);
        VoiceFilter& n = heap.mData[heap.mCount++];
        n.mFilter = f;
        n.mSource = 0;
        filters.mBegin = heap.mData;
    }
    filters.mSize++;
}

// a sound state's filter at strength t (the inline copy of BlendFilter)
static inline MixerFilter BlendStateFilter(f32 t, const MixerFilter& f, f32 nyquist) {
    MixerFilter r = f;
    if (t >= 1.0f || f.mType > 10)
        return r;
    switch (f.mType) {
    case 1:
    case 8:
        r.mFrequency = t <= 0.0f ? nyquist : nyquist + t * (f.mFrequency - nyquist);
        break;
    case 2:
        r.mFrequency = t <= 0.0f ? 100.0f : 100.0f + t * (f.mFrequency - 100.0f);
        break;
    case 3:
        r.mQ = 0.01f + t * (f.mQ - 0.01f);
        break;
    case 4:
        r.mQ = 12.0f + t * (f.mQ - 12.0f);
        break;
    case 5:
    case 6:
    case 7:
    case 10:
        r.mGain = t * f.mGain;
        break;
    }
    return r;
}

// one gain per channel of the sound, from the slot's list (1 for the rest)
static inline void SetChannelGains(VoiceGains& gains, AudioSlot* slot, u32 n) {
    if (n > 8 && !gains.mOnHeap) {
        gains.mOnHeap = 1;
        auto& heap = gains.mHeap;
        if ((u64)(s64)heap.mCapacity < n) {
            f32* data = new ("NA(0)", nullptr) f32[n];
            for (s32 i = 0; i < heap.mCount; i++)
                data[i] = heap.mData[i];
            HeapFree(heap.mData);
            heap.mData = data;
            heap.mCapacity = n;
        }
        for (f32 *it = gains.mInline.mItems, *end = it + gains.mInline.mCount; it != end; it++) {
            s32 count = heap.mCount;
            if (heap.mCount >= heap.mCapacity) {
                u32 capacity = heap.mCapacity == 0 ? 4 : heap.mCapacity * 2;
                if ((u32)heap.mCapacity < capacity) {
                    f32* data = new ("NA(0)", nullptr) f32[(s32)capacity];
                    for (s32 i = 0; i < heap.mCount; i++)
                        data[i] = heap.mData[i];
                    HeapFree(heap.mData);
                    heap.mData = data;
                    count = heap.mCount;
                    heap.mCapacity = capacity;
                }
            }
            heap.mCount = count + 1;
            heap.mData[count] = *it;
        }
        gains.mBegin = heap.mData;
    }
    if (gains.mOnHeap) {
        ResizeGainHeap(1.0f, &gains.mHeap, n);
        gains.mBegin = gains.mHeap.mData;
    } else {
        s64 add = (s64)n - gains.mInline.mCount;
        if (add != 0) {
            if ((u64)(s64)gains.mInline.mCount <= n && add > 0) {
                for (f32 *it = gains.mInline.mItems + gains.mInline.mCount; add != 0; add--)
                    *it++ = 1.0f;
            }
            gains.mInline.mCount = n;
        }
    }
    gains.mSize = n;
    for (u32 i = 0; i < n; i++)
        gains.mBegin[i] = (s32)i >= 0 && (s32)i < SlotGainCount(slot) ? SlotGainData(slot)[i] : 1.0f;
}

// the 12 parameters of a sound state for this slot
static inline bool EvalStateParams(VoiceSoundState* state, AudioSlot* slot, f32 level, f32* p) {
    for (s32 i = 0; i < 8; i++)
        p[i] = level;
    p[8] = 0.0f;
    p[9] = 0.0f;
    p[10] = 0.0f;
    bool enabled = false;
    if (level > 0.0f && state->mModulatorCount != 0) {
        p[11] = level;
        for (VoiceSoundState::Modulator *m = state->mModulators, *end = m + state->mModulatorCount; m != end; m++) {
            f32 x = m->mInput < 16 ? SlotInput(slot, m->mInput) : 0.0f;
            f32 v = m->mCurve.Evaluate(x, &m->mCache);
            if (m->mTarget == 11)
                enabled = true;
            if (m->mTarget == 11 || (u32)(m->mTarget - 8) > 2)
                v *= p[(s8)m->mTarget];
            p[(s8)m->mTarget] = v;
        }
    }
    if (!enabled)
        p[11] = 0.0f;
    return enabled;
}

// the sound states that hold this slot change its filters, volumes and pitch
static inline void ApplySoundStates(SlotVoiceData* voice, AudioSlot* slot, VoiceMix& mix, f32& volume) {
    u32 bits = slot->mSoundBits[0];
    if (bits == 0)
        return;
    SlotVoice::Owner* item = voice->mOwner;
    u16 flags = item->mFlags;
    u32 rate = GetCacheRate(item);
    f32 minGain = 1.0f;
    f32 nyquist = (f32)rate * 0.49f;
    for (u32 i = 0; bits != 0; i++) {
        u32 bit = 1u << (i & 31);
        if (!(bit & bits))
            continue;
        bits &= ~bit;
        SlotSoundLevel& sl = slot->mSoundLevels[i];
        if (!sl.mValid || sl.mLevel <= 1.1920929e-07f)
            continue;
        VoiceSoundState* state = &gVoiceSoundStates[i];
        if (!state->mActive || sl.mId != state->mId)
            continue;
        f32 p[12];
        EvalStateParams(state, slot, sl.mLevel, p);
        if (flags & 0x20) {
            if (p[6] > 0.0f && state->mFilters[0].mType <= 10) {
                MixerFilter f = BlendStateFilter(p[6], state->mFilters[0], nyquist);
                AddStateFilter(mix.mFilters, f);
            }
            if (p[7] > 0.0f && state->mFilters[1].mType <= 10) {
                MixerFilter f = BlendStateFilter(p[7], state->mFilters[1], nyquist);
                AddStateFilter(mix.mFilters, f);
            }
            if (sl.mLevel > 1.1920929e-07f && state->mFilterType != 0xFFFFFFFF && p[8] >= 20.0f) {
                MixerFilter f = {state->mFilterType, p[8], p[9], p[10]};
                if (!IsFlatFilter(&f) && IsValidFilter(&f, rate)) {
                    MixerFilter b = BlendFilter(sl.mLevel * state->mFilterBlend, &f, rate);
                    if (b.mType < 11)
                        AddStateFilter(mix.mFilters, b);
                }
            }
        }
        f32 gain = minGain;
        if (flags & 0x40) {
            f32 g = p[0] * (state->mOcclusion - 1.0f) + 1.0f;
            g = 0.0f - g < 0.0f ? g : 0.0f;
            gain = minGain - g < 0.0f ? minGain : g;
        }
        if (flags & 0x10) {
            mix.mSendVolumes[0] = BlendDb(p[1], state->mSendVolumes[0]) + mix.mSendVolumes[0];
            mix.mSendVolumes[1] = BlendDb(p[2], state->mSendVolumes[1]) + mix.mSendVolumes[1];
            mix.mSendVolumes[2] = BlendDb(p[3], state->mSendVolumes[2]) + mix.mSendVolumes[2];
        }
        if (mix.mSpreadAmount - p[11] < 0.0f)
            mix.mSpreadAmount = p[11];
        mix.mSpreadScale = mix.mSpreadScale * (p[4] * (state->mSpread - 1.0f) + 1.0f);
        minGain = gain;
        if (!(__builtin_fabsf(p[5] * state->mPitch) < kMinFrameTime))
            mix.mPitch = CentsToRatio(p[5] * state->mPitch * item->mUnk8C) * mix.mPitch;
    }
    volume = minGain * volume;
    mix.mSendVolumes[0] = Clamp(mix.mSendVolumes[0], -96.0f, 96.0f);
    mix.mSendVolumes[1] = Clamp(mix.mSendVolumes[1], -96.0f, 96.0f);
    mix.mSendVolumes[2] = Clamp(mix.mSendVolumes[2], -96.0f, 96.0f);
}

// the mixer channel's filters, pitch, volume and sends
static inline void ApplyMixerChannel(AudioMixerChannel* ch, VoiceMix& mix, f32& volume) {
    for (MixerFilter *f = ch->mFilters.mItems, *end = f + ch->mFilters.mCount; f != end; f++) {
        if (f->mType < 11)
            AddFilter(mix.mFilters, f, 0);
    }
    mix.mPitch = ch->mPitch * mix.mPitch;
    bool ducked = ch->mValid & 0x10;
    f32 gain = ducked ? 0.0f : DbToGain(ch->mVolumeOffset + ch->mVolume) * ch->mGain;
    volume = gain * volume;
    mix.mSendVolumes[0] = mix.mSendVolumes[0] + (ducked ? -96.0f : ch->mSendVolumes[0]);
    mix.mSendVolumes[1] = mix.mSendVolumes[1] + (ducked ? -96.0f : ch->mSendVolumes[1]);
    mix.mSendVolumes[2] = mix.mSendVolumes[2] + (ducked ? -96.0f : ch->mSendVolumes[2]);
    f32 db = ch->mMinGain;
    f32 g = db >= 0.0f ? 1.0f : (-95.0f < db ? __builtin_powf(10.0f, db * 0.05f) : 0.0f);
    if (mix.mFront - g < 0.0f)
        mix.mFront = g;
    mix.mRange = MinRange(mix.mRange, ch->mRange);
}

// the slot's filters, or the sound's when the slot has none
static inline void AddSoundFilters(SlotVoiceData* voice, AudioSlot* slot, VoiceMix& mix) {
    SlotVoice::Owner* item = voice->mOwner;
    if (SlotFilter(slot, 0)->mType < 11) {
        AddFilter(mix.mFilters, SlotFilter(slot, 0), 0);
    } else {
        const MixerFilter* own = ItemFilter(item, 0);
        f32 frequency = item->mCurves[5].mCount == 0
                            ? own->mFrequency
                            : item->mCurves[5].Evaluate(voice->mTime, &voice->mCaches[5]);
        MixerFilter f = {own->mType, frequency, own->mQ, own->mGain};
        if (f.mType < 11)
            AddFilter(mix.mFilters, &f, 0);
    }
    if (SlotFilter(slot, 1)->mType < 11) {
        AddFilter(mix.mFilters, SlotFilter(slot, 1), 0);
    } else {
        MixerFilter f = *ItemFilter(item, 1);
        if (f.mType < 11)
            AddFilter(mix.mFilters, &f, 0);
    }
}

// update the engine sound's 4 sends from the routes
static inline void SetSends(Sound* sound, const VoiceRoutes& routes) {
    VoiceSend* sends = (VoiceSend*)((u8*)sound + 0xDC);
    s32 n = routes.mCount < 4 ? routes.mCount : 4;
    s32 i = 0;
    if (routes.mCount >= 1) {
        for (; i < n; i++) {
            const auto& r = routes.mItems[i];
            f32 a = DbToGain(r.mVolumes[0]);
            f32 b = DbToGain(r.mVolumes[1]);
            VoiceSend& s = sends[i];
            if (s.mBus != r.mBus || !(__builtin_fabsf(a - s.mGains[0]) < 3.0517578e-05f) ||
                !(__builtin_fabsf(b - s.mGains[1]) < 3.0517578e-05f) || r.mFlag != s.mFlag) {
                s.mBus = r.mBus;
                s.mGains[0] = a;
                s.mGains[1] = b;
                s.mFlag = r.mFlag;
            }
        }
        if (n >= 4)
            return;
    }
    for (; i < 4; i++) {
        VoiceSend& s = sends[i];
        if (s.mBus != -1) {
            s.mGains[0] = 0.0f;
            s.mGains[1] = 1.0f;
            s.mFlag = 0;
            s.mBus = -1;
        }
    }
}

// scale every output row by the slot's speaker gains
static inline void ScaleOutputs(VoiceOutputs& out, AudioSlot* slot) {
    for (f32(*g)[6] = out.mGains, (*end)[6] = g + out.mCount; g != end; g++) {
        (*g)[0] = SlotSpeakerGain(slot, 0) * (*g)[0];
        (*g)[1] = SlotSpeakerGain(slot, 0) * (*g)[1];
        (*g)[2] = SlotSpeakerGain(slot, 1) * (*g)[2];
        (*g)[3] = SlotSpeakerGain(slot, 1) * (*g)[3];
        (*g)[4] = SlotSpeakerGain(slot, 2) * (*g)[4];
        (*g)[5] = SlotSpeakerGain(slot, 3) * (*g)[5];
    }
}

// equal power: sqrt(1 - t) and sqrt(t) for t in 0..1
static inline void EqualPower(f32 t, f32& a, f32& b) {
    a = 1.0f;
    b = 0.0f;
    if (t >= 1.5259022e-05f) {
        if (t <= 0.99998474f) {
            a = FastSqrt(1.0f - t);
            b = FastSqrt(t);
        } else {
            a = 0.0f;
            b = 1.0f;
        }
    }
}

// a mono sound that is not positioned: pan left/right and front/back
static inline void PanSimple(SlotVoiceData* voice, AudioSlot* slot, VoiceMix& mix) {
    VoiceOutputs& out = voice->mOutputs;
    if (out.mCount != 1)
        out.mCount = 1;
    f32 lr = Clamp(mix.mPan[0], -1.0f, 1.0f);
    f32 fb = Clamp(mix.mPan[1], -1.0f, 1.0f);
    f32 l, r, front, rear;
    EqualPower(lr * 0.5f + 0.5f, l, r);
    EqualPower(fb * 0.5f + 0.5f, front, rear);
    f32* g = out.mGains[0];
    g[5] = 0.0f;
    front = front + mix.mFront;
    if (1.0f - front < 0.0f)
        front = 1.0f;
    g[0] = l * rear;
    g[1] = r * rear;
    f32 range = mix.mRange < 0.0f ? 0.0f : mix.mRange;
    g[2] = l * front;
    g[3] = r * front;
    g[4] = range;
    g[0] = l * rear * SlotSpeakerGain(slot, 0);
    g[1] = SlotSpeakerGain(slot, 0) * r * rear;
    g[2] = SlotSpeakerGain(slot, 1) * l * front;
    g[3] = SlotSpeakerGain(slot, 1) * r * front;
    g[4] = SlotSpeakerGain(slot, 2) * range;
    g[5] = SlotSpeakerGain(slot, 3) * 0.0f;
}

// the 5.0 panner: fixed polynomial fits of the speaker gains over the direction
static inline void PanFive(f32 x, f32 y, f32* g, f32& center) {
    f32 s2 = y * (x + x);
    f32 c2 = 1.0f - x * (x + x);
    f32 s3 = 3.0f * x + -4.0f * x * x * x;
    f32 c3 = -3.0f * y + 4.0f * y * y * y;
    f32 c4 = 1.0f - s2 * (s2 + s2);
    f32 s4 = c2 * (s2 + s2);
    f32 front = y * 0.24162f + c2 * -0.05322f + c3 * -0.08418f + c4 * -0.06994f + 0.16656f;
    f32 rear = y * -0.35965f + c2 * -0.06361f + c3 * 0.00012f + c4 * 0.02722f + 0.35579f;
    g[0] = x * 0.27215f + s2 * 0.22189f + s3 * 0.05939f + s4 * 0.08435f + front;
    g[1] = x * -0.27215f + s2 * -0.22189f + s3 * -0.05939f + s4 * -0.08435f + front;
    g[2] = x * 0.42548f + s2 * -0.11778f + s3 * -0.04692f + s4 * -0.06146f + rear;
    g[3] = x * -0.42548f + s2 * 0.11778f + s3 * 0.04692f + s4 * 0.06146f + rear;
    center = y * 0.33223f + c2 * 0.265f + c3 * 0.16902f + c4 * 0.05978f + 0.10492f;
}

// a positioned sound panned by hand: one row per output kind of the sound's format
static inline void PanPositioned(SlotVoiceData* voice, AudioSlot* slot, VoiceMix& mix, const f32* listener,
                                 bool flag) {
    const f32* m = &slot->mTransform[0][0];
    f32 px = m[3], py = m[7], pz = m[11];
    if (slot->mPan.w >= 0.0f) {
        px = slot->mPan.x;
        py = slot->mPan.y;
        pz = slot->mPan.z;
    }
    f32 right = (px - listener[3]) * listener[0] + (py - listener[7]) * listener[4] + (pz - listener[11]) * listener[8];
    f32 ahead = (px - listener[3]) * listener[2] + (py - listener[7]) * listener[6] + (pz - listener[11]) * listener[10];
    f32 dir[2];
    f32 length;
    if (!IsFinite(right) || !IsFinite(ahead) || right * right + ahead * ahead < 9.9999994e-29f) {
        length = 0.0f;
        dir[0] = 0.0f;
        dir[1] = 0.0f;
    } else {
        length = FastSqrt(ahead * ahead + right * right);
        dir[0] = right * (1.0f / length);
        dir[1] = ahead * (1.0f / length);
    }
    f32 gain = 1.0f;
    f32 spread = length <= 0.0f ? 1.0f : mix.mSpreadAmount;
    f32 center = mix.mRange;
    if (mix.mRange > 0.0f) {
        center = listener[10] * dir[1] + listener[2] * dir[0];
        if (center < 0.0f)
            center = 0.0f;
        center = mix.mRange * center;
    }
    if (center > 0.0f) {
        f32 a = 1.0f - center < 0.0f ? 0.8f : center * 0.8f;
        gain = FastRsqrt(a * a + 1.0f);
        center = a * gain;
    }
    // the output kinds of the format
    u16 format = *(u16*)&voice->mFormat;
    u8 kinds[8];
    u32 n = 0;
    if (format & 1)
        kinds[n++] = (format & 0x10) == 0;
    if (format & 2)
        kinds[n++] = (format & 0x20) ? 3 : 4;
    if (format & 4)
        kinds[n++] = format == 4 ? 8 : 6;
    if (format & 8)
        kinds[n++] = 7;
    if (format & 0x10)
        kinds[n++] = 2;
    if (format & 0x20)
        kinds[n++] = 5;
    VoiceOutputs& out = voice->mOutputs;
    s64 grow = (s64)n - out.mCount;
    if (grow != 0) {
        if ((u64)(s64)out.mCount <= n && grow > 0)
            __builtin_memset(out.mGains[out.mCount], 0, grow * sizeof(out.mGains[0]));
        out.mCount = n;
    }
    f32* g = out.mGains[0];
    for (u32 k = 0; k < n; k++, g += 6) {
        u8 kind = kinds[k];
        if (kind == 8) {
            if (!flag) {
                // quad
                f32 a = 0.5f, b = 0.5f, c = 0.5f, d = 0.5f;
                if (spread < 1.0f) {
                    if (mix.mSpread <= 0.0f) {
                        PanQuad(dir[0], dir[1], g);
                        a = g[0];
                    } else {
                        f32 angle = mix.mSpread * 0.7853982f;
                        Mat33 r33 = SpreadRotation(&angle);
                        f32* rot = r33.m;
                        f32 l[6], r[6];
                        PanQuad(rot[0] * dir[0] + dir[1] * rot[1], rot[3] * dir[0] + dir[1] * rot[4], l);
                        PanQuad(rot[0] * dir[0] + dir[1] * rot[3], rot[1] * dir[0] + dir[1] * rot[4], r);
                        g[5] = 0.0f;
                        a = (l[0] + r[0]) * 0.5f;
                        g[1] = (l[1] + r[1]) * 0.5f;
                        g[2] = (l[2] + r[2]) * 0.5f;
                        g[3] = (l[3] + r[3]) * 0.5f;
                    }
                    if (spread <= 0.0f) {
                        b = g[1];
                        c = g[2];
                        d = g[3];
                    } else {
                        a = a + spread * (0.5f - a);
                        b = g[1] + spread * (0.5f - g[1]);
                        c = g[2] + spread * (0.5f - g[2]);
                        d = g[3] + spread * (0.5f - g[3]);
                    }
                }
                g[4] = center;
                g[0] = gain * a;
                g[1] = gain * b;
                g[2] = gain * c;
                g[3] = gain * d;
            } else if (spread >= 1.0f) {
                g[0] = 0.4472136f;
                g[1] = 0.4472136f;
                g[2] = 0.4472136f;
                g[3] = 0.4472136f;
                g[4] = 0.4472136f;
            } else {
                // 5.0
                f32 a, b, c, d, e;
                if (mix.mSpread > 0.0f) {
                    f32 angle = mix.mSpread * 0.7853982f;
                    Mat33 r33 = SpreadRotation(&angle);
                    f32* rot = r33.m;
                    f32 v0[2] = {rot[0] * dir[0] + dir[1] * rot[1], rot[3] * dir[0] + dir[1] * rot[4]};
                    f32 v1[2] = {rot[0] * dir[0] + dir[1] * rot[3], rot[1] * dir[0] + dir[1] * rot[4]};
                    f32 l[6], r[6];  // PanSurround also clears the sixth gain
                    PanSurround(v0, l);
                    PanSurround(v1, r);
                    a = (l[0] + r[0]) * 0.5f;
                    b = (l[1] + r[1]) * 0.5f;
                    c = (l[2] + r[2]) * 0.5f;
                    d = (l[3] + r[3]) * 0.5f;
                    g[3] = d;
                    g[0] = a;
                    g[1] = b;
                    g[2] = c;
                    e = (l[4] + r[4]) * 0.5f;
                } else {
                    e = 0.0f;
                    a = b = c = d = 0.5f;
                    if (IsFinite(dir[0]) && IsFinite(dir[1]) && dir[0] * dir[0] + dir[1] * dir[1] >= 9.9999994e-29f) {
                        f32 len = FastSqrt(dir[1] * dir[1] + dir[0] * dir[0]);
                        f32 q[4];
                        PanFive((1.0f / len) * dir[0], (1.0f / len) * dir[1], q, e);
                        a = q[0];
                        b = q[1];
                        c = q[2];
                        d = q[3];
                    }
                    g[0] = a;
                    g[1] = b;
                    g[2] = c;
                    g[3] = d;
                }
                g[4] = e;
                g[5] = 0.0f;
                if (spread > 0.0f) {
                    g[0] = a + spread * (0.4472136f - a);
                    g[1] = b + spread * (0.4472136f - b);
                    g[2] = c + spread * (0.4472136f - c);
                    g[3] = d + spread * (0.4472136f - d);
                    g[4] = e + spread * (0.4472136f - e);
                }
            }
        } else if (kind == 7) {
            g[0] = 0.0f;
            g[1] = 0.0f;
            g[2] = 0.0f;
            g[3] = 0.0f;
            g[4] = 0.0f;
            g[5] = 1.0f;
        } else if (kind == 6) {
            g[0] = 0.0f;
            g[1] = 0.0f;
            g[2] = 0.0f;
            g[3] = 0.0f;
            g[5] = 0.0f;
            g[4] = center;
        } else if (!(__builtin_fabsf(mix.mSpreadScale) < kMinFrameTime)) {
            // the speaker of this output kind sits off the sound's position
            const f32* o = kind < 6 ? kSpeakerDirections[kind] : kZero3;
            f32 s0 = o[0] * mix.mSpreadScale, s1 = o[1] * mix.mSpreadScale, s2 = o[2] * mix.mSpreadScale;
            f32 x = right + (m[1] * s1 + m[0] * s0 + m[2] * s2 + px);
            f32 z = ahead + (m[9] * s1 + m[8] * s0 + m[10] * s2 + pz);
            f32 d[2] = {0.0f, 0.0f};
            if (IsFinite(x) && IsFinite(z) && x * x + z * z >= 9.9999994e-29f) {
                f32 len = FastSqrt(z * z + x * x);
                d[0] = x * (1.0f / len);
                d[1] = z * (1.0f / len);
            }
            PanSpeaker(flag, d, g, spread, center, gain, mix.mSpread);
        } else {
            PanSpeaker(flag, dir, g, spread, center, gain, mix.mSpread);
        }
    }
}

// pan the voice for the listener (and the routed buses)
static inline void PanVoice(SlotVoiceData* voice, AudioSlot* slot, VoiceMix& mix, bool routed, u32 listenerId) {
    if (!(slot->mFlags57 & 1)) {
        mix.mPan[0] = GetSlotPan(slot, &voice->mOwner->mCurves[2], &voice->mCaches[2], voice->mTime);
        mix.mPan[1] = GetSlotPanDepth(voice->mSlot, &voice->mOwner->mCurves[3], &voice->mCaches[3], voice->mTime);
    }
    const f32* listener = gVoiceListener.mPanTransform;
    if (gAudioListenerReady != 1 || (listenerId != kAnyListener && gVoiceListener.mId.mId != listenerId) ||
        !IsFinite3(listener))
        listener = kIdentity34;
    slot = voice->mSlot;
    if (!routed)
        voice->mSends.mCount = 0;
    const void* format = &voice->mFormat;
    if (!(voice->mOwner->mFlags & 4)) {
        if (!(slot->mFlags57 & 1)) {
            if (((u8*)&voice->mFormat)[2] < 2 && !(*(u16*)format & 8)) {
                PanSimple(voice, slot, mix);
            } else {
                PanStereo(format, mix.mPan, &voice->mOutputs);
                ScaleOutputs(voice->mOutputs, slot);
            }
            if (routed) {
                PanListener(format, SlotFlag5C(slot), mix.mPan, listener, &voice->mSends);
                ScaleOutputs(voice->mSends, slot);
            }
            return;
        }
        bool flag = SlotFlag5C(slot);
        if (!(slot->mFlags58 & 1)) {
            if (!(slot->mFlags58 & 2))
                PanListener(format, flag, mix.mPan, listener, &voice->mOutputs);
            else
                PanTransform(format, flag, listener, &slot->mTransform[0][0], &voice->mOutputs);
        } else {
            PanPositioned(voice, slot, mix, listener, flag);
        }
    } else {
        PanDefault(format, &voice->mOutputs);
    }
    ScaleOutputs(voice->mOutputs, slot);
    if (routed) {
        s32 n = 0;
        if (voice->mOutputs.mCount != 0) {
            for (s32 i = 0; i < voice->mOutputs.mCount; i++) {
                for (s32 j = 0; j < 6; j++)
                    voice->mSends.mGains[i][j] = voice->mOutputs.mGains[i][j];
            }
            n = voice->mOutputs.mCount;
        }
        voice->mSends.mCount = n;
    }
}

// 0x71000B1E54
void SlotVoiceData::Update(f32 dt, AudioMixerChannels* channels) {
    if (mFlags & 2)
        return;
    AudioEngine* engine = gAudioEngine;
    if (!engine)
        return;
    if (mValue != 0.0f && mTime >= mValue && mState != 3)
        Stop();
    s32 rate = mSampleRate;

    // envelope
    f32 envelope;
    if (mState == 3) {
        f32 t = mReleaseTime;
        envelope = mPointsB.Evaluate(t);
        if (mUnk2C < t) {
            mState = 4;
            if (mSound != 0xFFFFFFFF) {
                gAudioEngine->ReleaseSound(mSound);
                mSound = 0xFFFFFFFF;
                s32* counter = mOwner->mCounter;
                if (counter && counter[1] > 0)
                    counter[1]--;
            }
            unk20 = 0;
            mFlags &= ~1;
        } else {
            mReleaseTime = t + dt;
        }
    } else if (mState == 1) {
        f32 t = mAttackTime;
        envelope = mPointsA.Evaluate(t);
        if (mUnk28 <= t)
            mState = 2;
        else
            mAttackTime = t + dt;
    } else {
        envelope = 1.0f;
    }

    bool valid;
    Sound* sound = nullptr;
    {
        AudioEngine* e = gAudioEngine;
        if (e && mSound != 0xFFFFFFFF) {
            sound = &e->mSounds[mSound & 0xFFFF];
            if (sound->mHandle != mSound)
                sound = nullptr;
        }
    }
    if (!sound) {
        valid = false;
        goto end;
    }
    {
        mFlags &= ~4;
        AudioSlot* slot = mSlot;
        u32 listenerId = 0;
        bool hidden;
        if (gAudioListenerReady == 1) {
            listenerId = (slot->mHasListener ? slot->mListener : kDefaultListener).mId;
            hidden = (listenerId != kAnyListener && gVoiceListener.mId.mId != listenerId) || gAudioListenerMuted;
        } else {
            hidden = true;
        }
        SlotVoice::Owner* item = mOwner;

        VoiceMix mix;
        mix.mFilters.mSize = 0;
        mix.mFilters.mOnHeap = 0;
        mix.mFilters.mInline.mCount = 0;
        mix.mFilters.mHeap.mCount = 0;
        mix.mFilters.mHeap.mCapacity = 0;
        mix.mFilters.mHeap.mData = nullptr;
        mix.mGains.mSize = 0;
        mix.mGains.mOnHeap = 0;
        mix.mGains.mInline.mCount = 0;
        mix.mGains.mHeap.mCount = 0;
        mix.mGains.mHeap.mCapacity = 0;
        mix.mGains.mHeap.mData = nullptr;
        mix.mFront = SlotF32(slot, 0x78);
        mix.mVolume = 1.0f;
        mix.mPitch = 1.0f;
        mix.mGain = 1.0f;
        mix.mUnk34 = (slot->mFlags & 0xC) != 0;
        mix.mPan[0] = 0.0f;
        mix.mPan[1] = 0.0f;
        mix.mRange = MinRange(MinRange(item->mRange, SlotF32(slot, 0xA0)), EngineRange(engine));
        mix.mSpreadAmount = 0.0f;
        mix.mSpreadScale = SlotF32(slot, 0x88) * item->mSpreadScale;
        mix.mSpread = item->mSpread >= 0.0f ? item->mSpread : SlotF32(slot, 0x8C);
        mix.mFilters.mBegin = mix.mFilters.mInline.mItems;
        mix.mGains.mBegin = mix.mGains.mInline.mItems;

        // volume and pitch from the sound's curves
        f32 c0 = item->mCurves[0].Evaluate(mTime, &mCaches[0]);
        f32 mode = slot->mUnk56 < 4 ? gOutputModeGains[slot->mUnk56].mGain * gOutputModeGains[slot->mUnk56].mScale : 1.0f;
        f32 volume = envelope * c0 * mVolume * SlotF32(slot, 0x60) * slot->mVolume * mode;
        mix.mVolume = volume;
        f32 c1 = mOwner->mCurves[1].Evaluate(mTime, &mCaches[1]);
        f32 bend = Clamp(c1 + mSlot->mPitch, -1.0f, 1.0f);
        mix.mPitch = CentsToRatio(mPitch + mOwner->mUnk8C * bend) * mSlot->mPitchScale;

        if (SlotGainCount(mSlot) > 0)
            SetChannelGains(mix.mGains, mSlot, ((u8*)&mFormat)[3]);
        PushEmptyFilter(mix.mFilters);
        PushEmptyFilter(mix.mFilters);
        mix.mSendVolumes[0] = 0.0f;
        mix.mSendVolumes[2] = mOwner->mSendVolumes[1];
        mix.mSendVolumes[1] = mOwner->mSendVolumes[0];
        slot = mSlot;
        item = mOwner;

        // doppler
        if (!hidden && (item->mFlags & 8) && (slot->mFlags58 & 1)) {
            f32 f = item->mDoppler * gDopplerScale;
            if (f <= 0.0f) {
                f = 1.0f;
            } else {
                f32 approach = Clamp(slot->mOutApproach, -gMaxDopplerSpeed, gMaxDopplerSpeed);
                f32 k;
                if (__builtin_fabsf(gSpeedOfSound - approach) < kMinFrameTime) {
                    k = 15.0f;
                } else {
                    f32 listener = Clamp(slot->mOutListener, -gMaxDopplerSpeed, gMaxDopplerSpeed);
                    k = (gSpeedOfSound + listener) / (gSpeedOfSound - approach) - 1.0f;
                }
                f = f * k + 1.0f;
            }
            mix.mPitch = f * mix.mPitch;
        }

        u8 channel = slot->mChannel;
        AudioMixerChannel* ch = channels ? channels->Find(channel) : nullptr;

        // occlusion
        f32 occlusion = slot->mOcclusionOut;
        f32 gainOut = slot->mGainOut;
        if (occlusion > 0.0f) {
            MixerFilter f = BlendFilter(occlusion, EngineOcclusionFilter(engine), GetCacheRate(item));
            s32 source = 1;
            if (f.mType < 11)
                AddFilter(mix.mFilters, &f, source);
            slot = mSlot;
            mix.mVolume = mix.mVolume * (occlusion * (EngineOcclusionGain(engine) - 1.0f) + 1.0f);
        }
        AddSoundFilters(this, slot, mix);
        if (ch)
            ApplyMixerChannel(ch, mix, mix.mVolume);
        ApplySoundStates(this, mSlot, mix, mix.mVolume);

        // routing to the buses
        bool routed = false;
        if (channels) {
            ApplyMixerRules(&channels->mRuleCount, channel, &mix);
            slot = mSlot;
            VoicePosition position;
            position.mValid = 0;
            if (!(slot->mFlags58 & 1)) {
                if (!hidden) {
                    const f32* m = gVoiceListener.mTransform;
                    if (gAudioListenerReady != 1 || (listenerId != kAnyListener && gVoiceListener.mId.mId != listenerId) ||
                        !IsFinite3(m))
                        m = kIdentity34;
                    position.x = m[3];
                    position.y = m[7];
                    position.z = m[11];
                    position.mValid = 1;
                }
            } else {
                position.x = slot->mTransform[0][3];
                position.y = slot->mTransform[1][3];
                position.z = slot->mTransform[2][3];
                position.mValid = 1;
            }
            VoiceRoutes routes;
            routes.mCount = 0;
            RouteVoice(gVoiceRouter, channel, &position, &mix, &channels->mStates, &routes);
            SetSends(sound, routes);
            routed = routes.mCount != 0;
        }

        // panning
        slot = mSlot;
        u32 panListener = hidden ? gVoiceListener.mId.mId : listenerId;
        if (((gVoiceListener.mId.mId == panListener || panListener == kAnyListener) && (gAudioListenerEnabled & 1)) ||
            (slot->mFlags & 0x40) || (EngineFlags(engine) & 1))
            PanVoice(this, slot, mix, routed, panListener);
        slot = mSlot;

        // the gain over the slot's range
        f32 rangeGain = 1.0f;
        if (slot->mFlags58 & 4) {
            f32 range = slot->mOutRange;
            if (!(mOwner->mFlags & 0x80)) {
                rangeGain = mPoints.Evaluate(range);
            } else if (mPoints.mCount != 0) {
                f32 x0 = mPoints.mItems[0][0];
                f32 width = mPoints.mItems[mPoints.mCount - 1][0] - x0;
                if (width > 0.0f)
                    rangeGain = mOwner->mCurves[4].Evaluate((range - x0) / width, &mCaches[4]);
            }
            f32 old = mRangeGain;
            if (old >= 0.0f && 0.25f < __builtin_fabsf(rangeGain - old)) {
                f32 k = __builtin_powf(0.01f, dt * 4.0f);
                mFlags |= 4;
                rangeGain = mRangeGain + (1.0f - k) * (rangeGain - old);
            }
            mRangeGain = rangeGain;
        }
        mix.mGain = Clamp(rangeGain * mix.mVolume, 0.0f, 1.0f);
        SetSoundOutputs(sound, engine, &mOutputs, gainOut, rangeGain);
        SetSoundSends(sound, engine, &mSends, rangeGain);
        SetSoundVolumePitch(sound, engine, &mix.mVolume);
        UpdateSoundVoices(sound, engine);
        f32 newRate = Clamp(mix.mPitch * (f32)(s32)sound->unkBC, 0.0f, 768000.0f);
        mSampleRate = (s32)newRate;
        if ((s32)newRate <= rate)
            rate = (s32)newRate;
        sound->mFlags &= ~2u;
        HeapFree(mix.mGains.mHeap.mData);
        HeapFree(mix.mFilters.mHeap.mData);
        valid = true;
    }

end:
    if (mState == 0) {
        mDelay = mDelay - dt;
        if (!valid || mDelay > 0.0f)
            return;
        if (mUnk28 <= 0.0f) {
            mState = 2;
        } else {
            sound->unk11C[0] = 0.0f;
            sound->mVolume = 0.0f;
            if (sound->mVoiceCount != 0 && !(sound->mFlags & Sound::kStopping)) {
                for (s32 index : sound->voices()) {
                    VoiceSlot* vs = &engine->mVoiceSlots.mData[index];
                    if (vs->unk0C != 0.0f) {
                        vs->unk0C = 0.0f;
                        vs->mFlags |= 0x10;
                        nn::audio::SetVoiceVolume(&engine->mVoiceTypes.mPtr[index], 0.0f);
                    }
                }
            }
            mState = 1;
            mAttackTime = 0.0f;
        }
        u32 flags = sound->mFlags;
        sound->mFlags = flags & ~0x800u;
        if (sound->mVoiceCount != 0 && !(flags & Sound::kStopping)) {
            for (s32 index : sound->voices()) {
                if (index >= 0 && index < engine->mVoiceSlots.mCount && engine->mVoiceSlots.mData) {
                    VoiceSlot* vs = &engine->mVoiceSlots[index];
                    vs->mFlags = (vs->mFlags & ~VoiceSlot::kPauseWhenStarved) | ((flags >> 12) & 1);
                }
            }
        }
    }
    if (dt > 0.0f && mState != 0) {
        mTime = mTime + dt;
        if (valid && !(sound->mFlags & 0x10)) {
            if (unk20 < 1)
                mFlags &= ~1;
            unk20 = unk20 - (s32)((f32)rate * dt);
        }
    }
}
