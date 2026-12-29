// Appends a command for an audio slot with one argument to a command list and returns it. Names are guesses.
#include "audio/AudioCommandArray.h"
#include "util/DoubledCapacity.h"

AudioCommand* EmplaceAudioCommand(AudioCommandArray* cmds, const s32* type, const u32* slot, const f32* value)
    __asm__("_Z25EmplaceAudioCommand04394CP17AudioCommandArrayPKiPKjPKf");  // 0x710004394C

// 0x710004394C
AudioCommand* EmplaceAudioCommand(AudioCommandArray* cmds, const s32* type, const u32* slot, const f32* value) {
    if (cmds->mCount >= cmds->mCapacity)
        cmds->Reserve(DoubledCapacity(cmds->mCapacity));
    s32 index = cmds->mCount;
    AudioCommand* data = cmds->mData;
    cmds->mCount = index + 1;
    AudioCommand* cmd = &data[index];
    s32 t = *type;
    u32 s = *slot;
    f32 v = *value;
    cmd->mArgs[0] = v;
    cmd->mType = t;
    cmd->mSlot = s;
    return &cmds->mData[cmds->mCount - 1];
}
