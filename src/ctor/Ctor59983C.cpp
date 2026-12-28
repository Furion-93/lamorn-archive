// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void Fn_71000460E0(void*, u64, f32) __asm__("Fn_71000460E0");
u64 Fn_710009AD54(u64, u64) __asm__("Fn_710009AD54");
u64 Fn_71005CA6A0(void*, u64) __asm__("Fn_71005CA6A0");

struct Obj59983C {
    u8 mPad00[0x6F4];
    u32 mUnk6F4;  // 0x6F4
    u8 mPad6F8[0xB7];
    u8 mUnk7AF;  // 0x7AF
};

void Fn_710059983C(Obj59983C* self, u64 a1, u32 a2, u8* a3) __asm__("Fn_710059983C");

// 0x710059983C
void Fn_710059983C(Obj59983C* self, u64 a1, u32 a2, u8* a3) {
    if (a2 == 1) {
        self->mUnk7AF = 1;
        self->mUnk6F4 = 0xFFFFFFFF;
        if (At<u32>(a3, 0) != 0) {  // warm 1
            u64* it = At<u64*>(a3, 8);  // warm 1
#pragma nounroll
            do {  // cold
                u64 item = *it;  // cold
                if (item != 0) {  // cold
                    At<u32>(item, 0x6F4) = 0xFFFFFFFF;  // cold
                    At<u16>(item, 0x7AF) = 0x101;  // cold
                }
                ++it;  // cold
            } while (it != At<u64*>(a3, 8) + At<s32>(a3, 0));  // cold
        }
    }
    u8* part = At<u8*>(self, 0x18) + 0x18;
    if (Fn_71005CA6A0(part, a1) & 1)
        Fn_71000460E0(part, a1, 0.0f);
    Fn_710009AD54((u64)self, a1);
    if (At<u32>(a3, 0) != 0) {  // warm 1
        u64* it = At<u64*>(a3, 8);  // warm 1
#pragma nounroll
        do {  // cold
            u64 item = *it;  // cold
            if (item != 0) {  // cold
                Fn_710009AD54(item, a1);  // cold
            }
            ++it;  // cold
        } while (it != At<u64*>(a3, 8) + At<s32>(a3, 0));  // cold
    }
    if (a2 == 1)
        At<u8>(self, 0x7B0) = 1;
}
