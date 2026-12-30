// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_7100A0459C(void*, u64) __asm__("Fn_7100A0459C");

struct ObjDDE8BC {
    u8 mPad00[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x24];
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
};

u32 InitDDE8BC(ObjDDE8BC* self, u8* a1, u64 a2, u8* a3);

// the value as one register holds it: what is known about its bits is forgotten
template <class T>
static inline T Held(T value) {
    asm("" : "+r"(value));
    return value;
}

// 0x7100DDE8BC
u32 InitDDE8BC(ObjDDE8BC* self, u8* a1, u64 a2, u8* a3) {
    u64 node;
    u32 result;
    u64 value3;
    u64 copy;
    u64 second2;
    u64 value2;
    u64 item = (u64)a1;
    if ((0x60000000 & ~self->mUnk18) == 0) {
        u64 value50 = At<u64>(item, 0x50);  // count 400
        if (value50 == 0 && (node = At<u64>(item, 0x8)) != 0 && (Held(u32(At<u8>(node, 0xCC))) & 0x80)) {  // count 400
            result = 0;
        } else {
            do {
                copy = item;
                item = At<u64>(item, 0x50);
            } while ((item != 0 && (second2 = At<u64>(item, 0x8)) != 0) && At<u32>(At<u64>(second2, 0x18), 0x8) == 0);
            u64 made = Fn_7100A0459C(self, copy);
            u32 bits2 = ((u32)made >> 26) & 0x7;
            asm volatile("" : "+r"(bits2));
            u32 bits3 = (u32)made & 0x7FF;
            asm volatile("" : "+r"(bits3));
            u64 inner = copy + ((u64)((u64)(u32)bits2) << 3);
            asm volatile("" : "+r"(inner));
            u64 inner2 = At<u64>(inner, 0x18) + ((u64)((u64)(u32)bits3) << 2);
            value2 = At<u64>(inner2, 0x8);
            value3 = At<u64>(inner2, 0);
            At<u64>(a3, 0) = value3;
            result = 0x1;
            At<u64>(a3, 0x8) = value2;
        }
    } else {
        value3 = self->mUnk40;  // count 400
        result = 0x1;
        value2 = self->mUnk48;  // count 100
        At<u64>(a3, 0x8) = value2;  // count 400
        At<u64>(a3, 0) = value3;  // count 400
    }
    return result;
}
