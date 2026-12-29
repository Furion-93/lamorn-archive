// Destructors of the TableOwner members that only have their sizes in shutdown/Tables.h.
#include "shutdown/Tables.h"

// count, capacity, items
struct TableArrayView {
    s32 mCount;
    s32 mCapacity;
    u8* mItems;
};

// 0x30 byte items with a virtual destructor in slot 0
struct TableUnkF0Item {
    virtual ~TableUnkF0Item();
    u8 unk08[0x28];
};

void DestroyTableOwnerUnk00Member(void* member) __asm__("Fn_710064C364");          // 0x710064C364
void DestroyTableOwnerUnkA8Items(u8* begin, u8* end) __asm__("Fn_710088C000");     // 0x710088C000, 0x50 byte items

struct TableOwnerUnk00View {
    u8 _00[0x18];
    TableGItem mItem;  // 0x18
    u8 mUnk38[0x28];   // 0x38
};
SIZE_ASSERT(TableOwnerUnk00View, 0x60);

// 0x710064C31C
TableOwnerUnk00::~TableOwnerUnk00() {  // hot 1
    auto* self = reinterpret_cast<TableOwnerUnk00View*>(this);
    DestroyTableOwnerUnk00Member(self->mUnk38);
    TableGItem* item = &self->mItem;
    void* buffer = item->mBuffer;
    if (item->mPtr == buffer)
        item->mPtr = item;
    else
        Free(buffer);
}

// 0x710088BFCC
TableOwnerUnkA8::~TableOwnerUnkA8() {
    TableArrayView* self = reinterpret_cast<TableArrayView*>(this);
    DestroyTableOwnerUnkA8Items(self->mItems, self->mItems + (s64)self->mCount * 0x50);
    Free(self->mItems);
}

// 0x710081D258
TableOwnerUnkF0::~TableOwnerUnkF0() {
    TableArrayView* self = reinterpret_cast<TableArrayView*>(this);
    TableUnkF0Item* item = reinterpret_cast<TableUnkF0Item*>(self->mItems);
    if (self->mCount != 0) {
        for (s64 bytes = ((s64)self->mCount * 3) << 4; bytes != 0; bytes -= 0x30, ++item)
            item->~TableUnkF0Item();
        item = reinterpret_cast<TableUnkF0Item*>(self->mItems);
    }
    Free(item);
}
