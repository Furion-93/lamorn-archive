// Removes the first 12-byte element with a key from a vector (erase through EraseElem12).
// Names are guesses.
#include "types.h"
#include "util/Elem12.h"
#include "util/HeapArray.h"
#include "util/Opaque.h"

Elem12* EraseElem12(HeapArray<Elem12>* v, Elem12* first, Elem12* last)
    __asm__("_Z18EraseElem12_1CED24P18Elem12Vector4946DCP13Elem12_4946DCS2_");  // 0x71001CED24

struct Elem12Owner {
    u8 _0000[0x4DC8];
    HeapArray<Elem12> mItems;  // 0x4DC8
};

void RemoveByKey(Elem12Owner* self, u32 key) __asm__("_Z17RemoveByKey58390CP17Elem12Owner58390Cj");  // 0x710058390C

// M: the original walks a second pointer to the key field and keeps the found block in line.
// 0x710058390C
void RemoveByKey(Elem12Owner* self, u32 key) {  // hot
    HeapArray<Elem12>* v = Opaque(&self->mItems);
    s32 count = v->mCount;
    if (count == 0)
        return;  // hot
    Elem12* it = self->mItems.mData;  // warm 10
    s64 left = count * (s32)sizeof(Elem12);  // warm 10
    do {
        if (it->b == key) {  // warm 10
            EraseElem12(v, it, it + 1);
            return;
        }
        ++it;  // warm 5
    } while ((left -= sizeof(Elem12)) != 0);  // warm 5
}
