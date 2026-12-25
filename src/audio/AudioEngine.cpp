// AudioEngine (0x7101850DF8): voice pool, sub mixes and sounds on top of nn::audio. Names are guesses.
#include "audio/VoiceSlots.h"

namespace nn {
struct TimeSpan {
    s64 nanoseconds;
};
namespace os {
bool TimedWaitSystemEvent(SystemEventType* event, TimeSpan timeout);
}  // namespace os
}  // namespace nn

class MutexLock {
public:
    explicit MutexLock(nn::os::MutexType* mutex) : mMutex(mutex) { nn::os::LockMutex(mMutex); }
    ~MutexLock() { nn::os::UnlockMutex(mMutex); }

private:
    nn::os::MutexType* mMutex;
};

extern const f32 kMinFrameTime;  // 0x71013BEEAC, 1e-5

// 0x7100B88E78: seconds since the last call, unless the caller passes a positive frame time
f32 AudioEngine::GetFrameTime(f32 dt) {  // hot 10000
    s64 now = nn::os::GetSystemTick().value;
    s64 last = mLastTick;
    f32 secondsPerTick = gTickInfo.secondsPerTick;
    if (gTickInfo.frequency == 0)
        [[clang::noinline]] InitTickInfo(&gTickInfo);  // cold
    f32 elapsed = secondsPerTick * (f32)(now - last);
    mLastTick = nn::os::GetSystemTick().value;
    f32 result = __builtin_fabsf(dt) < kMinFrameTime ? elapsed : dt;
    return dt > 0.0f ? result : elapsed;
}

// 0x7100DCAF20 (AudioEngine::ReleaseSubMix, inline in the header)
void __decomp_keep_ReleaseSubMix(AudioEngine* engine, u32 id) {
    [[clang::noinline]] engine->ReleaseSubMix(id);
}

// 0x7100DC9680 (AudioEngine::StopVoiceSlot, inline in the header)
void __decomp_keep_StopVoiceSlot(AudioEngine* engine, s32 index) {
    [[clang::noinline]] engine->StopVoiceSlot(index);
}

// 0x7100DC9830
void AudioEngine::StopAllVoiceSlots() {
    MutexLock lock(mutex());
    for (s32 i = 0; i < mVoiceSlots.mCount; i++)
        [[clang::noinline]] StopVoiceSlot(i);
}

// 0x7100DC978C
void AudioEngine::StopThreads() {
    [[clang::noinline]] StopAllVoiceSlots();
    if (mWorker.mPtr) {
        __atomic_sub_fetch(&mWorkerActive, 1, __ATOMIC_SEQ_CST);
        nn::os::SignalLightEvent(mWorkerEvent.mPtr->event());
    }
    if (__atomic_sub_fetch(&gAudioStreamUsers, 1, __ATOMIC_SEQ_CST) == 0)
        gAudioStreamThread.Join(5000);
    CloseRenderer();
    if (mWorker.mPtr) {
        mWorker.mPtr->Join(5000);
        mWorker.Clear();
        mWorkerEvent.Clear();
    }
}

// tools/synth/UpdateVoiceSlotsDC9BFC.py, equiv.py --real --no-step-in: REAL-EQUAL (91 % / 90 %).
// 0x7100DC9BFC
bool AudioEngine::UpdateVoiceSlots() {
    return ProcessVoiceSlots<true>() != kMaxVoices;
}

// sounds ranked by audibility, quietest first
struct SoundRanking {
    struct Entry {
        f32 mAudibility;
        Sound* mSound;
    };

    // ties: playing sounds (with voices) before silent ones, then by voices used
    static bool Less(const Entry& a, f32 audibility, Sound* sound) {
        if (__builtin_fabsf(a.mAudibility - audibility) < 0.0001f) {
            bool aIdle = a.mSound->mVoiceCount == 0;
            if (aIdle == (sound->mVoiceCount == 0))
                return a.mSound->mVoicesUsed < sound->mVoicesUsed;
            return aIdle;
        }
        return a.mAudibility < audibility;
    }

    Entry* begin() { return mEntries; }
    Entry* end() { return mEntries + mCount; }

    void Insert(f32 audibility, Sound* sound) {
        Entry* pos = mEntries;
        for (s64 n = mCount; n > 0;) {
            s64 half = n >> 1;
            if (Less(pos[half], audibility, sound)) {
                pos += half + 1;
                n -= half + 1;
            } else {
                n = half;
            }
        }
        Entry* last = mEntries + (s32)mCount;
        if (pos < mEntries || pos > last)
            return;
        for (; last != pos; last--)
            *last = last[-1];
        pos->mAudibility = audibility;
        pos->mSound = sound;
        mCount++;
    }

