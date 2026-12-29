// The voice list at 0x7101833070: fades the voices in and out, drops the finished ones (releasing their
// sub mix) and starts pending voices once a sub mix is free. Names are guesses.
#include "audio/VoiceList.h"

// 0x7100DD6F20
void Voice::Update(f32 dt) {
    if (mState == FadingIn) {  // hot
        mFade = Min(1.0f, mFade + dt * 4.0f);
        return;
    }
    if (mState == FadingOut) {
        mFade = mFade + dt * -4.0f;
        if (mFade > 0.0f)
            return;
        mFade = 0.0f;  // count 10
        if (mCallback)  // count 10
            mCallback->OnFadedOut();
        mState = Stopping;  // count 10
    } else if (mState != Stopping) {
        return;
    }
    if (!mCallback || mCallback->IsDone())
        mState = Finished;
}

void UpdateVoiceList(void* list) __asm__("_Z14UpdateUnk33070Pv");
// 0x7100DD5EB4
void UpdateVoiceList(void* data) {
    VoiceList* list = (VoiceList*)data;  // hot
    for (TSharedPtr<Voice>* it = list->mVoices.begin(); it != list->mVoices.end();) {
        TSharedPtr<Voice> voice = *it;
        [[clang::noinline]] voice.mPtr->Update(1.0f);
        if (voice->mState == Voice::Finished) {
            [[clang::noinline]] it = list->mVoices.erase(it);
            if (voice->mCallback) {
                voice->mCallback->OnFinished(list->mEngine);
                if (VoiceCallback* cb = voice->mCallback) {
                    voice->mCallback = nullptr;
                    delete cb;
                }
            }
            [[clang::noinline]] list->mEngine->ReleaseSubMix(voice.mPtr->mId);
            voice.Reset();
        } else {
            ++it;
        }
    }
}

// 0x7100DD61D4
void VoiceList::Update(f32 dt) {
    if (mPaused == 0) {
        for (TSharedPtr<Voice>* it = mVoices.begin(); it != mVoices.end();) {
            TSharedPtr<Voice> voice = *it;
            voice->Update(dt);
            if (voice->mState == Voice::Finished) {
                nn::os::AcquireWriteLock(mEngine->lock());
                it = mVoices.erase(it);
                nn::os::ReleaseWriteLock(mEngine->lock());
                if (voice->mCallback) {
                    voice->mCallback->OnFinished(mEngine);
                    if (VoiceCallback* cb = voice->mCallback) {
                        voice->mCallback = nullptr;
                        delete cb;
                    }
                }
                mEngine->ReleaseSubMix(voice->mId);
                voice.Reset();
            } else {
                ++it;
            }
        }

        if (mPending.mCount != 0) {
            TSharedPtr<Voice> voice(static_cast<TSharedPtr<Voice>&&>(mPending.mData[mPending.mCount - 1]));
            mPending.mData[mPending.mCount - 1].~TSharedPtr();
            mPending.mCount--;
            if (mEngine->AcquireSubMix(voice->mId, &voice->mSubMix)) {
                voice->mVolume = 0.0f;
                if (voice->mCallback && !voice->mCallback->Start(mEngine, voice->mId, 6, voice->unk0C, 1.0f)) {
                    if (VoiceCallback* cb = voice->mCallback) {
                        voice->mCallback = nullptr;
                        delete cb;
                    }
                }
                nn::os::ReaderWriterLockType* lock = mEngine->lock();
                nn::os::AcquireWriteLock(lock);
                mVoices.PushBack(static_cast<TSharedPtr<Voice>&&>(voice));
                nn::os::ReleaseWriteLock(lock);
            } else {
                mPending.PushBack(static_cast<TSharedPtr<Voice>&&>(voice));
            }
        }
    }

    f32 down = Max(0.0f, mVolume + dt * -4.0f);
    f32 up = Min(1.0f, mVolume + dt * 4.0f);
    f32 volume = mFadingOut != 0 ? down : up;
    f32 master = (mPaused == 0 && mEnabled) ? volume : 0.0f;
    mVolume = volume;
    for (TSharedPtr<Voice> *it = mVoices.begin(), *end = mVoices.end(); it != end; ++it) {
        Voice* voice = it->mPtr;
        f32 v = master * voice->mFade;
        if (v != voice->mVolume) {
            if (VoiceCallback* cb = voice->mCallback)
                cb->SetVolume(v, mEngine->FindSubMix(voice->mId));
            voice->mVolume = v;
        }
    }
}

// 0x71008B5E30
VoiceList::~VoiceList() {}
