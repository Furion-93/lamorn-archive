// Destructors of inline-storage arrays of {word, reference} items: the references are released,
// then the buffer is freed unless it is the inline storage. Names are guesses.
#include "util/RefCounted.h"

void Free(void* ptr);  // 0x7100002A38

struct RefItem16 {
    u64 mUnk00;
    TRef<RefCounted> mRef;  // 0x08
};

struct InlineRefArray {
    u64 mUnk00;
    void* mPtr;       // 0x08, points back at the object while the inline storage is in use
    s32 mCount;       // 0x10
    s32 mCapacity;    // 0x14
    RefItem16* mData; // 0x18
};

[[gnu::always_inline]] inline void DestroyInlineRefArray(InlineRefArray* a) {
    for (RefItem16 *it = a->mData, *end = a->mData + a->mCount; it != end; ++it)
        it->~RefItem16();
    void* data = a->mData;
    if (a->mPtr == data)
        a->mPtr = a;
    else
        Free(data);
}

void DestroyInlineRefArray6A6A48(InlineRefArray* a);  // 0x71006A6A48

// 0x71006A6A48
void DestroyInlineRefArray6A6A48(InlineRefArray* a) {
    DestroyInlineRefArray(a);
}

void DestroyInlineRefArray661774(InlineRefArray* a) __asm__("Fn_7100661774");  // 0x7100661774

// 0x7100661774
void DestroyInlineRefArray661774(InlineRefArray* a) {
    DestroyInlineRefArray(a);
}

void DestroyInlineRefArray5E83E4(InlineRefArray* a) __asm__("Fn_71005E83E4");  // 0x71005E83E4

// 0x71005E83E4
void DestroyInlineRefArray5E83E4(InlineRefArray* a) {
    DestroyInlineRefArray(a);
}

void DestroyInlineRefArray6B6ED4(InlineRefArray* a);  // 0x71006B6ED4

// 0x71006B6ED4
void DestroyInlineRefArray6B6ED4(InlineRefArray* a) {
    DestroyInlineRefArray(a);
}

void DestroyInlineRefArray673F98(InlineRefArray* a);  // 0x7100673F98

// 0x7100673F98
void DestroyInlineRefArray673F98(InlineRefArray* a) {
    DestroyInlineRefArray(a);
}

void DestroyInlineRefArray615BA0(InlineRefArray* a) __asm__("Fn_7100615BA0");  // 0x7100615BA0

// 0x7100615BA0
void DestroyInlineRefArray615BA0(InlineRefArray* a) {
    DestroyInlineRefArray(a);
}

void DestroyInlineRefArray60DB20(InlineRefArray* a);  // 0x710060DB20

// 0x710060DB20
void DestroyInlineRefArray60DB20(InlineRefArray* a) {
    DestroyInlineRefArray(a);
}

void DestroyInlineRefArray5B25FC(InlineRefArray* a) __asm__("Fn_71005B25FC");  // 0x71005B25FC

// 0x71005B25FC
void DestroyInlineRefArray5B25FC(InlineRefArray* a) {
    DestroyInlineRefArray(a);
}

void DestroyInlineRefArray5840F0(InlineRefArray* a);  // 0x71005840F0

// 0x71005840F0
void DestroyInlineRefArray5840F0(InlineRefArray* a) {
    DestroyInlineRefArray(a);
}

