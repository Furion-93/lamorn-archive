// Commands queued for the audio slots from other threads (double buffered in UpdateAudioSystem,
// src/audio/AudioUpdate.cpp): set a slot parameter, place it, stop or mute it. Names are guesses.
#include "audio/AudioCommandArray.h"
#include "audio/AudioSlot.h"
#include "audio/AudioVec.h"
#include "audio/SlotCommands.h"
#include "memory/Alloc.h"
#include "util/CString.h"
#include "util/TaggedAlloc.h"

// 0x7100043584
void AudioCommand::Execute() {  // hot
    if (mSlot == AudioSlot::kNoSlot)
        return;
    AudioSlot* slot = &gAudioSlotTable.mSlots[AudioSlot::IndexOf(mSlot)];
    if ((u32)slot->mId != mSlot)
        return;
    switch (mType) {
    case kSetPitchScale: {
        f32 scale = mArgs[0];
        slot->mPitchScale = scale;
        slot->mBasePitchScale = scale;
        break;
    }
    case kSetPitch: {
        f32 pitch = mArgs[0];
        slot->mPitch = pitch;
        slot->mBasePitch = pitch;
        break;
    }
    case kSetVolumeScale:
        slot->mVolumeScale = mArgs[0];
        break;
    case kSetTransform:
        for (f32 v : mArgs) {
            if (!IsFinite(v))
                return;
        }
        memcpy(slot->mTransform, mArgs, sizeof(mArgs));
        slot->mVelocity[0] = 0.0f;
        slot->mVelocity[1] = 0.0f;
        slot->mVelocity[2] = 0.0f;
        break;
    case kSetPanOffset0:
        slot->mPanOffsets[0] = mArgs[0];
        break;
    case kSetPanOffset1:
        slot->mPanOffsets[1] = mArgs[0];
        break;
    case kSetPanInput:
        slot->mPanInput = mArgs[0];
        break;
    case kSetFront:
        slot->mFront = mArgs[0];
        break;
    case kSetDepthOffset0:
        slot->mDepthOffsets[0] = mArgs[0];
        break;
    case kSetDepthOffset1:
        slot->mDepthOffsets[1] = mArgs[0];
        break;
    case kSetDepthInput:
        slot->mDepthInput = mArgs[0];
        break;
    case kSetSpreadScale:
        slot->mSpreadScale = mArgs[0];
        break;
    case kSetSpread:
        slot->mSpread = mArgs[0];
        break;
    case kSetChannelGain: {
        s32 index = (s32)mArgs[1];
        if (index < 0)
            break;
        f32 value = mArgs[0];
        if (slot->mChannelGains.mCount <= index)
            ResizeSlotParams(1.0f, &slot->mChannelGains, index + 1);  // cold
        slot->mChannelGains.mData[(u32)index] = value;
        break;
    }
    case kScaleBasePitch:
        slot->mPitchScale = mArgs[0] * slot->mBasePitchScale;
        break;
    case kAddToBasePitch:
        slot->mPitch = mArgs[0] + slot->mBasePitch;
        break;
    case kFinish:
        FinishSlot(slot);
        return;
    case kStop: {
        u16 flags = slot->mFlags;
        if (flags & (AudioSlot::kPaused | AudioSlot::kHeld)) {
            slot->StopNow();
            return;
        }
        if (!(flags & AudioSlot::kFinishing)) {
            u16 f = flags | AudioSlot::kFinishing;
            slot->mFlags = f;
            if (flags & AudioSlot::kCounted) {
                if (slot->mActive) {
                    s32* counter = slot->mOwner->mCounter;
                    if (counter && counter[1] > 0) {
                        counter[1]--;
                        f = slot->mFlags;
                    }
                }
                slot->mFlags = f & ~AudioSlot::kCounted;
            }
        }
        for (SlotVoice **v = slot->mVoices, **end = slot->mVoices + slot->mVoiceCount; v != end; v++)
            StopSlotVoice(*v);
        break;
    }
    case kMute:
        SetSlotMuted(slot, true);
        return;
    case kUnmute:
        SetSlotMuted(slot, false);
        return;
    }
}

// 0x71008B51EC
void AudioCommandArray::Reserve(s64 capacity) {
    if ((u64)(s64)mCapacity >= (u64)capacity)
        return;
    size_t bytes = capacity * sizeof(AudioCommand);
    AudioCommand* data = bytes ? (AudioCommand*)AllocArray(bytes) : nullptr;
    AudioCommand* old = mData;
    if (mCount != 0) {
        AudioCommand* out = data;  // cold
        #pragma nounroll
        for (AudioCommand* end = old + mCount; old != end; ++old, ++out)  // cold
            new (out) AudioCommand(static_cast<AudioCommand&&>(*old));  // cold
        old = mData;  // cold
    }
    Free(old);
    mData = data;
    mCapacity = capacity;
}
