// memset with a 32-byte block loop for the aligned middle part. Cold in the original (the arguments
// live on the stack across the calls). Names are guesses.
#include "types.h"

extern "C" void* memset(void* dst, int value, size_t size);

[[gnu::cold]] void FillBytes(void* dst, u32 value, u64 size);  // 0x710021A68C

// 0x710021A68C
void FillBytes(void* dst, u32 value, u64 size) {
    if (size < 0x20) {
        memset(dst, value, size);
        return;
    }
    if ((((uintptr_t)dst | size) & 0x1F) == 0) {
        u32 v32 = value << 8 | value << 16 | value << 24 | value;
        u64 v = (u64)v32 | (u64)v32 << 32;
        u64* p = (u64*)dst;
        do {
            p[0] = v;
            p[1] = v;
            p[2] = v;
            p[3] = v;
            p += 4;
            size -= 0x20;
        } while (size != 0);
        return;
    }
    u8* aligned = (u8*)(((uintptr_t)dst + 0x1F) & ~(uintptr_t)0x1F);
    u64 head = aligned - (u8*)dst;
    if (head != 0)
        memset(dst, value, head);
    u64 rest = size - head;
    u64 blocks = rest & ~(u64)0x1F;
    if (blocks != 0) {
        u32 v32 = value << 8 | value << 16 | value << 24 | value;
        u64 v = (u64)v32 | (u64)v32 << 32;
        u64* p = (u64*)aligned;
        for (u64 n = blocks; n != 0; n -= 0x20) {
            p[0] = v;
            p[1] = v;
            p[2] = v;
            p[3] = v;
            p += 4;
        }
    }
    if (u64 tail = rest & 0x1F)
        memset(aligned + blocks, value, tail);
}
