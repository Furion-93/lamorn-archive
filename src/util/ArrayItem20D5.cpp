// The out-of-line item destructor of ArrayD5FC4578 (src/util/ArrayDtorsD5.cpp): two owned polymorphic
// objects, each cleared before its deleting destructor runs. Kept in its own file so the array
// destructor does not inline it. Names are guesses.
#include "types.h"
#include "util/OwnedObject.h"

struct ArrayItem {
    ~ArrayItem() __asm__("Fn_7100FC4888");  // 0x7100FC4888

    u8 unk00[0x10];
    OwnedObject* mObjA;  // 0x10
    OwnedObject* mObjB;  // 0x18
};

// m: the original moves this into x19 up front and loads each pointer straight into x0.
// 0x7100FC4888
ArrayItem::~ArrayItem() {
    if (OwnedObject* obj = mObjB) {  // hot
        mObjB = nullptr;  // cold
        obj->Delete();  // cold
    }
    if (OwnedObject* obj = mObjA) {
        mObjA = nullptr;  // cold
        obj->Delete();  // cold
    }
}
