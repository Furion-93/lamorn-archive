// Destructor of a set of owned objects: three deleted through their vtable and two heap-allocated
// AppResUnk90 handles. Names are guesses.
#include "res/AppResources.h"
#include "util/Heap.h"

class OwnedObj4B9938 {
public:
    virtual void Unk00();
    virtual void Delete();  // +0x08, deleting destructor
};

struct OwnedResSet4B9938 {
    OwnedObj4B9938* mObj00;  // 0x00
    OwnedObj4B9938* mObj08;  // 0x08
    AppResUnk90* mRes10;     // 0x10
    u8 unk18[0x10];
    OwnedObj4B9938* mObj28;  // 0x28
    OwnedObj4B9938* mObj30;  // 0x30
    AppResUnk90* mRes38;     // 0x38

    ~OwnedResSet4B9938();  // 0x71004B9938
};

// 0x71004B9938
OwnedResSet4B9938::~OwnedResSet4B9938() {  // hot
    if (AppResUnk90* r = mRes38) {
        mRes38 = nullptr;
        r->~AppResUnk90();
        HeapFree(r);
    }
    if (OwnedObj4B9938* o = mObj30) {
        mObj30 = nullptr;
        o->Delete();
    }
    if (OwnedObj4B9938* o = mObj28) {
        mObj28 = nullptr;
        o->Delete();
    }
    if (AppResUnk90* r = mRes10) {
        mRes10 = nullptr;
        r->~AppResUnk90();
        HeapFree(r);
    }
    if (OwnedObj4B9938* o = mObj08) {
        mObj08 = nullptr;
        o->Delete();
    }
    if (OwnedObj4B9938* o = mObj00) {
        mObj00 = nullptr;  // cold
        o->Delete();  // cold
    }
}
