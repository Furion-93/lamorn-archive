// Running a slot command from any thread: on the audio thread right away, otherwise queued
// for the next audio update, like FinishAudioSlot (src/audio/SlotStopRequest.cpp).
// Names are guesses.
#include "audio/AudioCommandArray.h"
#include "audio/AudioEngine.h"
#include "audio/AudioSlot.h"
#include "audio/SlotCommands.h"
#include "nn/os.h"
#include "util/DoubledCapacity.h"

extern nn::os::ThreadType* gAudioThread;  // 0x7101850DD0

void RunSlotCommand(const u32* handle, u32 command) __asm__("fn_710005F030");

// 0x710005F030
void RunSlotCommand(const u32* handle, u32 command) {  // hot
    if (nn::os::GetCurrentThread() == gAudioThread) {
        u32 id = *handle;
        if (id == AudioSlot::kNoSlot)
            return;
        AudioSlot* slot = &gAudioSlotTable.mSlots[AudioSlot::IndexOf(id)];
        if ((u32)slot->mId != id)
            return;
        switch (command) {
        case AudioCommand::kSetTransform:
            slot->mVelocity[0] = 0.0f;
            slot->mVelocity[1] = 0.0f;
            slot->mVelocity[2] = 0.0f;
            break;
        case AudioCommand::kSetChannelGain:
            ResizeSlotParams(1.0f, &slot->mChannelGains, 0);
            break;
        case AudioCommand::kScaleBasePitch:
            slot->mPitchScale = __builtin_nanf("");
            break;
        case AudioCommand::kAddToBasePitch:
            slot->mPitch = __builtin_nanf("");
            break;
        case AudioCommand::kFinish:
            FinishSlot(slot);
            break;
        case AudioCommand::kStop: {
            // AudioSlot::Stop
            u16 flags = slot->mFlags;
            if (flags & (AudioSlot::kPaused | AudioSlot::kHeld)) {
                slot->StopNow();
                break;
            }
            if (!(flags & AudioSlot::kFinishing)) {
                u16 f = flags | AudioSlot::kFinishing;  // cold
                slot->mFlags = f;  // cold
                if (flags & AudioSlot::kCounted) {  // cold
                    if (slot->mActive) {  // cold
                        s32* counter = slot->mOwner->mCounter;  // cold
                        if (counter && counter[1] > 0) {  // cold
                            counter[1]--;  // cold
                            f = slot->mFlags;  // cold
                        }
                    }
                    slot->mFlags = f & ~AudioSlot::kCounted;  // cold
                }
            }
            for (SlotVoice **v = slot->mVoices, **end = slot->mVoices + slot->mVoiceCount; v != end; v++)
                StopSlotVoice(*v);  // count 10000
            break;
        }
        case AudioCommand::kMute:
            SetSlotMuted(slot, true);
            break;
        case AudioCommand::kUnmute:
            SetSlotMuted(slot, false);
            break;
        }
        return;
    }
    if (*handle == AudioSlot::kNoSlot)
        return;
    nn::os::LockMutex((nn::os::MutexType*)gAudioCommandMutex);
    AudioCommandArray& cmds = gAudioCommands;
    if ((u64)((s64)cmds.mCount + 1) > (u64)cmds.mCapacity) {
        u32 grown = cmds.mCapacity * 2;  // cold
        if (grown <= 1)  // cold
            grown = 1;  // cold
        s64 capacity = (s32)grown;  // cold
        while ((u64)capacity < (u64)((s64)cmds.mCount + 1))  // cold
            capacity *= 2;  // cold
        cmds.Reserve(capacity);  // cold
    }
    if (cmds.mCount >= cmds.mCapacity)
        cmds.Reserve(DoubledCapacity(cmds.mCapacity));  // cold
    AudioCommand* cmd = &cmds.mData[cmds.mCount];
    cmds.mCount++;
    cmd->mType = command;
    cmd->mSlot = *handle;
    nn::os::UnlockMutex((nn::os::MutexType*)gAudioCommandMutex);
}
