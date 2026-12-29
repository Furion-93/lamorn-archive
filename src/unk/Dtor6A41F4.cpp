// Destructor: resets the vtable, destroys the list at +0x80, the name string at +0x60 and frees the buffer
// at +0x58. Names are guesses.
#include "util/String.h"

extern "C" const void* const kVtable[] __asm__("vt_710180AF70");

void DestroyList(void* list) __asm__("Fn_71006A4250");

struct List {
    u8 _00[0x10];
    ~List() { DestroyList(this); }
};

struct Buffer {
    void* mData;
    ~Buffer() { Free(mData); }
};

struct Dtor6A41F4 {
    const void* mVt;  // 0x00
    u8 _08[0x50];
    Buffer mBuffer;  // 0x58
    String mName;          // 0x60
    u8 _78[8];
    List mList;      // 0x80

    ~Dtor6A41F4();  // 0x71006A41F4
};

// 0x71006A41F4
Dtor6A41F4::~Dtor6A41F4() {  // hot
    mVt = kVtable;
}  // inline ~String
