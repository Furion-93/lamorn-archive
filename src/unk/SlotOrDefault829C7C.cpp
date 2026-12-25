// The 8-byte slot an index (Fn_7100829D1C) names in the table at +0x30 (count +0x3C0, slots +0x3C8),
// or, past the end, a shared zeroed default slot: a function-local static initialized under its guard
// (Fn_7100A44A84 clears it, its empty destructor Fn_7100AEAC40 is registered at exit). Names are
// guesses.
#include "types.h"

extern "C" int __cxa_guard_acquire(u64* guard);
extern "C" void __cxa_guard_release(u64* guard);
int RegisterAtExit(void (*dtor)(void*), void* obj, void* dso) __asm__("Fn_7100015B50");

struct Slot829C7C {
    u64 mValue;
};

extern u64 gDefaultSlotGuard829C7C __asm__("g_7101A39A38");  // 0x7101A39A38
extern Slot829C7C gDefaultSlot829C7C __asm__("g_7101A39A30");  // 0x7101A39A30
extern u8 gDso829C7C __asm__("g_71017725E0");                  // 0x71017725E0
void ClearSlot829C7C(Slot829C7C* slot) __asm__("Fn_7100A44A84");  // 0x7100A44A84
ENGINE_API void SlotDtor829C7C(void* slot) __asm__("Fn_7100AEAC40");  // 0x7100AEAC40, GOT entry 0x7101823F38

struct SlotTable829C7C {
    u8 unk000[0x3C0];
    s32 mCount;          // 0x3C0
    Slot829C7C* mSlots;  // 0x3C8
};

struct SlotOwner829C7C {
    u8 unk00[0x30];
    SlotTable829C7C* mTable;  // 0x30

    Slot829C7C* Get(u64 key);  // 0x7100829C7C
};

s32 IndexOf829D1C(SlotOwner829C7C* self, u64 key) __asm__("Fn_7100829D1C");  // 0x7100829D1C

// 0x7100829C7C
Slot829C7C* SlotOwner829C7C::Get(u64 key) {  // hot 100000
    s32 index = IndexOf829D1C(this, key);
    SlotTable829C7C* table = mTable;
    if (index < table->mCount)
        return &table->mSlots[index];
    if (__atomic_load_n((u8*)&gDefaultSlotGuard829C7C, __ATOMIC_ACQUIRE) & 1)  // count 10
        return &gDefaultSlot829C7C;  // count 10
    if (!__cxa_guard_acquire(&gDefaultSlotGuard829C7C))  // cold
        return &gDefaultSlot829C7C;  // cold
    Slot829C7C* slot = &gDefaultSlot829C7C;  // cold
    ClearSlot829C7C(slot);  // cold
    RegisterAtExit(SlotDtor829C7C, slot, &gDso829C7C);  // cold
    __cxa_guard_release(&gDefaultSlotGuard829C7C);  // cold
    return slot;  // cold
}
