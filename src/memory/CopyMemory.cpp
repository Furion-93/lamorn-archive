// CopyMemory (jobs/Job.h): a forward copy that moves 32 bytes per iteration for large sizes.
#include "jobs/Job.h"

// 0x7100022260
[[clang::no_builtin]] void CopyMemory(void* dstPtr, const void* srcPtr, size_t size) {
    u8* dst = static_cast<u8*>(dstPtr);
    const u8* src = static_cast<const u8*>(srcPtr);
    if (size > 0x60 && !((uintptr_t)src >= (uintptr_t)dst && (uintptr_t)src - (uintptr_t)dst < 0x61)) {
        // align the destination to 8 bytes
        u64 misalign = (uintptr_t)dst & 7;
        if (misalign) {
            // the head words go through copies of the pointers: dst/src themselves move only by `skip` below
            u8* d = dst;
            const u8* s = src;
            for (u64 n = (0xB - misalign) >> 2; n != 0; --n) {
                *reinterpret_cast<u32*>(d) = *reinterpret_cast<const u32*>(s);
                d += 4;
                s += 4;
            }
            u64 skip = 8 - misalign;
            dst += skip;
            src += skip;
            size -= skip;
        }
        u32 blocks = (u32)size & ~0x1Fu;
        if ((uintptr_t)src & 3) {
            for (u32 i = 0; blocks && i < blocks; i += 0x20) {
                for (int k = 0; k < 8; ++k)
                    reinterpret_cast<u32*>(dst + i)[k] = reinterpret_cast<const u32*>(src + i)[k];
            }
        } else {
            for (u32 i = 0; blocks && i < blocks; i += 0x20) {
                for (int k = 0; k < 4; ++k)
                    reinterpret_cast<u64*>(dst + i)[k] = reinterpret_cast<const u64*>(src + i)[k];
            }
        }
        dst += blocks;
        src += blocks;
        size &= 0xFFFFFFFF0000001Full;
        if (size == 0)
            return;
    }
    u32 n = (u32)size;
    if (n == 0)
        return;
    u32 rest = n;
    if (n & 3) {
        rest = n - (n & 3);
        for (u32 i = n & 3; i != 0; --i)
            *dst++ = *src++;
    }
    if (n > 3) {
        do {
            rest -= 4;
            dst[0] = src[0];
            dst[1] = src[1];
            dst[2] = src[2];
            dst[3] = src[3];
            src += 4;
            dst += 4;
        } while (rest != 0);
    }
}
