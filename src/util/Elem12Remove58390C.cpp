// Removes the first 12-byte element with a key from a vector (erase through EraseElem12_1CED24).
// Names are guesses.
#include "types.h"
#include "util/Opaque.h"

struct Elem12_4946DC {
    u32 a, b, c;
};

struct Elem12Vector4946DC {
    s32 mCount;             // 0x00
    Elem12_4946DC* mData;   // 0x08
};

Elem12_4946DC* EraseElem12_1CED24(Elem12Vector4946DC* v, Elem12_4946DC* first, Elem12_4946DC* last);  // 0x71001CED24

struct Elem12Owner58390C {
    u8 _0000[0x4DC8];
    Elem12Vector4946DC mItems;  // 0x4DC8
};

void RemoveByKey58390C(Elem12Owner58390C* self, u32 key);  // 0x710058390C

// M: the original walks a second pointer to the key field and keeps the found block in line.
// 0x710058390C
void RemoveByKey58390C(Elem12Owner58390C* self, u32 key) {  // hot
    Elem12Vector4946DC* v = Opaque(&self->mItems);
    s32 count = v->mCount;
    if (count == 0)
        return;  // hot
    Elem12_4946DC* it = self->mItems.mData;  // warm 10
    s64 left = count * (s32)sizeof(Elem12_4946DC);  // warm 10
    do {
        if (it->b == key) {  // warm 10
            EraseElem12_1CED24(v, it, it + 1);
            return;
        }
        ++it;  // warm 5
    } while ((left -= sizeof(Elem12_4946DC)) != 0);  // warm 5
}
