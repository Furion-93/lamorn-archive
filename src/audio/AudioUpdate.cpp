// The audio update that runs once per frame (0x7100236D78): callbacks, queued commands, the four
// faders, the listener (which slots are audible, their emitters, occlusion and panning), then the
// engine itself (fade, voices, players, sounds, slots, voice slots) and the renderer update.
// Names are guesses.
#include "audio/AudioChannelEntry.h"
#include "audio/AudioCommandArray.h"
#include "audio/AudioSlot.h"
#include "audio/Fade.h"
#include "audio/ListenerAngle.h"
#include "audio/SlotCommands.h"
#include "audio/SlotVoice.h"
#include "audio/VoiceList.h"
#include "math/Constants.h"
#include "nn/os.h"
#include "util/Atomic.h"
#include "util/NameHash.h"

void UpdateAudio(void* data, f32 dt);  // 0x7100945238 (src/audio/Fade.cpp)
extern VoiceList* gVoiceList;           // 0x7101833070
extern AudioPlayerList* gAudioPlayers;  // 0x7101833078

// --- globals -----------------------------------------------------------------------------------

extern s32 gAudioUsers;      // 0x7101850DE8
extern s32 gAudioPaused;     // 0x7101850D14
extern f32 gAudioTimer;      // 0x7101850D10
extern u8 gListenerMoved __asm__("gAudioUnk50DDD");   // 0x7101850DDD
extern u8 gAudioUseListenerTransform;  // 0x7101850DD9
extern f32 gAudioFadeIn;     // 0x7101826960
extern f32 gAudioMasterVolume;  // 0x710182695C
extern const f32 kSlotPanA;  // 0x71013BEE48, 0.7
extern const f32 kSlotPanB;  // 0x71013BE964, 0.2

// update callbacks: a list of pointers to member functions
class AudioCallbackTarget;
struct AudioCallback {
    u8 unk00[0x10];
    AudioCallback* mNext;                      // 0x10
    AudioCallbackTarget* mTarget;              // 0x18
    void (AudioCallbackTarget::*mFunc)(f32 dt);  // 0x20
};
extern AudioCallback* gAudioCallbacks;  // 0x7101850D70

// commands queued from other threads, double buffered
extern AudioCommandArray gAudioCommandsBack;  // 0x7101850C70, executed here

// values that move towards their target at 4 units per second
struct AudioFader {
    f32 mCurrent;
    f32 mTarget;
    f32 unk08;

    void Update(f32 step) {
        if (mCurrent < mTarget) {
            mCurrent = Min(mCurrent + step, mTarget);
        } else if (mCurrent != mTarget) {
            mCurrent -= step;
            if (mCurrent - mTarget < 0.0f)
                mCurrent = mTarget;
        }
    }
};
extern AudioFader gAudioFaders[4];  // 0x7101826964

// what the listener knows about an emitter (shared by the slots with the same key)
struct AudioEmitter {
    // of mFlags; the first three are found out anew in every update
    enum Flag : u8 {
        kUsed = 1,  // by a playing slot
        kAudible = 2,
        kTracked = 4,
        kKnown = 8,  // to the listener, a guess; ends when nobody uses it
        kHasPosition = 0x10,
        kKept = 0xF8,
    };

    u8 unk00[5];
    u8 mFlags;           // 0x05
    u8 unk06[0x32];
    f32 mPos[3];         // 0x38
    f32 mRadius;         // 0x44
    f32 mReach;          // 0x48
    f32 mLevel;          // 0x4C
    f32 mGain;           // 0x50
    f32 mOcclusion;      // 0x54
    PanParams mPan;      // 0x58
};

