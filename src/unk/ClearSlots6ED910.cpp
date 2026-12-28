// Clears two slot lists of a block: every item is handed to the handler its kind byte selects.
// Names are guesses.
#include "types.h"

struct SlotList;
struct SlotItem {
    u8 mUnk00[0x11];
    u8 mKindOffset;  // 0x11, offset of the kind byte from the item
};
typedef void (*SlotHandler)(SlotList* list, u8* data, SlotItem* item);
extern SlotHandler gSlotHandlers[] __asm__("g_71017B46E8");

struct SlotList {
    s32 mCount;         // 0x00
    SlotItem** mItems;  // 0x08
};

struct SlotBlock {
    u8 mUnk00[0x18];
    u16 mOffset;  // 0x18, offset of the slot lists (at +0x48 and +0x50 from there)
};

void ClearSlots(SlotBlock* block) __asm__("_Z16ClearSlots6ED910P15SlotBlock6ED910");  // 0x71006ED910

// 0x71006ED910
[[gnu::cold]] void ClearSlots(SlotBlock* block) {  // hot
    u16 offset = block->mOffset;
    if (offset == 0)
        return;
    u8* base = (u8*)block + offset;
    if (SlotList* list = *(SlotList**)(base + 0x48)) {
#pragma nounroll
        for (s64 i = 0; i < list->mCount; i++) {  // warm 300
            SlotItem* item = list->mItems[i];  // warm 300
            if (item) {  // warm 300
                list->mItems[i] = nullptr;  // warm 300
                u8* kind = (u8*)item + item->mKindOffset;  // warm 300
                gSlotHandlers[*kind](list, kind + 1, item);  // warm 300
            }
        }
        list->mCount = 0;
    }
    if (SlotList* list = *(SlotList**)(base + 0x50)) {
#pragma nounroll
        for (s64 i = 0; i < list->mCount; i++) {  // warm 300
            SlotItem* item = list->mItems[i];  // warm 300
            if (item) {  // warm 300
                list->mItems[i] = nullptr;  // warm 300
                u8* kind = (u8*)item + item->mKindOffset;  // warm 300
                gSlotHandlers[*kind](list, kind + 1, item);  // warm 300
            }
        }
        list->mCount = 0;
    }
}
