// Finishing an audio slot from any thread: on the audio thread right away, otherwise as a command
// (kind 0x10) for the next audio update. Names are guesses.
#include "audio/AudioEngine.h"
#include "audio/AudioSlot.h"

namespace nn {
namespace os {
struct ThreadType;
ThreadType* GetCurrentThread();
}  // namespace os
}  // namespace nn

void FinishSlot(AudioSlot* slot);  // 0x710005F27C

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
extern AudioCommandArray gAudioCommands;     // 0x7101850C60, filled under the mutex
extern u8 gAudioCommandMutex[];              // 0x7101850C80, nn::os::MutexType
extern nn::os::ThreadType* gAudioThread;     // 0x7101850DD0

void FinishAudioSlot(const u32* handle);  // 0x71000A3E40

// 0x71000A3E40
void FinishAudioSlot(const u32* handle) {
    u32 id = *handle;
    if (nn::os::GetCurrentThread() == gAudioThread) {
        if (id == 0xFFFFFFFF)
            return;
        AudioSlot* slot = &gAudioSlots[id & 0x7F];
        if ((u32)slot->mId == id)
            FinishSlot(slot);
        return;
    }
    if (id == 0xFFFFFFFF)
        return;
    nn::os::LockMutex((nn::os::MutexType*)gAudioCommandMutex);
    AudioCommandArray& cmds = gAudioCommands;
    if ((u64)((s64)cmds.mCount + 1) > (u64)(s64)cmds.mCapacity) {
        u32 grown = cmds.mCapacity * 2;
        if (grown <= 1)
            grown = 1;
        s64 capacity = (s32)grown;
        while ((u64)capacity < (u64)((s64)cmds.mCount + 1))
            capacity *= 2;
        cmds.Reserve(capacity);
    }
    if (cmds.mCount >= cmds.mCapacity)
        cmds.Reserve(cmds.mCapacity ? cmds.mCapacity * 2 : 4);
    AudioCommand* cmd = &cmds.mData[cmds.mCount];
    cmds.mCount++;
    cmd->kind = 0x10;
    cmd->arg = id;
    nn::os::UnlockMutex((nn::os::MutexType*)gAudioCommandMutex);
}
