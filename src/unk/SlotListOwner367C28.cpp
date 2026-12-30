// Constructor of an object (vtable 0x71017BE808) owning a SlotList (src/unk/BuildSlotList368104.cpp)
// that is rebuilt right away. Names are guesses.
#include "types.h"

extern u8 kVtable[] __asm__("g_71017BE808");

struct SlotGroupSource;

struct SlotList {
    SlotGroupSource* mSource;  // 0x000
    u32 m008;                  // 0x008
    u8 unk00C[4];
    s32 m010;                  // 0x010
    u8 m014;                   // 0x014
    s32 m018;                  // 0x018
    u8 unk01C[4];
    u8 m020[0x240];            // 0x020
    u64 m260;                  // 0x260
    u64 m268;                  // 0x268
    u8* m270;                  // 0x270, -> m020
    u64 m278;                  // 0x278, records {count, capacity}, data
    u64 m280;                  // 0x280
    u64 m288;                  // 0x288
    u32 m290;                  // 0x290
    volatile u16 m294;         // 0x294

    void Rebuild();  // 0x7100368104
};

struct SlotListOwnerBase {
    void* mVtbl;
    u32 m08;  // 0x08

    SlotListOwnerBase() : m08(1) { mVtbl = kVtable; }
};

struct SlotListOwner367C28 : SlotListOwnerBase {
    SlotList mList;  // 0x10

    SlotListOwner367C28(SlotGroupSource* source, const u32* value);  // 0x7100367C28
};

// volatile keeps the 0x294 store after the value store; the empty asm statements only set the scheduling
// (the buffer address is computed before that store)
// 0x7100367C28
SlotListOwner367C28::SlotListOwner367C28(SlotGroupSource* source, const u32* value) {
    u32 v = *value;
    SlotList* list = &mList;
    list->mSource = source;
    list->m010 = 0;
    list->m014 = 0;
    list->m018 = 0;
    list->m260 = 0;
    list->m268 = 0;
    list->m278 = 0;
    list->m280 = 0;
    list->m288 = 0;
    list->m290 = 0;
    list->m008 = v;
    asm volatile("" : : "r"(list));
    list->m294 = 1;
    list->m270 = list->m020;
    asm volatile("" : : "r"(list));
    asm volatile("" : : "r"(list));
    asm volatile("" : : "r"(list));
    list->Rebuild();
}
