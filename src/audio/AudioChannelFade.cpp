// The per-frame update of the audio channel table at 0x7101833110 (src/audio/AudioChannels.cpp):
// channels fade in or out towards 0/1, and the bits of the channels whose level changed are collected
// in a 256-bit mask. Names are guesses.
#include "audio/AudioSlot.h"
#include "util/Bits.h"

struct ChannelFadeEntry {
    u8 mBit;          // 0x00, bit index in the masks
    u8 unk01[0x93];
    f32 mRate;        // 0x94, per second
    f32 mLevel;       // 0x98
    f32 mTarget;      // 0x9C, 0 or 1 while fading
    u8 unkA0[4];
};
static_assert(sizeof(ChannelFadeEntry) == 0xA4);

// 256 bits, returned in memory
struct AudioChannelMask {
    u32 mBits[8];
};

// the parts of the channel table this update touches
struct ChannelFadeTable {
    s32 mCount;                   // 0x00
    s32 mCapacity;
    ChannelFadeEntry* mEntries;   // 0x08
    u8 unk10[0x140];
    u8 mUnk150[0x20];             // 0x150, updated by 0x710019EDD0
    AudioChannelMask mChanged;    // 0x170
    u8 unk190[0x2A18 - 0x190];
    u8 mUnk2A18[0x30];            // 0x2A18, updated by 0x710019EBA8
};
OFFSET_ASSERT(ChannelFadeTable, mChanged, 0x170);
OFFSET_ASSERT(ChannelFadeTable, mUnk2A18, 0x2A18);

struct MixFades;
struct TimedFades;
void UpdateMixFades(MixFades* fades, SoundStates* states, f32 dt);  // 0x710019EDD0
void UpdateTimedFades(f32 dt, TimedFades* fades);                     // 0x710019EBA8

// 0x710019EA10
AudioChannelMask UpdateAudioChannels(void* channels, SoundStates* states, f32 dt) {  // hot 100000
    ChannelFadeTable* table = (ChannelFadeTable*)channels;
    AudioChannelMask changed = {};
    UpdateMixFades((MixFades*)table->mUnk150, states, dt);
    UpdateTimedFades(dt, (TimedFades*)table->mUnk2A18);
    #pragma nounroll
    for (ChannelFadeEntry *e = table->mEntries, *end = e + table->mCount; e != end; e++) {
        f32 level = e->mLevel;
        f32 target = e->mTarget;
        f32 next = level;
        if (level < 1.0f && target == 1.0f) {
            next = Min(1.0f, level + e->mRate * dt);  // cold
            e->mLevel = next;  // cold
        } else if (level > 0.0f && target == 0.0f) {
            next = Max(0.0f, level - e->mRate * dt);  // cold
            e->mLevel = next;  // cold
        }
        if (next != level)
            AddBit(changed.mBits, e->mBit);  // cold
    }
    for (s32 i = 0; i < 8; i++)
        table->mChanged.mBits[i] |= changed.mBits[i];
    return changed;
}
