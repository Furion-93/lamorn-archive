// A table with one 8-byte entry per 1 MiB page of an address range: setting the entries of a page
// range fills them by doubling copies. Names are guesses. The global instance is
// gHeapRegions (util/Heap.h, 0x710182C348).
#include "jobs/Job.h"

struct PageTable51FEA4 {
    u64 mBase;    // 0x00
    u64 mSize;    // 0x08
    u64* mTable;  // 0x10

    bool SetRange(u64 addr, u64 size, u64 value);  // 0x710051FEA4
};

// M: block layout (the original keeps one cold false-return block at the end)
// 0x710051FEA4
bool PageTable51FEA4::SetRange(u64 addr, u64 size, u64 value) {  // hot 10
    if (!mTable)
        return false;  // cold
    if (!addr || !size)
        return false;
    if (((addr | size) & 0xFFFFF) != 0 || mBase > addr || addr + size > mBase + mSize)
        return false;  // cold
    u8* begin = (u8*)(mTable + ((addr - mBase) >> 20));
    u8* end = begin + (size >> 20) * 8;
    u8* dst = begin;
    const void* src = &value;
    if (dst != end) {
        CopyMemory(dst, &value, 8);
        dst = begin + 8;
        src = begin;
#pragma nounroll
        for (u64 chunk = 8; dst + chunk < end; chunk *= 2) {
            CopyMemory(dst, begin, chunk);  // count 400
            dst += chunk;  // count 400
        }
    }
    if (dst < end)
        CopyMemory(dst, src, end - dst);
    return true;
}
