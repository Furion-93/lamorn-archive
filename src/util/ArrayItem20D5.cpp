// The out-of-line item destructor of ArrayD5FC4578 (src/util/ArrayDtorsD5.cpp): two owned polymorphic
// objects, each cleared before its deleting destructor runs. Kept in its own file so the array
// destructor does not inline it. Names are guesses.
#include "types.h"

struct OwnedPolyD5 {
    virtual void Unk00();
    virtual void Delete();  // +0x08
};

struct ArrayItem20D5 {
    ~ArrayItem20D5() __asm__("Fn_7100FC4888");  // 0x7100FC4888

    u8 unk00[0x10];
    OwnedPolyD5* mObjA;  // 0x10
    OwnedPolyD5* mObjB;  // 0x18
};

// m: the original moves this into x19 up front and loads each pointer straight into x0.
// 0x7100FC4888
ArrayItem20D5::~ArrayItem20D5() {
    if (OwnedPolyD5* obj = mObjB) {  // hot
        mObjB = nullptr;  // cold
        obj->Delete();  // cold
    }
    if (OwnedPolyD5* obj = mObjA) {
        mObjA = nullptr;  // cold
        obj->Delete();  // cold
    }
}