// emitters by key: sorted keys (+ an unsorted tail) and the values at the same index
struct AudioEmitterMap {
    struct Value {
        AudioEmitter* mEmitter;
        u64 unk08;
    };
    s32 mKeyCount;     // 0x00
    s32 mKeyCapacity;
    u64* mKeys;        // 0x08
    s32 mValueCount;   // 0x10
    s32 mValueCapacity;
    Value* mValues;    // 0x18
    u64 unk20;
    s64 mSorted;       // 0x28, keys [0, mSorted) are sorted

    AudioEmitter* Find(u64 key) {
        u64* keys = mKeys;
        u64* it = keys;
        for (s64 n = mSorted; n > 0;) {
            s64 half = n >> 1;
            if (key <= it[half]) {
                n = half;
            } else {
                it += half + 1;
                n -= half + 1;
            }
        }
        u64* sortedEnd = keys + mSorted;
        if (it == sortedEnd || key < *it) {
            it = sortedEnd;
            for (;; it++) {
                if (it == keys + mKeyCount)
                    return nullptr;
                if (*it == key)
                    break;
            }
        }
        if (it == keys + mKeyCount)
            return nullptr;
        s64 index = it - keys;
        if (index == mValueCount)
            return nullptr;
        return mValues[index].mEmitter;
    }
};
extern AudioEmitterMap gAudioEmitters;  // 0x7101833090
extern u64 gAudioEmitterCursor;         // 0x7101850DE0
void CompactAudioEmitters();            // 0x7100731344

// where the sound is, as the listener sees it
struct ListenerPos {
    f32 x, y, z;
    bool mValid;
};

class AudioListener {
public:
    virtual void Unk00();
    virtual void Unk08();
    virtual f32 GetOcclusion(const u64* handle, const ListenerPos* pos);             // +0x10
    virtual f32 GetAttenuation(f32 level, const ListenerPos* pos, void* a, void* b);  // +0x18
    virtual void Refresh(AudioEmitter* emitter);                                     // +0x20
    virtual PanParams GetPan(f32 level, const u64* handle, const f32* pos);          // +0x28
    virtual void Skip(AudioEmitter* emitter);                                        // +0x30
    virtual void Unk38();
    virtual bool IsOcclusionOn();                                                    // +0x40
    virtual bool IsTrackingOn();                                                     // +0x48
};
extern AudioListener* gAudioListenerCallbacks;  // 0x7101850D20

// the listener's id and transform
struct ListenerState {
    ListenerId mId;           // 0x00
    f32 mTransform[3][4];     // 0x14
};
extern ListenerState gListenerState;          // 0x7101832FD8
extern const ListenerId kDefaultListenerId;   // 0x71013CB294

// counters cleared every frame
struct AudioFrameCounters {
    s32 mCount;
    u32 mValues[1];
};
extern AudioFrameCounters gAudioFrameCounters;  // 0x7101850E84

struct AudioChannelResult {
    u32 mBits[8];  // AudioChannelMask in src/audio/AudioChannelFade.cpp
};
AudioChannelResult UpdateAudioChannels(void* channels, SoundStates* states, f32 dt);  // 0x710019EA10
void UpdateAudioStreams();  // 0x7100B892B0
extern u8 gListenerPos[] __asm__("gAudioUnk33080");  // 0x7101833080

struct AudioFrame {
    u32 mFrame;
};
void UpdateSlotSounds(AudioSlot* slot, AudioFrame frame, SoundStates* states, void* channels, void* listenerPos,
                      f32 dt);  // 0x7100B89FF0
void UpdateSlotSoundsFixed(AudioSlot* slot, SoundStates* states, void* channels, void* listenerPos);  // 0x7100283C20
void UpdateSlotPan(AudioSlot* slot, f32 a, f32 b, f32 dt);                                   // 0x7100DD4A28
void UpdateSlotChannels(AudioSlot* slot, void* channels, f32 dt);                            // 0x71000AF560

struct AudioChannelTable {
    s32 mCount;
    s32 mCapacity;
    AudioChannelEntry* mEntries;
    u8 unk10[0x160];
    u32 mMaskA[8];  // 0x170
    u8 unk190[0x2A48 - 0x190];
    u32 mMaskB[8];  // 0x2A48
};