    void Erase(Entry* pos) {
        Entry* dst = pos;
        for (Entry* src = pos + 1; src != mEntries + (s32)mCount; src++, dst++)
            *dst = *src;
        mCount = dst - mEntries;
    }

    u32 mCount = 0;
    Entry mEntries[AudioEngine::kMaxVoices];
};

// nn::audio voice priority of a sound: 0 when fully audible, 255 when silent
static inline s32 ToVoicePriority(f32 audibility) {
    if (audibility >= 1.0f)
        return 0;
    if (audibility <= 0.0f)
        return 255;
    s32 priority = (s32)((1.0f - audibility) * 255.0f);
    return priority < 2 ? 1 : priority;
}

// 0x7100DCAFD0: rank the sounds, apply the per-group limits and the voice limit, update every sound
void AudioEngine::UpdateSounds(f32 dt) {
    SoundRanking ranking;
    u32 voices = 0;
    if (mSounds.mCount != 0) {
        bool limited = false;
        for (Sound *s = mSounds.mData, *end = s + mSounds.mCount; s != end; s++) {
            u32 flags = s->mFlags;
            if (!(flags & Sound::kActive))
                continue;
            s32 priority;
            f32 audibility;
            if (flags & Sound::kSilent) {
                priority = 255;
                audibility = 0.0f;
            } else if (!(flags & Sound::kMuted) &&
                       (audibility = Max(0.0f, s->mVolume * (f32)s->mPriority * 0.01f)) - 1.0f < 0.0f) {
                priority = ToVoicePriority(audibility);
            } else {
                priority = 0;
                audibility = 1.0f;
            }
            if (priority != s->mVoicePriority) {
                s->mVoicePriority = priority;
                if (s->mVoiceCount != 0 && !(flags & Sound::kStopping)) {
                    for (s32 *v = s->mVoices, *last = v + s->mVoiceCount; v != last; v++) {
                        if (mVoiceTypes) {
                            nn::audio::VoiceType* voice = &mVoiceTypes[*v];
                            if (nn::audio::GetVoicePriority(voice) != priority)
                                nn::audio::SetVoicePriority(voice, priority);
                        }
                    }
                }
            }
            if (s->mLimit.mPtr) {
                limited = true;
                s->mLimit.mPtr[1] = 0;
            }
            if (!(s->mFlags & Sound::kSilent) && s->mPriority > 50 && s->mPlayTime < 0.2f)
                audibility = 0.99f;
            if ((s->mFlags & Sound::kNoLimit) == 0) {
                ranking.Insert(audibility, s);
                voices += s->mVoicesUsed;
            }
        }
        if (limited && ranking.mCount != 0) {
            for (SoundRanking::Entry* e = ranking.end(); e != ranking.begin();) {
                e--;
                Sound* s = e->mSound;
                s32* limit = s->mLimit.mPtr;
                if (!limit)
                    continue;
                if (limit[0] == 0 || limit[1] < limit[0]) {
                    limit[1]++;
                } else {
                    s32 used = s->mVoicesUsed;
                    s->Kill(this);
                    ranking.Erase(e);
                    voices -= used;
                }
            }
        }
    }

    u32 allowed = voices <= mVoiceLimit ? voices : mVoiceLimit;
    s32 excess = voices - allowed;
    if (allowed == 0) {
        if (excess > 0) {
            for (SoundRanking::Entry& e : ranking)
                e.mSound->Kill(this);
        }
    } else {
        for (SoundRanking::Entry& e : ranking) {
            Sound* s = e.mSound;
            if (excess > 0) {
                excess -= s->mVoicesUsed;
                s->Kill(this);
            } else if (e.mAudibility > 1.1920929e-07f) {
                if (s->mVoiceCount == 0)
                    s->Play(this, 0);
            } else {
                s->Kill(this);
            }
        }
    }

    for (Sound *s = mSounds.mData, *end = s + mSounds.mCount; s != end; s++) {
        if (s->mFlags & Sound::kActive)
            s->Update(dt, this);
    }
}

// 0x710097C9C8: system tick frequency, filled on first use
bool InitTickInfo(TickInfo* info) {
    s64 freq = nn::os::GetSystemTickFrequency();
    info->secondsPerTick = 1.0f / (f32)freq;
    info->frequency = freq;
    info->ticksPerUsec = freq / 1000000;
    return true;
}

