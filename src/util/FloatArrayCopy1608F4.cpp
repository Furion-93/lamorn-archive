// Copy constructor of a heap array of floats {size, capacity, data}. Names are guesses.
#include "types.h"
#include "memory/Alloc.h"

struct FloatArray1608F4 {
    s32 mSize;      // 0x00
    s32 mCapacity;  // 0x04
    f32* mData;     // 0x08

    FloatArray1608F4(const FloatArray1608F4& o);  // 0x71001608F4
};

// m: the two orr operands are swapped.
// 0x71001608F4
FloatArray1608F4::FloatArray1608F4(const FloatArray1608F4& o) {
    mSize = o.mSize;
    s64 cap = o.mCapacity;
    mData = nullptr;
    mCapacity = cap;
    if (o.mSize == 0)  // count 1000
        if (o.mCapacity == 0)  // count 1000
            return;
    f32* data = cap ? static_cast<f32*>(operator new[](cap * sizeof(f32), "NA(0)", nullptr)) : nullptr;  // hot
    mData = data;
    s32 size = mSize;
    if (size) {
        const f32* src = o.mData;
        s64 n = size;
#pragma nounroll
        do {
            *data++ = *src++;
        } while (--n);
    }
}

// --- the same for 12-byte elements
struct Vec3_41D078 {
    f32 x, y, z;
};

struct Vec3Array41D078 {
    s32 mSize;          // 0x00
    s32 mCapacity;      // 0x04
    Vec3_41D078* mData;  // 0x08

    Vec3Array41D078(const Vec3Array41D078& o);  // 0x710041D078
};

// m: the two orr operands are swapped.
// 0x710041D078
Vec3Array41D078::Vec3Array41D078(const Vec3Array41D078& o) {
    mSize = o.mSize;
    s64 cap = o.mCapacity;
    mData = nullptr;
    mCapacity = cap;
    if (o.mSize == 0)  // count 1000
        if (o.mCapacity == 0)  // count 1000
            return;
    Vec3_41D078* data =
        cap ? static_cast<Vec3_41D078*>(operator new[](cap * sizeof(Vec3_41D078), "NA(0)", nullptr)) : nullptr;  // hot
    mData = data;
    s32 size = mSize;
    if (size) {
        const Vec3_41D078* src = o.mData;
        s64 n = size;
#pragma nounroll
        do {
            *data++ = *src++;
        } while (--n);
    }
}
