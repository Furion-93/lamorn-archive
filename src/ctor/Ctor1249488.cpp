// Looks up the entry for a key, refreshes a2, then hands a2's target at 0x1A0 the entry's value (0
// unless the flags at 0x1C are 0xD8). Names are guesses.
#include "types.h"

void* Lookup124914C(void* table, u64 key) __asm__("Fn_710124914C");
void* Entry124A8A8(void* node) __asm__("fn_710124A8A8");
void Refresh753374(void* obj, u64 key) __asm__("Fn_7100753374");
f32 Value124AEA0(void* entry) __asm__("Fn_710124AEA0");
void SetValue1205F14(void* target, f32 value) __asm__("Fn_7101205F14");

struct Obj1249488 {
    u8 mPad0[0x1C];
    u8 mFlags1C;   // 0x1C
    u8 mPad1D[0x3];
    void* mTable;  // 0x20
};

void Get1249488(Obj1249488* self, u64 key, u8* obj);

// 0x7101249488
void Get1249488(Obj1249488* self, u64 key, u8* obj) {
    void* entry = Entry124A8A8(Lookup124914C(self->mTable, key));
    if (!entry)
        return;
    Refresh753374(obj, key);
    void* target = *(void**)(obj + 0x1A0);
    if (!target)
        return;
    f32 value = 0.0f;
    if ((self->mFlags1C & 0xF8) == 0xD8)
        value = Value124AEA0(entry);
    SetValue1205F14(target, value);
}