// 0x71008B5024: hand up to 32 queued memory pools (1 in single mode) to the renderer per update,
// attaching first
void AudioEngine::UpdateStep1() {
    s32 want = mOnePoolPerUpdate ? 1 : 32;
    s32 attached = AttachPools(want);
    if (attached < want)
        DetachPools(want - attached);
}

// 0x71008B4FB4
[[gnu::cold]] nn::audio::Result AudioEngine::UpdateStep3() {
    [[clang::noinline]] UpdateStep1();
    __atomic_store_n(&mUpdating, 1, __ATOMIC_RELEASE);
    nn::audio::Result result;
    {
        MutexLock lock(mutex());
        result = nn::audio::RequestUpdateAudioRenderer(mHandle, config());
        UpdateAttachingPools();
        UpdateDetachingPools();
    }
    __atomic_store_n(&mUpdating, 0, __ATOMIC_RELEASE);
    return result;
}

void LockWrite(nn::os::ReaderWriterLockType* lock) __asm__("Fn_7100579D34");    // 0x7100579D34
void UnlockWrite(nn::os::ReaderWriterLockType* lock) __asm__("Fn_7100579D38");  // 0x7100579D38

// 0x71008B535C
[[gnu::cold]] void AudioEngine::SetGroups(TSharedArray<AudioGroup>* groups) {
    if (!mGroupSet.mPtr)
        return;
    nn::os::ReaderWriterLockType* rw = lock();
    LockWrite(rw);
    mGroupSet.mPtr->Apply(this, groups);
    UnlockWrite(rw);
}

// 0x7100DCAD50: a sub mix for the voice `id` that sends 1:1 into the master mix
bool AudioEngine::AcquireSubMix(u32 id, const SubMixRouting* routing) {
    s32 count = mSubMixSlots.mCount;
    s32 index = count;
    for (s32 i = 0; i < count; i++) {
        if (!mSubMixSlots[i].mUsed) {
            if (i < index)
                index = i;
        } else if (mSubMixSlots[i].mId == id) {
            return false;
        }
    }
    if (index == count && count < mSubMixSlots.mCapacity) {
        mSubMixSlots.mCount = count + 1;
        mSubMixSlots[count].mUsed = 0;
        count = mSubMixSlots.mCount;
    }
    if (index >= count)
        return false;
    nn::audio::SubMixType* mix = &mSubMixes[index];
    bool ok = nn::audio::AcquireSubMix(config(), mix, mSampleRate, 6);
    if (ok) {
        nn::audio::SetSubMixDestination(config(), mix, &mMasterMix);
        SubMixSlot* slot = &mSubMixSlots[index];
        slot->mUsed = 1;
        slot->mId = id;
        slot->mRouting = *routing;
        mix = &mSubMixes[index];
        for (s32 c = 0; c < 6; c++)
            nn::audio::SetSubMixMixVolume(mix, &mMasterMix, 1.0f, c, c);
    }
    return ok;
}

// 0x7100DCD1A4: stop the sound's voices right away and remember where it was
void Sound::Kill(AudioEngine* engine) {
    if (!(mFlags & kActive) || (mFlags & kStopping) || mVoiceCount == 0)
        return;
    if (engine->mVoiceTypes) {
        u64 played = nn::audio::GetVoicePlayedSampleCount(&engine->mVoiceTypes[mVoices[0]]);
        u32 position = played;
        if (mSource.mPtr)
            position = mSource->ToPosition(played);
        mPlayed = position;
    }
    mTime = 0.0f;
    for (s32 voice : voices())
        engine->StopVoiceSlot(voice);
    mVoiceCount = 0;
    unk10 = 0;
    unk30 = 0;
    if (mSource.mPtr)
        mSource->OnKilled();
}

// 0x71009602A8
[[gnu::noinline]] AudioThread::~AudioThread() {
    if (mShared) {
        if (__atomic_sub_fetch(&mShared->mRefCount, 1, __ATOMIC_SEQ_CST) == 0 && mShared)  // cold
            HeapFree(mShared);  // cold
    }
    nn::os::FinalizeLightEvent((nn::os::LightEventType*)mEvent);
}

// 0x710062A920 (AudioEngine::FindSubMix, inline in the header)
nn::audio::SubMixType* __decomp_keep_FindSubMix(AudioEngine* engine, u32 id) {
    nn::audio::SubMixType* mix;
    [[clang::noinline]] mix = engine->FindSubMix(id);
    return mix;
}

