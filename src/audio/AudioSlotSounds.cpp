// The levels of an AudioSlot in the 20 sound states, from the mixer, the sound volumes and the
// listener, smoothed over time. Names are guesses.
#include "audio/SoundShape.h"

struct AudioFrame {
    u32 mFrame;
};

// 0x7100B89FF0: frame holds the sound states that changed this frame
void UpdateSlotSounds(AudioSlot* slot, AudioFrame frame, SoundStates* states, void* channels, void* listenerPos,
                      f32 dt) {
    const AudioVec3* listener = (const AudioVec3*)listenerPos;
    AudioMixTable* table = (AudioMixTable*)channels;
    OptionalPos pos;
    pos.mValid = 0;
    u32 mask = slot->mSoundBits[0] | frame.mFrame;
    if (slot->mFlags & AudioSlot::kVoiceStarted)
        mask = 0xFFFFF;
    GetSlotPos(slot, listener, pos);
    slot->mSoundFlags = SlotSoundFlags(slot->mPlayFlags);
    for (u64 i = 0; i < 20; i++) {
        u32 bit = 1u << (i & 31);
        if (!(bit & mask))
            continue;
        AudioSoundState* sound = &states->mSounds[i];
        SlotSoundLevel& entry = slot->mSoundLevels[i];
        if (!sound->mActive) {
            entry.mValid = 0;
            slot->mSoundBits[i >> 5] &= ~bit;
            continue;
        }
        f32 level = MixLevelOf(table, slot->mChannel, sound->mId);
        if (level > 0.0f)
            level = SoundLevelAt<true>(sound, &pos, listener, level);
        u32 id = sound->mId;
        f32 cur;
        if (!entry.mValid) {
            entry.mValid = 1;
            cur = 0.0f;
            entry.mId = id;
        } else if (entry.mId != id) {
            cur = 0.0f;
            entry.mId = id;
        } else {
            cur = entry.mLevel;
        }
        if (cur < level)
            cur = Min(cur + dt * 4.0f, level);
        else if (cur != level)
            cur = Max(cur + dt * -4.0f, level);
        entry.mLevel = cur;
        if (level <= 0.0f && cur <= 0.0f) {
            entry.mValid = 0;
            slot->mSoundBits[i >> 5] &= ~bit;
            continue;
        }
        AddSoundFlags(slot, sound);
        slot->mSoundBits[i >> 5] |= bit;
    }
}
