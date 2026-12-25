// Destructors of {count, capacity, items} arrays whose item destruction is out of line (the same code
// as the AppResUnk18Unk68/Unk10 destructors in res/). Names are guesses.
#include "types.h"

void Free(void* ptr);  // 0x7100002A38

struct ArrayItem20D5 {
    ~ArrayItem20D5() __asm__("Fn_7100FC4888");  // 0x7100FC4888
    u8 unk00[0x20];
};

struct ArrayD5FC4578 {
    ~ArrayD5FC4578();  // 0x7100FC4578

    s32 mCount;
    s32 mCapacity;
    ArrayItem20D5* mItems;
};

// count, capacity, items
struct ArrayViewD5 {
    s32 mCount;
    s32 mCapacity;
    u8* mItems;
};

void DestroyItemsE666C0(u8* begin, u8* end) __asm__("Fn_7100E666C0");  // 0x7100E666C0, 0x18 byte items
void DestroyItemsE6A570(u8* begin, u8* end) __asm__("Fn_7100E6A570");  // 0x7100E6A570, 0x28 byte items

struct ArrayD5E670BC {
    ~ArrayD5E670BC();  // 0x7100E670BC
    u8 unk00[0x10];
};

struct ArrayD5E6A434 {
    ~ArrayD5E6A434();  // 0x7100E6A434
    u8 unk00[0x10];
};

// 0x7100FC4578
ArrayD5FC4578::~ArrayD5FC4578() {
    ArrayItem20D5* item = mItems;
    if (mCount != 0) {
        for (ArrayItem20D5* end = item + mCount; item != end; ++item)
            item->~ArrayItem20D5();
        item = mItems;
    }
    Free(item);
}

// 0x7100E670BC
ArrayD5E670BC::~ArrayD5E670BC() {
    ArrayViewD5* self = reinterpret_cast<ArrayViewD5*>(this);
    DestroyItemsE666C0(self->mItems, self->mItems + (s64)self->mCount * 0x18);
    Free(self->mItems);
}

// 0x7100E6A434
ArrayD5E6A434::~ArrayD5E6A434() {
    ArrayViewD5* self = reinterpret_cast<ArrayViewD5*>(this);
    DestroyItemsE6A570(self->mItems, self->mItems + (s64)self->mCount * 0x28);
    Free(self->mItems);
}