// --- the listener pass -------------------------------------------------------------------------

struct SlotEntry {
    AudioSlot* mSlot;
    AudioEmitter* mEmitter;
};
struct SlotEntryList {
    s32 mCount;
    SlotEntry mEntries[127];
};

// the gain of a slot that has no emitter: computed anew when the listener is the slot's and the slot is not settled,
// else the last one (0 when there is none yet, or when the listener is within the slot's radius)
[[gnu::always_inline]] static inline f32 GainWithoutEmitter(AudioListener* listener, AudioSlot* slot,
                                                            const ListenerPos& pos) {
    if (gAudioUseListenerTransform == 1) {
        const ListenerId* id = slot->mHasListener ? &slot->mListener : &kDefaultListenerId;
        bool heard = id->mId == kAnyListener || gListenerState.mId.mId == id->mId;
        bool settled =
            ((slot->mPlayFlags & AudioSlot::kSettled) || (slot->mFlags & AudioSlot::kFinishing)) && slot->mUpdated;
        if (heard && !settled) {
            f32 lx = 0.0f, ly = 0.0f, lz = 0.0f;
            bool finite = true;
            for (s32 r = 0; r < 3; r++) {
                for (s32 c = 0; c < 4; c++) {
                    if (!__builtin_isfinite(gListenerState.mTransform[r][c]))
                        finite = false;
                }
            }
            if (finite) {
                lx = gListenerState.mTransform[0][3];
                ly = gListenerState.mTransform[1][3];
                lz = gListenerState.mTransform[2][3];
            }
            if ((ly - pos.y) * (ly - pos.y) + (lx - pos.x) * (lx - pos.x) + (lz - pos.z) * (lz - pos.z) <=
                slot->mRadius * slot->mRadius)
                return 0.0f;
            return listener->GetAttenuation(slot->CurrentMaxDistance(), &pos, nullptr, nullptr);
        }
    }
    return slot->mUpdated ? slot->mGain : 0.0f;
}

static constexpr u16 kPlacedAndAudible = AudioSlot::kPositioned | AudioSlot::kAudible;

