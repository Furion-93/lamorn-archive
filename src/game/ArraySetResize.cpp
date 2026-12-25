// Resizes the parallel arrays of an object: the arrays sized by the first count get it as their count,
// the ones sized by the second count only reserve (callers 0x71005587E0, 0x7100565638). Names are
// guesses.
#include "util/ResizeArray.h"

struct Elem10 {
    u16 v[5];
};
struct Elem18 {
    u64 v[3];
};

struct ArraySet {
    void Resize(u32 count, u32 count2);  // 0x7100558CB4

    u64 unk00;
    ResizeArray<u32> mArray08;     // 0x08
    ResizeArray<u32> mArray18;     // 0x18
    u8 unk28[0x30];
    ResizeArray<u16> mArray58;     // 0x58
    ResizeArray<u32> mArray68;     // 0x68
    ResizeArray<u32> mArray78;     // 0x78
    u8 unk88[0x10];
    ResizeArray<u16> mArray98;     // 0x98
    ResizeArray<Elem10> mArrayA8;  // 0xA8
    ResizeArray<u32> mArrayB8;     // 0xB8
    ResizeArray<Elem18> mArrayC8;  // 0xC8
};

// 0x7100558CB4
void ArraySet::Resize(u32 count, u32 count2) {  // hot
    mArray08.Reserve(count);
    mArray08.mCount = count;
    mArray18.Reserve(count);
    mArray18.mCount = count;
    mArray58.Reserve(count);
    mArray68.Reserve(count2);
    mArray78.Reserve(count2);
    mArray78.mCount = count2;
    mArray98.Reserve(count);
    mArrayA8.Reserve(count2);
    mArrayB8.Reserve(count2);
    mArrayB8.mCount = count2;
    mArrayC8.Reserve<true>(count2);
    mArrayC8.mCount = count2;
}
