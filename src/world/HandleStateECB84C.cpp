// Whether the live object of a handle is in state 0x1B (flag bits 3..7). Names are guesses.
#include "types.h"

struct SlotObject {
    u8 unk00[0x18];
    u32 mId;     // 0x18
    u8 mFlags;   // 0x1C, bits 1-2 = alive state, bits 3-7 = state
};

struct Slot {
    SlotObject* mObject;
    u64 unk08;
};

struct SlotTable {
    u8 unk00[0x570128];
    Slot mSlots[1];  // 0x570128, indexed by handle & 0x1FFFF
};

bool IsHandleInStateECB84C(void* self, SlotTable* table, u64 handle)
    __asm__("_Z21IsHandleInStateECB84CPvP15SlotTableECB84Cm");  // 0x7100ECB84C

// 0x7100ECB84C
bool IsHandleInStateECB84C(void* self, SlotTable* table, u64 handle) {
    if ((u32)handle == 0xFFFFFFFF)
        return false;
    SlotObject* obj = table->mSlots[handle & 0x1FFFF].mObject;
    if (!obj || obj->mId != (u32)handle || (obj->mFlags & 6) != 2)
        return false;
    return (obj->mFlags & 0xF8) == 0xD8;
}
