// Appends a command for an audio slot with one argument to a command list and returns it. Names are guesses.
#include "types.h"

struct AudioCommand {
    s32 mType;      // 0x00
    u32 mSlot;      // 0x04
    f32 mArgs[12];  // 0x08
};

// same type as in src/audio/AudioCommands.cpp
struct AudioCommandArray {
    void Reserve(s64 capacity) __asm__("_ZN17AudioCommandArray7ReserveEl");  // 0x71008B51EC
    s32 mCount;
    s32 mCapacity;
    AudioCommand* mData;
};

AudioCommand* EmplaceAudioCommand(AudioCommandArray* cmds, const s32* type, const u32* slot, const f32* value)
    __asm__("_Z25EmplaceAudioCommand04394CP17AudioCommandArrayPKiPKjPKf");  // 0x710004394C

// 0x710004394C
AudioCommand* EmplaceAudioCommand(AudioCommandArray* cmds, const s32* type, const u32* slot, const f32* value) {
    if (cmds->mCount >= cmds->mCapacity)
        cmds->Reserve(cmds->mCapacity == 0 ? 4 : cmds->mCapacity * 2);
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