static void UpdateListener(AudioListener* listener) {
    bool occlusionOn = listener->IsOcclusionOn();
    bool trackingOn = listener->IsTrackingOn();

    u64 limit = (u64)gAudioEmitters.mKeyCount >> 3;
    if (limit <= 0x20)
        limit = 0x20;
    if ((u64)((s64)gAudioEmitters.mKeyCount - gAudioEmitters.mSorted) > limit)
        CompactAudioEmitters();

    for (AudioEmitterMap::Value *v = gAudioEmitters.mValues, *end = v + gAudioEmitters.mValueCount; v != end; v++) {
        AudioEmitter* e = v->mEmitter;
        e->mFlags &= AudioEmitter::kKept;
        e->mLevel = 0.0f;
        e->mReach = e->mRadius;
    }

    u64 count = (u32)gAudioEmitters.mKeyCount;
    SlotEntryList list;
    list.mCount = 0;
    for (AudioSlot *slot = gAudioSlots, *end = gAudioSlots + gAudioSlotCount; slot != end; slot++) {
        if (slot->mId == -1 || !slot->mActive)
            continue;
        bool tracked = trackingOn && (slot->mPlayFlags & AudioSlot::kTracked) &&
                       (slot->mHandle != 0 || slot->mHandle2 != 0);
        bool audible = occlusionOn && (~slot->mPlayFlags & kPlacedAndAudible) == 0;
        if (!tracked && !audible) {
            slot->mGain = 0.0f;
            slot->mOcclusion = 0.0f;
            slot->mUpdated = 1;
            continue;
        }

        AudioEmitter* emitter = nullptr;
        if (slot->mKey != AudioSlot::kNoEmitter)
            emitter = gAudioEmitters.Find((u64)slot->mKey << 32 | (u32)slot->mHandle);

        bool add = true;
        if (slot->mVoiceCount == 0) {
            add = slot->unk130 != 0 || slot->unk12C != 0;
        } else if (gAudioEngine) {
            SlotVoice** voices = slot->mVoices;
            s32 n = slot->mVoiceCount;
            s32 voicesLeft = 0;
            bool valid = true;
            for (s32 i = 0; i < n; i++) {
                u32 handle = voices[i]->mSound;
                Sound* sound = handle != SlotVoice::kNoSound ? gAudioEngine->FindSound(handle) : nullptr;
                if (!sound) {
                    valid = false;
                    break;
                }
                voicesLeft = sound->mVoiceCount;
                if (voicesLeft != 0)
                    break;
            }
            if (valid && voicesLeft == 0 && slot->unk130 == 0 && slot->unk12C == 0) {
                add = false;
                for (s32 i = 0; i < n; i++) {
                    if (voices[i]->mState == SlotVoice::kWaiting) {
                        add = true;
                        break;
                    }
                }
            }
        }
        if (add) {
            list.mEntries[list.mCount].mSlot = slot;
            list.mEntries[list.mCount].mEmitter = emitter;
            list.mCount++;
        }

        if (!emitter)
            continue;
        u8 flags = emitter->mFlags;
        if (flags & AudioEmitter::kHasPosition) {
            f32 dx = slot->mTransform[0][3] - emitter->mPos[0];
            f32 dy = slot->mTransform[1][3] - emitter->mPos[1];
            f32 dz = slot->mTransform[2][3] - emitter->mPos[2];
            f32 d = dy * dy + dx * dx + dz * dz;
            d = d <= 0.0f ? 0.0f : __builtin_sqrtf(d);
            if (emitter->mReach < slot->mRadius + d)
                emitter->mReach = slot->mRadius + d;
        }
        f32 level = slot->CurrentMaxDistance() + emitter->mReach;
        emitter->mLevel = emitter->mLevel <= level ? level : emitter->mLevel;
        if (!(flags & AudioEmitter::kUsed))
            flags = (flags & AudioEmitter::kKept) |
                    (audible ? AudioEmitter::kUsed | AudioEmitter::kAudible : AudioEmitter::kUsed) |
                    (tracked ? AudioEmitter::kTracked : 0);
        else
            flags = flags | (audible ? AudioEmitter::kAudible : 0) | (tracked ? AudioEmitter::kTracked : 0);
        emitter->mFlags = flags;
        slot->mPan = emitter->mPan;
    }

    // refresh at most two emitters per frame, round robin
    if (count != 0) {
        s32 budget = 2;
        u64 left = count;
        u64 cursor = gAudioEmitterCursor;
        do {
            u64 i = cursor < count ? cursor : 0;
            gAudioEmitterCursor = cursor = i + 1;
            if (AudioEmitter* e = gAudioEmitters.mValues[i].mEmitter) {
                if (!(e->mFlags & AudioEmitter::kUsed)) {
                    e->mFlags &= ~AudioEmitter::kKnown;
                } else {
                    listener->Refresh(e);
                    cursor = gAudioEmitterCursor;
                    budget--;
                }
            }
            left--;
        } while (budget != 0 && left != 0);
        for (u64 j = 0; j < left; j++) {
            u64 i = cursor < count ? cursor : 0;
            if (AudioEmitter* e = gAudioEmitters.mValues[i].mEmitter) {
                if (!(e->mFlags & AudioEmitter::kUsed))
                    e->mFlags &= ~AudioEmitter::kKnown;
                else
                    listener->Skip(e);
            }
            cursor = i + 1;
        }
    }

    for (SlotEntry *entry = list.mEntries, *end = list.mEntries + list.mCount; entry != end; entry++) {
        AudioSlot* slot = entry->mSlot;
        if (slot->mId == -1 || !slot->mActive)
            continue;
        u16 flags = slot->mPlayFlags;
        bool audible = occlusionOn && (~flags & kPlacedAndAudible) == 0;
        bool tracked = trackingOn && (flags & AudioSlot::kTracked) && (slot->mHandle != 0 || slot->mHandle2 != 0);
        f32 occlusion = 0.0f;
        f32 gain = 0.0f;
        PanParams pan = {0.0f, 0.0f, 0.0f, -1.0f};

        if (AudioEmitter* e = entry->mEmitter) {
            occlusion = tracked ? e->mOcclusion : 0.0f;
            gain = audible ? e->mGain : 0.0f;
            pan = e->mPan;
        } else {
            ListenerPos pos;
            pos.mValid = (flags & AudioSlot::kPositioned) != 0;
            if (pos.mValid) {
                pos.x = slot->mTransform[0][3];
                pos.y = slot->mTransform[1][3];
                pos.z = slot->mTransform[2][3];
            }
            if (tracked)
                occlusion = listener->GetOcclusion(&slot->mHandle, &pos);
            bool hear = occlusion < 1.0f ? audible : false;
            if (pos.mValid && hear) {
                gain = GainWithoutEmitter(listener, slot, pos);
                if (gain == 1.0f) {
                    f32 where[3] = {slot->mTransform[0][3], slot->mTransform[1][3], slot->mTransform[2][3]};
                    pan = listener->GetPan(slot->CurrentMaxDistance(), &slot->mHandle, where);
                    gain = 1.0f;
                }
            }
        }
        slot->mOcclusion = occlusion;
        slot->mGain = gain;
        slot->mUpdated = 1;
        slot->mPan = pan;
    }
}

