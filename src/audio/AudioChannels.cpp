// The channels of the audio system (0x7101833110): a table of 0xA4-byte entries, each with a bit in two masks.
// Names are guesses.
#include "util/Heap.h"

struct AudioChannelEntry {
    u8 mBit;    // 0x00, bit index in the masks
    u8 unk01;
    u8 mFlags;  // 0x02, 0x10 is kept
    u8 unk03[0xA1];
};
SIZE_ASSERT(AudioChannelEntry, 0xA4);

struct AudioChannelTable : HeapObject {
    ~AudioChannelTable();  // 0x71008B7664

    AudioChannelEntry* begin() { return mEntries; }
    AudioChannelEntry* end() { return mEntries + mCount; }

    s32 mCount;                  // 0x00
    s32 mCapacity;
    AudioChannelEntry* mEntries;  // 0x08
    u8 unk10[0x138];
    void* mBuffer148;             // 0x148
    u8 unk150[0x20];
    u32 mMaskA[8];                // 0x170
    u8 unk190[0x2A20 - 0x190];
    void* mBuffer2A20;            // 0x2A20
    u8 unk2A28[0x20];
    u32 mMaskB[8];                // 0x2A48
};
OFFSET_ASSERT(AudioChannelTable, mBuffer2A20, 0x2A20);

// 0x71008B7664
[[gnu::noinline]] AudioChannelTable::~AudioChannelTable() {
    if (mBuffer2A20)
        HeapFree(mBuffer2A20);  // cold
    if (mBuffer148)
        HeapFree(mBuffer148);  // cold
    if (mEntries)
        HeapFree(mEntries);  // cold
}
OFFSET_ASSERT(AudioChannelTable, mMaskB, 0x2A48);

void ClearChannelFlags(void* data) __asm__("_Z14AudioUnkDDA5B0Pv");

// 0x7100DDA5B0: clear every entry's flags (but 0x10) and its bits
void ClearChannelFlags(void* data) {
    AudioChannelTable* table = (AudioChannelTable*)data;
    for (AudioChannelEntry& e : *table) {
        if ((e.mFlags & ~0x10) == 0)
            continue;
        u8 index = e.mBit;
        table->mMaskA[index >> 5] &= ~(1u << (index & 31));
        table->mMaskB[index >> 5] &= ~(1u << (index & 31));
        e.mFlags &= 0x10;
    }
}

extern AudioChannelTable* gAudioChannels;  // 0x7101833110

// 0x7100DC80D0
void DestroyAudioChannels() {  // hot 1
    if (AudioChannelTable* p = gAudioChannels) {
        gAudioChannels = nullptr;
        delete p;
    }
}

AudioChannelEntry* FindAudioChannel(u8 id) __asm__("_Z22FindAudioChannel71C418h");  // 0x710071C418

// the entry of a channel id (unk10 maps ids to entry indices, 0xFF = none); null for id 0
// m: the original sets the null result before the first test and shares the final ret.
// 0x710071C418
AudioChannelEntry* FindAudioChannel(u8 id) {
    AudioChannelEntry* e = nullptr;
    if (id) {
        AudioChannelTable* table = gAudioChannels;
        if (table->mCount != 0) {
            u64 index = table->unk10[id];
            if (index == 0xFF) {
                __asm__ volatile("");
                return nullptr;
            }
            e = &table->mEntries[index];
        }
    }
    return e;
}
