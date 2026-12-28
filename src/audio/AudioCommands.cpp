// Commands queued for the audio slots from other threads (double buffered in UpdateAudioSystem,
// src/audio/AudioUpdate.cpp): set a slot parameter, place it, stop or mute it. Names are guesses.
#include "audio/AudioSlot.h"
#include "audio/AudioVec.h"
#include "util/TaggedAlloc.h"

extern "C" void* memcpy(void* dst, const void* src, size_t n);

void FinishSlot(AudioSlot* slot);                                  // 0x710005F27C
void SetSlotMuted(AudioSlot* slot, bool muted);                    // 0x710005FA58
void ResizeSlotParams(f32 value, SlotParams* params, s64 count);   // 0x710005F33C
void StopSlotVoice(SlotVoice* voice);                                          // 0x710005F3AC

// 0x38 bytes; moving one leaves the source without a slot
struct AudioCommand {
    AudioCommand(AudioCommand&& other) : mType(other.mType) {
        mSlot = other.mSlot;
        other.mSlot = 0xFFFFFFFF;
        memcpy(mArgs, other.mArgs, sizeof(mArgs));
    }
    void Execute();  // 0x7100043584

    s32 mType;      // 0x00
    u32 mSlot;      // 0x04, AudioSlot::mId
    f32 mArgs[12];  // 0x08
};
struct AudioCommandArray {
    void Reserve(s64 capacity);  // 0x71008B51EC
    s32 mCount;
    s32 mCapacity;
    AudioCommand* mData;
};

// 0x7100043584
void AudioCommand::Execute() {  // hot
    if (mSlot == 0xFFFFFFFF)
        return;
    AudioSlot* slot = &gAudioSlotTable.mSlots[mSlot & 0x7F];
    if ((u32)slot->mId != mSlot)
        return;
    switch (mType) {
    case 0: {
        f32 scale = mArgs[0];
        slot->mPitchScale = scale;
        slot->mBasePitchScale = scale;
        break;
    }
    case 1: {
        f32 pitch = mArgs[0];
        slot->mPitch = pitch;
        slot->mBasePitch = pitch;
        break;
    }
    case 2:
        slot->mVolumeScale = mArgs[0];
        break;
    case 3:
        for (f32 v : mArgs) {
            if (!IsFinite(v))
                return;
        }
        memcpy(slot->mTransform, mArgs, sizeof(mArgs));
        slot->mVelocity[0] = 0.0f;
        slot->mVelocity[1] = 0.0f;
        slot->mVelocity[2] = 0.0f;
        break;
    case 4:
        slot->mPanOffsets[0] = mArgs[0];
        break;
    case 5:
        slot->mPanOffsets[1] = mArgs[0];
        break;
    case 6:
        slot->mPanInput = mArgs[0];
        break;
    case 7:
        slot->mFront = mArgs[0];
        break;
    case 8:
        slot->mDepthOffsets[0] = mArgs[0];
        break;
    case 9:
        slot->mDepthOffsets[1] = mArgs[0];
        break;
    case 10:
        slot->mDepthInput = mArgs[0];
        break;
    case 11:
        slot->mSpreadScale = mArgs[0];
        break;
    case 12:
        slot->mSpread = mArgs[0];
        break;
    case 13: {
        s32 index = (s32)mArgs[1];
        if (index < 0)
            break;
        f32 value = mArgs[0];
        if (slot->mChannelGains.mCount <= index)
            ResizeSlotParams(1.0f, &slot->mChannelGains, index + 1);  // cold
        slot->mChannelGains.mData[(u32)index] = value;
        break;
    }
    case 14:
        slot->mPitchScale = mArgs[0] * slot->mBasePitchScale;
        break;
    case 15:
        slot->mPitch = mArgs[0] + slot->mBasePitch;
        break;
    case 16:
        FinishSlot(slot);
        return;
    case 17: {
        u16 flags = slot->mFlags;
        if (flags & 3) {
            slot->StopNow();
            return;
        }
        if (!(flags & 0x10)) {
            u16 f = flags | 0x10;
            slot->mFlags = f;
            if (flags & 0x20) {
                if (slot->mActive) {
                    s32* counter = slot->mOwner->mCounter;
                    if (counter && counter[1] > 0) {
                        counter[1]--;
                        f = slot->mFlags;
                    }
                }
                slot->mFlags = f & ~0x20;
            }
        }
        for (SlotVoice **v = slot->mVoices, **end = slot->mVoices + slot->mVoiceCount; v != end; v++)
            StopSlotVoice(*v);
        break;
    }
    case 18:
        SetSlotMuted(slot, true);
        return;
    case 19:
        SetSlotMuted(slot, false);
        return;
    }
}

// 0x71008B51EC
void AudioCommandArray::Reserve(s64 capacity) {
    if ((u64)(s64)mCapacity >= (u64)capacity)
        return;
    size_t bytes = capacity * sizeof(AudioCommand);
    AudioCommand* data = bytes ? (AudioCommand*)AllocTagged(bytes, 2, 1, 8, "NA(0)", "uint8") : nullptr;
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