// 0x7100236D78
void UpdateAudioSystem(f32 dt) {  // 0x7100236D78
    if (LoadAcquire(&gAudioUsers) < 1 || !gAudioEngine)
        return;
    if (gAudioPaused)
        dt = 0.0f;
    for (AudioCallback* cb = gAudioCallbacks; cb; cb = cb->mNext)
        (cb->mTarget->*cb->mFunc)(dt);

    UpdateAudioStreams();
    {
        nn::os::MutexType* mutex = (nn::os::MutexType*)gAudioCommandMutex;
        nn::os::LockMutex(mutex);
        if (gAudioCommandsBack.mCapacity < gAudioCommands.mCapacity)
            gAudioCommandsBack.Reserve(gAudioCommands.mCapacity);  // cold
        AudioCommandArray queued = gAudioCommands;
        gAudioCommands = gAudioCommandsBack;
        gAudioCommandsBack = queued;
        nn::os::UnlockMutex(mutex);
    }
#pragma nounroll
    for (AudioCommand *c = gAudioCommandsBack.mData, *end = c + gAudioCommandsBack.mCount; c != end; c++)
        c->Execute();  // cold
    gAudioCommandsBack.mCount = 0;

    UpdateAudioChannels(gAudioChannels, gSoundStates, dt);

    if (!gAudioPaused) {
        f32 step = dt * 4.0f;
        for (AudioFader& fader : gAudioFaders)
            fader.Update(step);

        if (AudioListener* listener = gAudioListenerCallbacks) {
            UpdateListener(listener);
        } else {
            for (AudioSlot *slot = gAudioSlots, *end = gAudioSlots + gAudioSlotCount; slot != end; slot++) {
                if (slot->mId != -1 && slot->mActive) {
                    slot->mGain = 0.0f;
                    slot->mUpdated = 1;
                }
            }
        }

        if (gAudioFadeIn < 1.0f) {
            gAudioFadeIn = Min(1.0f, gAudioFadeIn + dt * 10.0f);
            f32 volume = gAudioFadeIn * gAudioMasterVolume;
            for (AudioSlot *slot = gAudioSlots, *end = gAudioSlots + gAudioSlotCount; slot != end; slot++) {
                if (slot->mId != -1 && slot->mActive && (slot->mOwner->mFlags & AudioSlot::Owner::kMasterFade))
                    slot->mVolume = volume;
            }
        }
        gAudioTimer = Max(0.0f, gAudioTimer - dt);
    }

    AudioEngine* engine = gAudioEngine;
    if (LoadFlag(&engine->mUpdating))
        return;

    // the engine's frame time (AudioEngine::GetFrameTime inlined)
    engine = gAudioEngine;
    s64 now = nn::os::GetSystemTick().value;
    s64 last = engine->mLastTick;
    f32 secondsPerTick = gTickInfo.secondsPerTick;
    if (gTickInfo.frequency == 0)
        [[clang::noinline]] InitTickInfo(&gTickInfo);  // cold
    f32 elapsed = secondsPerTick * (f32)(now - last);
    engine->mLastTick = nn::os::GetSystemTick().value;
    f32 frameTime = __builtin_fabsf(dt) < kEpsilon ? elapsed : dt;
    frameTime = dt > 0.0f ? frameTime : elapsed;

    nn::os::MutexType* mutex = gAudioEngine->mutex();
    nn::os::LockMutex(mutex);
    bool outputChanged;
    if (gAudioEngine->mEventPending) {
        gAudioEngine->mEventPending = 0;
        outputChanged = true;
    } else {
        outputChanged = nn::os::TryWaitSystemEvent(gAudioEngine->mEvent150.get());
    }
    if (outputChanged)
        gAudioFade.SwitchTo(gAudioEngine->GetOutputMode());

    UpdateAudio(&gAudioFade, dt);
    gSoundStates->Update(frameTime, gListenerMoved);
    gVoiceList->Update(frameTime);
    gAudioPlayers->Update(dt);
    gAudioEngine->UpdateSounds(frameTime);
    __builtin_memset(gAudioFrameCounters.mValues, 0, (s64)gAudioFrameCounters.mCount * 4);

#pragma nounroll
    for (AudioSlot *slot = gAudioSlots, *end = gAudioSlots + gAudioSlotCount; slot != end; slot++) {
        if (slot->mId == -1 || !slot->mActive)
            continue;
        f32 b;
        [[gnu::nodebug]] f32 a;
        if (!(slot->mFlags & AudioSlot::kNew)) {
            UpdateSlotSounds(slot, AudioFrame{gSoundStates->mFrame}, gSoundStates, &gAudioChannels->mStates,
                             gListenerPos, dt);
            a = kSlotPanA;
            b = kSlotPanB;
        } else {
            UpdateSlotSoundsFixed(slot, gSoundStates, &gAudioChannels->mStates, gListenerPos);
            a = 0.0f;
            b = 0.0f;
        }
        UpdateSlotPan(slot, a, b, dt);
        UpdateSlotChannels(slot, gAudioChannels, dt);
    }

    gAudioEngine->UpdateVoices(frameTime);
    nn::os::UnlockMutex(mutex);

    engine = gAudioEngine;
    engine->mFlags &= ~AudioEngine::kPansAll;
    if (!engine->mWorker.mPtr)
        engine->UpdateStep3();  // cold
    else
        nn::os::SignalLightEvent(engine->mWorkerEvent.mPtr->event());
    gSoundStates->mFrame = 0;

    AudioChannelTable* table = (AudioChannelTable*)gAudioChannels;
    for (AudioChannelEntry *e = table->mEntries, *end = e + table->mCount; e != end; e++) {
        if ((e->mFlags & ~AudioChannelEntry::kKept) == 0)
            continue;
        u8 index = e->mBit;
        table->mMaskA[index >> 5] &= ~(1u << (index & 31));
        table->mMaskB[index >> 5] &= ~(1u << (index & 31));
        e->mFlags &= AudioChannelEntry::kKept;
    }
}
