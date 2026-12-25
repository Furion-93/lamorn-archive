#pragma once
// Byte stream writer, the counterpart of CInputStream. Layout from the inline writers in
// Transform34::PutTo (0x7100D4D570); names are guesses. Values are big-endian unless mNativeOrder is set.
#include "types.h"

class COutputStream {
public:
    virtual ~COutputStream();
    virtual void Flush(const u8* data, u64 size);  // +0x10, hands the full buffer on

    // write size bytes; when the buffer is full it is flushed and (with mAdvance) the rest of it is used
    [[gnu::always_inline]] void WriteRaw(const void* src, u64 size) {
        if (mPos + size > mCapacity) {
            u64 left = size;  // cold
            do {  // cold
                u64 avail = mCapacity - mPos;  // cold
                u64 step = left < avail ? left : avail;  // cold
                if (step == 0) {  // cold
                    if (mPos != 0) {  // cold
                        Flush(mData, mPos);  // cold
                        if (mAdvance) {  // cold
                            mData += mPos;  // cold
                            mCapacity = mPos <= mCapacity ? mCapacity - mPos : 0;  // cold
                        }
                        mPos = 0;  // cold
                    }
                } else {
                    __builtin_memcpy(mData + mPos, (const u8*)src + (size - left), step);  // cold
                    left -= step;  // cold
                    mPos += step;  // cold
                }
            } while (left != 0);  // cold
        } else {
            __builtin_memcpy(mData + mPos, src, size);
            mPos += size;
        }
    }

    // WriteRaw with the flush loop rare but not cold (the caller keeps its arguments in callee-saved
    // registers from the entry, PutRecord2CDAFC)
    [[gnu::always_inline]] void WriteRawWarm(const void* src, u64 size) {
        if (mPos + size > mCapacity) {
            u64 left = size;  // warm 300
            do {  // warm 300
                u64 avail = mCapacity - mPos;  // warm 300
                u64 step = left < avail ? left : avail;  // warm 300
                if (step == 0) {  // warm 300
                    if (mPos != 0) {  // warm 300
                        Flush(mData, mPos);  // warm 300
                        if (mAdvance) {  // warm 300
                            mData += mPos;  // warm 300
                            mCapacity = mPos <= mCapacity ? mCapacity - mPos : 0;  // warm 300
                        }
                        mPos = 0;  // warm 300
                    }
                } else {
                    __builtin_memcpy(mData + mPos, (const u8*)src + (size - left), step);  // warm 300
                    left -= step;  // warm 300
                    mPos += step;  // warm 300
                }
            } while (left != 0);  // warm 300
        } else {
            __builtin_memcpy(mData + mPos, src, size);
            mPos += size;
        }
    }

    // WriteRaw with the flush loop's source as (src + size) - left and mCapacity reloaded each pass
    // (Put3747DC)
    [[gnu::always_inline]] void WriteRawEnd(const void* src, u64 size) {
        u64 pos = mPos;
        if (pos + size > mCapacity) {
            u64 left = size;  // cold
            const u8* end = (const u8*)src + size;  // cold
            do {  // cold
                u64 avail = mCapacity - pos;  // cold
                u64 step = left < avail ? left : avail;  // cold
                if (step == 0) {  // cold
                    if (pos != 0) {  // cold
                        Flush(mData, pos);  // cold
                        if (mAdvance) {  // cold
                            mData += mPos;  // cold
                            mCapacity = mPos <= mCapacity ? mCapacity - mPos : 0;  // cold
                        }
                        mPos = 0;  // cold
                        pos = 0;  // cold
                    }
                } else {
                    __builtin_memcpy(mData + pos, end - left, step);  // cold
                    left -= step;  // cold
                    pos = mPos + step;  // cold
                    mPos = pos;  // cold
                }
            } while (left != 0);  // cold
        } else {
            __builtin_memcpy(mData + pos, src, size);
            mPos += size;
        }
    }

    // counts and writes size bytes (nothing for size 0)
    void Write(const void* src, u64 size);  // 0x71002CD594
    // hands the buffered bytes on (Flush) and empties the buffer
    void FlushBuffer();  // 0x71002CE41C
    // counts and writes one byte (0 or 1), flushing first when the buffer is full
    void WriteBool(bool value);  // 0x71002CD6BC
    // counts and writes one byte, flushing first when the buffer is full
    void WriteU8(const u8* value);  // 0x71002CEB38

    [[gnu::always_inline]] void WriteLong(u32 value) {
        // written out: a block with only llvm.bswap gets no count from the sample profile
        if (mNativeOrder == 0)
            value = value >> 24 | (value >> 8 & 0xFF00) | (value << 8 & 0xFF0000) | value << 24;  // cold
        u32 v = value;
        mTotalWritten += 4;
        WriteRaw(&v, 4);
    }
    // u16 in the stream's byte order with the swap as a rare branch (not a csel): spelled out, since
    // the sample profile gives a block with only llvm.bswap no count (see ReadLongSwapLoaded)
    [[gnu::always_inline]] void WriteShortBranch(u16 value) {
        u16 v = value;
        if (mNativeOrder == 0)
            goto swap;
    done:
        mTotalWritten += 2;
        WriteRaw(&v, 2);
        return;
    swap:
        v = (u16)((v >> 8) | (v << 8));  // cold
        goto done;  // cold
    }
    // WriteShortBranch through WriteRawWarm
    [[gnu::always_inline]] void WriteShortBranchWarm(u16 value) {
        u16 v = value;
        if (mNativeOrder == 0)
            goto swap;
    done:
        mTotalWritten += 2;
        WriteRawWarm(&v, 2);
        return;
    swap:
        v = (u16)((v >> 8) | (v << 8));  // cold
        goto done;  // cold
    }
    [[gnu::always_inline]] void WriteFloat(f32 value) {
        u32 bits;
        __builtin_memcpy(&bits, &value, 4);
        WriteLong(bits);
    }

    u64 mPos;           // 0x08
    u64 mCapacity;      // 0x10
    u64 mUnk18;
    u8* mData;          // 0x20
    u64 mTotalWritten;  // 0x28
    s32 mNativeOrder;   // 0x30
    u8 mAdvance;        // 0x34, after a flush continue behind the flushed bytes
};
