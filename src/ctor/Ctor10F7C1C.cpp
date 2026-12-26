// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 Vtable_71017F0810[] __asm__("g_71017F0810");
Result Fn_71005965A0(void*) __asm__("Fn_71005965A0");
u64 Fn_71005965C4(void*, u64) __asm__("Fn_71005965C4");
void Fn_71005EA4AC(void*, u64) __asm__("Fn_71005EA4AC");

struct Obj10F7C1C {
    void* mVtable;  // 0x00
    u64 mUnk08;  // 0x08
};

u64 Fn_71010F7C1C(Obj10F7C1C* self, u64 a1) __asm__("Fn_71010F7C1C");

// 0x71010F7C1C
u64 Fn_71010F7C1C(Obj10F7C1C* self, u64 a1) {
    alignas(16) u8 frame[0x10];
    Fn_71005EA4AC(self, a1);
    u8* early0 = (u8*)self + 0x18;
    self->mVtable = Vtable_71017F0810;
    new (frame) Result(Fn_71005965A0(((u8*)self->mUnk08) + 0x38));
    u32 v1 = At<u8>(frame, 0);
    u64 m0;
    if (v1 == 0) {
        m0 = 0;  // cold
    } else {
        u64 v2 = At<u64>(frame, 0x8);
        At<u8>(frame, 0) = 0;
        m0 = v2;
    }
    u64 r2 = Fn_71005965C4(early0, m0);
    u32 v3 = At<u8>(frame, 0);
    u64 m11;
    if (v3 != 0) {
        u64 v4 = At<u64>(frame, 0x8);  // cold
        u64 m5;  // cold
        if (v4 == 0) {  // cold
            m5 = v4;  // cold
        } else {
            u64 r3 = ((u64 (*)(u64))VtableEntry(v4, 0x8))(v4);  // cold
            m5 = r3;  // cold
        }
        m11 = m5;  // cold
    } else {
        m11 = r2;
    }
    return m11;
}
