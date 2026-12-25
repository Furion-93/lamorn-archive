// Clears two slot lists of a block: every item is handed to the handler its kind byte selects.
// Names are guesses.
#include "types.h"

struct SlotList6ED910;
struct SlotItem6ED910 {
    u8 mUnk00[0x11];
    u8 mKindOffset;  // 0x11, offset of the kind byte from the item
};
typedef void (*SlotHandler6ED910)(SlotList6ED910* list, u8* data, SlotItem6ED910* item);
extern SlotHandler6ED910 gSlotHandlers6ED910[] __asm__("g_71017B46E8");

struct SlotList6ED910 {
    s32 mCount;               // 0x00
    SlotItem6ED910** mItems;  // 0x08
};

struct SlotBlock6ED910 {
    u8 mUnk00[0x18];
    u16 mOffset;  // 0x18, offset of the slot lists (at +0x48 and +0x50 from there)
};

void ClearSlots6ED910(SlotBlock6ED910* block);  // 0x71006ED910

// 0x71006ED910
[[gnu::cold]] void ClearSlots6ED910(SlotBlock6ED910* block) {  // hot
    u16 offset = block->mOffset;
    if (offset == 0)
        return;
    u8* base = (u8*)block + offset;
    if (SlotList6ED910* list = *(SlotList6ED910**)(base + 0x48)) {
#pragma nounroll
        for (s64 i = 0; i < list->mCount; i++) {  // warm 300
            SlotItem6ED910* item = list->mItems[i];  // warm 300
            if (item) {  // warm 300
                list->mItems[i] = nullptr;  // warm 300
                u8* kind = (u8*)item + item->mKindOffset;  // warm 300
                gSlotHandlers6ED910[*kind](list, kind + 1, item);  // warm 300
            }
        }
        list->mCount = 0;
    }
    if (SlotList6ED910* list = *(SlotList6ED910**)(base + 0x50)) {
#pragma nounroll
        for (s64 i = 0; i < list->mCount; i++) {  // warm 300
            SlotItem6ED910* item = list->mItems[i];  // warm 300
            if (item) {  // warm 300
                list->mItems[i] = nullptr;  // warm 300
                u8* kind = (u8*)item + item->mKindOffset;  // warm 300
                gSlotHandlers6ED910[*kind](list, kind + 1, item);  // warm 300
            }
        }
        list->mCount = 0;
    }
}
