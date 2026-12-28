// Copies twelve rows of rowSize bytes from a packed source into a strided destination; returns the
// number of source bytes used. Two copies of the same code. Names are guesses.
#include "types.h"

void CopyMemory(void* dst, const void* src, size_t size);  // 0x7100022260

u32 CopyRows3E32B0(const u8* src, u8* dst, u32 dstStride, u32 rowSize)
    __asm__("_Z14CopyRows3E32B0PKhPhjj");  // 0x71003E32B0
u32 CopyRows416180(const u8* src, u8* dst, u32 dstStride, u32 rowSize);                                 // 0x7100416180

[[gnu::always_inline]] static inline u32 CopyRows12(const u8* src, u8* dst, u32 dstStride, u32 rowSize) {
    for (int i = 0; i < 12; i++) {
        CopyMemory(dst, src, rowSize);
        src += rowSize;
        dst += dstStride;
    }
    return rowSize * 12;
}

// 0x71003E32B0
[[gnu::cold]] u32 CopyRows3E32B0(const u8* src, u8* dst, u32 dstStride, u32 rowSize) {
    return CopyRows12(src, dst, dstStride, rowSize);
}

// 0x7100416180
[[gnu::cold]] u32 CopyRows416180(const u8* src, u8* dst, u32 dstStride, u32 rowSize) {
    return CopyRows12(src, dst, dstStride, rowSize);
}
