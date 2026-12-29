// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct ObjE81F8C {
    u32 mUnk00;  // 0x00
    u8 mPad04[0x4];
    u64 mUnk08;  // 0x08
};

void InitE81F8C(ObjE81F8C* self, u8* a1) __asm__("_Z10InitE81F8CP9ObjE81F8CPh");

// 0x7100E81F8C
void InitE81F8C(ObjE81F8C* self, u8* a1) {
    struct Key {
        u64 mA;
        u64 mB;
    };
    struct Item {
        u64 mObject;
        u64 mUnk08;
    };
    for (Item* it = (Item*)self->mUnk08; it != (Item*)self->mUnk08 + (s32)self->mUnk00; ++it) {
        Key* begin = At<Key*>(a1, 8);
        s32 n = At<s32>(a1, 0);
        Key* stop = begin + n;
        Key* found = begin;
        u64 e = it->mObject;
        if (n) {
            Key* key = At<Key*>(e, 0);  // count 700
            u64 a = key->mA;  // count 700
            s64 left = n * (s32)sizeof(Key);  // count 700
            for (;;) {  // count 700
                if (found->mA == a) {
                    if (found->mB == key->mB)
                        break;
                }
                ++found;  // count 5000
                left -= sizeof(Key);  // count 5000
                if (!left) {  // count 5000
                    found = stop;
                    break;
                }
            }
        }
        if (found != begin + n)
            At<u32>(e, 8) = 1;
    }
}
