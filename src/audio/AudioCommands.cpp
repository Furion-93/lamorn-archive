// Commands queued for the audio slots from other threads (double buffered in UpdateAudioSystem,
// src/audio/AudioUpdate.cpp): set a slot parameter, place it, stop or mute it. Names are guesses.
#include "audio/AudioSlot.h"
#include "util/TaggedAlloc.h"

extern "C" void* memcpy(void* dst, const void* src, size_t n);

// the fields of AudioSlot the commands write (an overlay until AudioSlot names them)
struct SlotCommandView {
    struct Params {
        s32 mCount;
        s32 mCapacity;
        f32* mData;
    };
    u8 unk00[0x60];
    f32 mParam60;          // 0x60
    f32 mPitch;            // 0x64
    f32 mVolume;           // 0x68
    f32 mParams6C[9];      // 0x6C..0x8C
    u8 unk90[0x20];
    f32 mBasePitch;        // 0xB0
    f32 mBaseVolume;       // 0xB4
    u8 unkB8[0xC];
    f32 mVelocity[3];      // 0xC4
    f32 mTransform[12];    // 0xD0
    u8 unk100[0x298];
    Params mParams;        // 0x398, per-index values (1.0 by default)
    u8 unk3A8[0x10];
};
static_assert(sizeof(SlotCommandView) == sizeof(AudioSlot));
OFFSET_ASSERT(SlotCommandView, mVelocity, 0xC4);
OFFSET_ASSERT(SlotCommandView, mParams, 0x398);

struct SlotParams;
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

// gAudioSlotCount (0x7101833118) and gAudioSlots (0x7101833120) as one object
struct AudioSlotTable {
    s32 mCount;
    u8 unk04[4];
    AudioSlot mSlots[128];
};
extern AudioSlotTable gAudioSlotTable __asm__("gAudioSlotCount");

static inline bool IsFinite(f32 v) {
    u32 bits = __builtin_bit_cast(u32, v);
    return (~bits & 0x7F800000) != 0;
}

// 0x7100043584
void AudioCommand::Execute() {  // hot
    if (mSlot == 0xFFFFFFFF)
        return;
    AudioSlot* slot = &gAudioSlotTable.mSlots[mSlot & 0x7F];
    if ((u32)slot->mId != mSlot)
        return;
    SlotCommandView* view = reinterpret_cast<SlotCommandView*>(slot);
    switch (mType) {
    case 0:
        view->mVolume = mArgs[0];
        view->mBaseVolume = mArgs[0];
        break;
    case 1:
        view->mPitch = mArgs[0];
        view->mBasePitch = mArgs[0];
        break;
    case 2:
        view->mParam60 = mArgs[0];
        break;
    case 3:
        for (f32 v : mArgs) {
            if (!IsFinite(v))
                return;
        }
        memcpy(view->mTransform, mArgs, sizeof(mArgs));
        view->mVelocity[0] = 0.0f;
        view->mVelocity[1] = 0.0f;
        view->mVelocity[2] = 0.0f;
        break;
    case 4:
        view->mParams6C[0] = mArgs[0];
        break;
    case 5:
        view->mParams6C[1] = mArgs[0];
        break;
    case 6:
        view->mParams6C[2] = mArgs[0];
        break;
    case 7:
        view->mParams6C[3] = mArgs[0];
        break;
    case 8:
        view->mParams6C[4] = mArgs[0];
        break;
    case 9:
        view->mParams6C[5] = mArgs[0];
        break;
    case 10:
        view->mParams6C[6] = mArgs[0];
        break;
    case 11:
        view->mParams6C[7] = mArgs[0];
        break;
    case 12:
        view->mParams6C[8] = mArgs[0];
        break;
    case 13: {
        s32 index = (s32)mArgs[1];
        if (index < 0)
            break;
        f32 value = mArgs[0];
        if (view->mParams.mCount <= index)
            ResizeSlotParams(1.0f, (SlotParams*)&view->mParams, index + 1);  // cold
        view->mParams.mData[(u32)index] = value;
        break;
    }
    case 14:
        view->mVolume = mArgs[0] * view->mBaseVolume;
        break;
    case 15:
        view->mPitch = mArgs[0] + view->mBasePitch;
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