// 0x7100DCAAB8 (AudioEngine::ReleaseSubMixAt, inline in the header)
void __decomp_keep_ReleaseSubMixAt(AudioEngine* engine, s32 index) {
    [[clang::noinline]] engine->ReleaseSubMixAt(index);
}

extern void* gAudioScratch;  // 0x7101851378

// 0x7100DCBB10
void DeleteAudioScratch() {
    if (void* p = gAudioScratch) {
        gAudioScratch = nullptr;
        ::operator delete(p);
    }
}

// 0x7100B89198
void BiquadFilter::Remove(AudioEngine* engine) {
    mEnabled = 0;
    nn::audio::SubMixType* mix = mSubMix;
    if (!mix)
        [[clang::noinline]] mix = engine->FindSubMix(mSubMixId);
    nn::audio::RemoveBiquadFilter(engine->config(), (nn::audio::BiquadFilterType*)mFilter, mix);
}

// 0x7100DCD904
[[gnu::cold]] void AudioGroupSet::Remove(AudioEngine* engine) {
    nn::audio::RemoveAux(engine->config(), (nn::audio::AuxType*)mAux, &engine->mFinalMix);
    ReleaseAux();
    mActive = 0;
}

// 0x7100DCDEF8
bool AudioDevice::Remove(u64 handle) {  // hot
    nn::os::ReaderWriterLockType* lock = (nn::os::ReaderWriterLockType*)mLock;
    nn::os::AcquireWriteLock(lock);
    AudioRegistry* registry = nullptr;
    bool ok = mOwner->Query(0x17, &registry) &&
        registry->Remove(handle);
    nn::os::ReleaseWriteLock(lock);
    return ok;
}

// 0x7100DCAB40
void AudioEngine::StopCapture() {
    if (!(mFlags & 2))
        return;
    mFlags &= ~2u;
    nn::audio::RemoveCircularBufferSink(config(), (nn::audio::CircularBufferSinkType*)mCaptureSink, &mFinalMix);
    if (mCaptureHandleA) {
        mCapture.mPtr->Remove(mCaptureHandleA);
        mCaptureHandleA = 0;
    }
    if (mCaptureHandleB) {
        mCapture.mPtr->Remove(mCaptureHandleB);
        mCaptureHandleB = 0;
    }
    mCapture.Clear();
}

// 0x7100DC9890: tear the renderer down (filter, groups, sub mixes, sinks, device, work memory)
void AudioEngine::CloseRenderer() {
    if (!mWorkBuffer.mPtr)
        return;
    if (mFilter.mPtr) {
        mFilter.mPtr->Remove(this);
        mFilter.Clear();
    }
    if (mGroupSet.mPtr) {
        mGroupSet.mPtr->Remove(this);
        mGroupSet.Clear();
    }
    DeleteAudioScratch();
    UpdateStep3();
    if (mDeviceHandle) {
        mDevice.mPtr->Remove(mDeviceHandle);
        mDeviceHandle = 0;
    }
    UpdateStep3();
    nn::os::TimedWaitSystemEvent(updateEvent(), nn::TimeSpan{250000000});
    nn::audio::ReleaseSubMix(config(), &mMix198);
    for (s32 i = 0; i < mSubMixSlots.mCount; i++)
        [[clang::noinline]] ReleaseSubMixAt(i);
    nn::audio::ReleaseSubMix(config(), &mMasterMix);
    StopCapture();
    nn::audio::RemoveDeviceSink(config(), &mDeviceSink, &mFinalMix);
    nn::audio::ReleaseFinalMix(config(), &mFinalMix);
    Unk33078_InnerC(mDevice.mPtr);
    UpdateStep3();
    mDevice.Clear();
    mBuffer228.Clear();
    nn::audio::StopAudioRenderer(mHandle);
    nn::audio::CloseAudioRenderer(mHandle);
    nn::os::DestroySystemEvent(updateEvent());
    mBuffer238.Clear();
    mWorkBuffer.Clear();
}

// 0x71008B5070: pools whose attach went through
void AudioEngine::UpdateAttachingPools() {
    for (MemoryPool** it = mAttaching.mData; it != mAttaching.mData + mAttaching.mCount;) {
        if (nn::audio::GetMemoryPoolState(&(*it)->mPool) == 1) {
            __atomic_store_n(&(*it)->mState, 3, __ATOMIC_RELEASE);
            it = mAttaching.erase(it);
        } else {
            ++it;
        }
    }
}

