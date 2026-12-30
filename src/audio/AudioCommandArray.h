#pragma once
// The commands that wait for the audio thread. Names are guesses.
#include "types.h"
#include "util/HeapArray.h"

// a command for an audio slot (0x38 bytes); moving one leaves the source without a slot
struct AudioCommand {
    // what it does; those with a number as argument have it in mArgs[0]
    enum Type : u32 {
        kSetPitchScale = 0,
        kSetPitch = 1,
        kSetVolumeScale = 2,
        kSetTransform = 3,
        kSetPanOffset0 = 4,
        kSetPanOffset1 = 5,
        kSetPanInput = 6,
        kSetFront = 7,
        kSetDepthOffset0 = 8,
        kSetDepthOffset1 = 9,
        kSetDepthInput = 10,
        kSetSpreadScale = 11,
        kSetSpread = 12,
        kSetChannelGain = 13,   // mArgs[1]: the channel
        kScaleBasePitch = 14,   // the pitch scale it was started with
        kAddToBasePitch = 15,   // the pitch it was started with
        kFinish = 16,           // FinishSlot
        kStop = 17,             // AudioSlot::Stop
        kMute = 18,
        kUnmute = 19,
    };

    AudioCommand(AudioCommand&& other) : mType(other.mType) {
        u32 slot = other.mSlot;
        other.mSlot = 0xFFFFFFFF;
        mSlot = slot;
        __builtin_memcpy(mArgs, other.mArgs, sizeof(mArgs));
    }
    void Execute();  // 0x7100043584

    s32 mType;      // 0x00
    u32 mSlot;      // 0x04, AudioSlot::mId
    f32 mArgs[12];  // 0x08
};

struct AudioCommandArray : HeapArray<AudioCommand> {
    void Reserve(s64 capacity);  // 0x71008B51EC
};
