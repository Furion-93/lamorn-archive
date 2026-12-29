// Finishing an audio slot from any thread: on the audio thread right away, otherwise as a command
// (kFinish) for the next audio update. Names are guesses.
#include "audio/AudioCommandArray.h"
#include "audio/AudioEngine.h"
#include "audio/AudioSlot.h"
#include "audio/SlotCommands.h"
#include "nn/os.h"
#include "util/DoubledCapacity.h"

extern nn::os::ThreadType* gAudioThread;     // 0x7101850DD0

// 0x71000A3E40
void FinishAudioSlot(const u32* handle) {
    u32 id = *handle;
    if (nn::os::GetCurrentThread() == gAudioThread) {
        if (id == AudioSlot::kNoSlot)
            return;
        AudioSlot* slot = &gAudioSlots[AudioSlot::IndexOf(id)];
        if ((u32)slot->mId == id)
            FinishSlot(slot);
        return;
    }
    if (id == AudioSlot::kNoSlot)
        return;
    nn::os::LockMutex((nn::os::MutexType*)gAudioCommandMutex);
    AudioCommandArray& cmds = gAudioCommands;
    if ((u64)((s64)cmds.mCount + 1) > (u64)cmds.mCapacity) {
        u32 grown = cmds.mCapacity * 2;
        if (grown <= 1)
            grown = 1;
        s64 capacity = (s32)grown;
        while ((u64)capacity < (u64)((s64)cmds.mCount + 1))
            capacity *= 2;
        cmds.Reserve(capacity);
    }
    if (cmds.mCount >= cmds.mCapacity)
        cmds.Reserve(DoubledCapacity(cmds.mCapacity));
    AudioCommand* cmd = &cmds.mData[cmds.mCount];
    cmds.mCount++;
    cmd->mType = AudioCommand::kFinish;
    cmd->mSlot = id;
    nn::os::UnlockMutex((nn::os::MutexType*)gAudioCommandMutex);
}
