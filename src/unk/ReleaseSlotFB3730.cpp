// Releases the table entry a slot holds: tells the sender found for the owner's id (message = the
// entry's id), clears the entry's active flag and resets the slot (+0x28 = 0, index -1). Nothing
// happens for an unused slot. Names are guesses.
#include "types.h"

struct Sender6DB15C;

Sender6DB15C* FindSenderFB3730(void* ctx, u64 id) __asm__("Fn_71000D2F10");
void SendMsgFB3730(Sender6DB15C* s, u32 id, bool flag, u32 a, void* b) __asm__("_Z18SendFixedMsg6DB15CP12Sender6DB15Cjb");  // 0x71006DB15C

struct TableEntryFB3730 {
    u32 mId;      // 0x00
    bool mActive;  // 0x04
};

struct SlotFB3730 {
    s32 mId;      // 0x00
    u8 unk04[0x24];
    u32 mUnk28;   // 0x28
    u8 unk2C[4];
    s32 mIndex;   // 0x30
};

struct SlotOwnerFB3730 {
    void ReleaseSlot(void* ctx, SlotFB3730* slot);  // 0x7100FB3730

    u8 unk000[0xA8];
    u32 mSenderId;  // 0xA8
    u8 unk0AC[0x4D8 - 0xAC];
    TableEntryFB3730* mEntries;  // 0x4D8
};

// (index[array] spelling: the original loads the index before the table pointer)
// 0x7100FB3730
void SlotOwnerFB3730::ReleaseSlot(void* ctx, SlotFB3730* slot) {
    if (slot->mId == -1 || slot->mIndex == -1)
        return;
    if (Sender6DB15C* s = FindSenderFB3730(ctx, mSenderId))
        SendMsgFB3730(s, slot->mIndex[mEntries].mId, false, 0, nullptr);
    slot->mIndex[mEntries].mActive = false;
    slot->mUnk28 = 0;
    slot->mIndex = -1;
}