// 0x71008B5D7C: pools whose detach went through
void AudioEngine::UpdateDetachingPools() {
    for (MemoryPool** it = mDetaching.mData; it != mDetaching.mData + mDetaching.mCount;) {
        if (nn::audio::GetMemoryPoolState(&(*it)->mPool) == 3) {
            __atomic_store_n(&(*it)->mState, 1, __ATOMIC_RELEASE);
            it = mDetaching.erase(it);
        } else {
            ++it;
        }
    }
}

// 0x71008B5E7C: take over the new groups and attach each one to this set's bus
void AudioGroupSet::Apply(AudioEngine* engine, TSharedArray<AudioGroup>* groups) {
    mGroups.Swap(*groups);
    for (TSharedPtr<AudioGroup>& group : mGroups) {
        group.mPtr->Attach(engine, mBus, GetAudioGroupDefault(), 1.0f);
        group.mPtr->Refresh();
    }
}

// 0x7100DCD940
void AudioGroupSet::ReleaseAux() {
    AudioRegistry* registry = nullptr;
    if (mOwner->Query(0x17, &registry)) {
        registry->Remove(mHandleB);
        registry->Remove(mHandleA);
    }
    mHandleA = 0;
    mHandleB = 0;
}

void FinalizeRwLock(void* lock) __asm__("Fn_7100D34834");     // 0x7100D34834
void DestroyDeviceUnk68(void* p) __asm__("Fn_710094916C");    // 0x710094916C, empty
void DestroyDeviceUnk18(void* p);                             // 0x7100679C0C

// 0x71008B871C
AudioDevice::~AudioDevice() {
    AudioRegistry* registry = nullptr;
    if (mOwner->Query(3, &registry))
        registry->Remove(0);
    mOwner->Shutdown();
    FinalizeRwLock(mLock);
    DestroyDeviceUnk68(mUnk68);
    DestroyDeviceUnk18(mUnk18);
}

// up to 32 pools taken from a queue
struct MemoryPoolBatch {
    s32 mCount = 0;
    AudioEngine::MemoryPool* mPools[32];
};

inline void AudioEngine::MemoryPoolList::TakeFront(s32 count, MemoryPoolBatch* out) {
    MemoryPool** data = mData;
    s32 n = count < mCount ? count : mCount;
#pragma clang loop unroll(disable)
    for (s32 i = 0; i < n; i++)
        out->mPools[out->mCount++] = data[i];
    if (n != 0) {
        s32 left = 0;
        if (count < mCount) {
            for (MemoryPool** it = data; it + n != mData + mCount; it++, left++)
                *it = it[n];
        }
        mCount = left;
    }
}

// 0x71008B8CE0
s32 AudioEngine::AttachPools(s32 max) {
    if (mAttachQueue.mCount == 0)
        return 0;
    mAttaching.Reserve(mAttaching.mCount + mAttachQueue.mCount);
    MemoryPoolBatch batch;
    s32 taken;
    {
        MutexLock lock(mAttachMutex.get());
        taken = max < mAttachQueue.mCount ? max : mAttachQueue.mCount;
        mAttachQueue.TakeFront(max, &batch);
    }
    for (MemoryPool **it = batch.mPools, **end = it + batch.mCount; it != end; it++) {
        if (MemoryPool* pool = *it) {
            nn::audio::RequestAttachMemoryPool(&pool->mPool);
            __atomic_store_n(&pool->mState, 2, __ATOMIC_RELEASE);
            mAttaching.PushBack(pool);
        }
    }
    return taken;
}

// 0x7100DCB714
void AudioEngine::DetachPools(s32 max) {
    if (mDetachQueue.mCount == 0)
        return;
    mDetaching.Reserve(mDetaching.mCount + mDetachQueue.mCount);
    MemoryPoolBatch batch;
    {
        MutexLock lock(mDetachMutex.get());
        mDetachQueue.TakeFront(max, &batch);
    }
    for (MemoryPool **it = batch.mPools, **end = it + batch.mCount; it != end; it++) {
        MemoryPool* pool = *it;
        nn::audio::RequestDetachMemoryPool(&pool->mPool);
        __atomic_store_n(&pool->mState, 4, __ATOMIC_RELEASE);
        mDetaching.PushBack(pool);
    }
}

// 0x71008B91B8: everything happens in the member destructors
AudioEngine::~AudioEngine() {}  // hot 1
