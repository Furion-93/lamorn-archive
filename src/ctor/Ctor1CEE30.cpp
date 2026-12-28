// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

bool Fn_710076645C(u64, void*) __asm__("Fn_710076645C");
bool Fn_7100F76660(u64, void*) __asm__("Fn_7100F76660");
u64 FindEntity1B7B20(void*, void*) __asm__("_Z16FindEntity1B7B20RK8ParamSetP11EntityWorld");
u64 FindEntity35F740(void*, void*) __asm__("_Z16FindEntity35F740RK8ParamSetP11EntityWorld");
u64 FindEntity6385F4(void*, void*) __asm__("_Z16FindEntity6385F4RK8ParamSetP11EntityWorld");
bool SlotOwner6DE320_IsActive(void*, u64) __asm__("_ZN15SlotOwner6DE3208IsActiveEPK13SlotObj6DE320");

struct Obj1CEE30;

bool Get1CEE30(Obj1CEE30* self, u8* a1);

// 0x71001CEE30
[[gnu::cold]] bool Get1CEE30(Obj1CEE30* self, u8* a1) {  // hot 1
    if ((At<u8>(a1, 0x1C) & 0xF8) != 0xD8) {
        asm("");
        return false;
    }
    if ((At<u16>(a1, 0x8C) & 0x100) == 0)
        return false;
    u64 slot = FindEntity1B7B20(a1, self);
    if (slot != 0 && SlotOwner6DE320_IsActive(self, slot))
        return false;
    u64 other = FindEntity6385F4(a1, self);
    if (other != 0 && !Fn_710076645C(other, self))
        return false;
    u64 last = FindEntity35F740(a1, self);
    return last != 0 && !Fn_7100F76660(last, self);
}
