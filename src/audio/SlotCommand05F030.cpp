// Running a slot command from any thread: on the audio thread right away, otherwise queued (kind =
// the command) for the next audio update, like FinishAudioSlot (src/audio/SlotStopRequest.cpp).
// Names are guesses.
#include "audio/AudioEngine.h"
#include "audio/AudioSlot.h"

namespace nn {
namespace os {
struct ThreadType;
ThreadType* GetCurrentThread();
}  // namespace os
}  // namespace nn

struct SlotParams;
void FinishSlot(AudioSlot* slot);                                 // 0x710005F27C
void SetSlotMuted(AudioSlot* slot, bool muted);                   // 0x710005FA58
void ResizeSlotParams(f32 value, SlotParams* params, s64 count);  // 0x710005F33C
void StopSlotVoice(SlotVoice* voice);                             // 0x710005F3AC

struct AudioCommand {
    u32 kind;
    u32 arg;
    u8 unk08[0x30];
};
struct AudioCommandArray {
    void Reserve(s64 capacity);  // 0x71008B51EC
    s32 mCount;
    s32 mCapacity;
    AudioCommand* mData;
};
extern AudioCommandArray gAudioCommands;  // 0x7101850C60, filled under the mutex
extern u8 gAudioCommandMutex[];           // 0x7101850C80, nn::os::MutexType
extern nn::os::ThreadType* gAudioThread;  // 0x7101850DD0

// gAudioSlotCount (0x7101833118) and gAudioSlots behind it
struct AudioSlotTable05F030 {
    s32 mCount;
    u32 unk04;
    AudioSlot mSlots[1];
};
extern AudioSlotTable05F030 gAudioSlotTable05F030 __asm__("gAudioSlotCount");

void RunSlotCommand05F030(const u32* handle, u32 command) __asm__("fn_710005F030");

// 0x710005F030
void RunSlotCommand05F030(const u32* handle, u32 command) {  // hot
    if (nn::os::GetCurrentThread() == gAudioThread) {
        u32 id = *handle;
        if (id == 0xFFFFFFFF)
            return;
        AudioSlot* slot = &gAudioSlotTable05F030.mSlots[id & 0x7F];
        if ((u32)slot->mId != id)
            return;
        switch (command) {
        case 3:
            slot->mVelocity[0] = 0.0f;
            slot->mVelocity[1] = 0.0f;
            slot->mVelocity[2] = 0.0f;
            break;
        case 13:
            ResizeSlotParams(1.0f, (SlotParams*)slot->unk398, 0);
            break;
        case 14:
            slot->mPitchScale = __builtin_nanf("");
            break;
        case 15:
            slot->mPitch = __builtin_nanf("");
            break;
        case 16:
            FinishSlot(slot);
            break;
        case 17: {
            // AudioSlot::Stop
            u16 flags = slot->mFlags;
            if (flags & 3) {
                slot->StopNow();
                break;
            }
            if (!(flags & 0x10)) {
                u16 f = flags | 0x10;  // cold
                slot->mFlags = f;  // cold
                if (flags & 0x20) {  // cold
                    if (slot->mActive) {  // cold
                        s32* counter = slot->mOwner->mCounter;  // cold
                        if (counter && counter[1] > 0) {  // cold
                            counter[1]--;  // cold
                            f = slot->mFlags;  // cold
                        }
                    }
                    slot->mFlags = f & ~0x20;  // cold
                }
            }
            for (SlotVoice **v = slot->mVoices, **end = slot->mVoices + slot->mVoiceCount; v != end; v++)
                StopSlotVoice(*v);  // count 10000
            break;
        }
        case 18:
            SetSlotMuted(slot, true);
            break;
        case 19:
            SetSlotMuted(slot, false);
            break;
        }
        return;
    }
    if (*handle == 0xFFFFFFFF)
        return;
    nn::os::LockMutex((nn::os::MutexType*)gAudioCommandMutex);
    AudioCommandArray& cmds = gAudioCommands;
    if ((u64)((s64)cmds.mCount + 1) > (u64)(s64)cmds.mCapacity) {
        u32 grown = cmds.mCapacity * 2;  // cold
        if (grown <= 1)  // cold
            grown = 1;  // cold
        s64 capacity = (s32)grown;  // cold
        while ((u64)capacity < (u64)((s64)cmds.mCount + 1))  // cold
            capacity *= 2;  // cold
        cmds.Reserve(capacity);  // cold
    }
    if (cmds.mCount >= cmds.mCapacity)
        cmds.Reserve(cmds.mCapacity ? cmds.mCapacity * 2 : 4);  // cold
    AudioCommand* cmd = &cmds.mData[cmds.mCount];
    cmds.mCount++;
    cmd->kind = command;
    cmd->arg = *handle;
    nn::os::UnlockMutex((nn::os::MutexType*)gAudioCommandMutex);
}
