#pragma once
// Skips a whole property block where everything but the in-memory path is rare: a value that is live across a slow
// read is saved on the stack there. For functions with `[[gnu::cold]]` and `// hot 1000000000` (ReadRare.h).
#include "game/InputStream.h"

inline void SkipPropsRare(CInputStream& in) {  // hot 1000000000
    u16 rawSlot;
    u32 id;
    u16 slot = 0;
    u16 value;
    u32 count;
    if (!in.mInMemory) {
        in.Read(&slot, 2, 0);  // count 500
        value = slot;  // count 500
    } else {
        value = *(const u16*)(in.mData + in.mPos);
        in.mPos += 2;
        in.mTotalRead += 2;
    }
    if (in.mNativeOrder == 0)
        value = (u16)(value >> 8 | value << 8);  // count 7
    count = value;
    if (count != 0) {
        u32 i = 0;  // count 1000000000
#pragma nounroll
        do {
            id = 0;  // count 3000000000
            u16 raw;
            if (!in.mInMemory) {  // count 3000000000
                in.Read(&id, 4, 0);  // count 300
            } else {
                in.mPos += 4;  // count 3000000000
                in.mTotalRead += 4;  // count 3000000000
            }
            s32 native = in.mNativeOrder;  // count 3000000000
            rawSlot = 0;  // count 3000000000
            if (!in.mInMemory) {  // count 3000000000
                in.Read(&rawSlot, 2, 0);  // count 100
                raw = rawSlot;  // count 100
                native = in.mNativeOrder;  // count 100
            } else {
                raw = *(const u16*)(in.mData + in.mPos);  // count 3000000000
                in.mPos += 2;  // count 3000000000
                in.mTotalRead += 2;  // count 3000000000
            }
            if (native == 0)  // count 3000000000
                raw = (u16)(raw >> 8 | raw << 8);  // count 7
            u64 size = raw;  // count 3000000000
            asm volatile("" : : : "memory");  // count 3000000000
            u64 pos = in.mPos;  // count 3000000000
            for (u64 left = size; left != 0;) {  // count 3000000000
                u64 avail = in.mSize - pos;  // count 1000000
                u64 step = left < avail ? left : avail;  // count 300000000
                if (step == 0) {  // count 1000000
                    if (!in.SkipUnbuffered(left))  // count 1
                        goto next;  // count 1
                    break;
                }
                pos += step;  // count 300000000
                left -= step;  // count 300000000
            }
            in.mPos = pos;  // count 3000000000
            in.mTotalRead += size;  // count 3000000000
        next:
            i++;  // count 3000000000
        } while (i != count);  // count 3000000000
    }
}
