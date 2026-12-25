// Destructor: resets the vtable, destroys the list at +0x80, the name string at +0x60 and frees the buffer
// at +0x58. Names are guesses.
#include "util/String.h"

extern "C" const void* const vt_710180AF70[];

void DestroyList6A4250(void* list) __asm__("Fn_71006A4250");

struct List6A41F4 {
    u8 _00[0x10];
    ~List6A41F4() { DestroyList6A4250(this); }
};

struct Buffer6A41F4 {
    void* mData;
    ~Buffer6A41F4() { Free(mData); }
};

struct Dtor6A41F4 {
    const void* mVt;  // 0x00
    u8 _08[0x50];
    Buffer6A41F4 mBuffer;  // 0x58
    String mName;          // 0x60
    u8 _78[8];
    List6A41F4 mList;      // 0x80

    ~Dtor6A41F4();  // 0x71006A41F4
};

// 0x71006A41F4
Dtor6A41F4::~Dtor6A41F4() {  // hot
    mVt = vt_710180AF70;
}  // inline ~String
