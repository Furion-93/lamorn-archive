#pragma once
// Byte stream reader (vtable 0x71017737E0) and its in-memory variant (vtable 0x7101774F80). Layout from
// CMemoryInStream's constructor (0x710082CBA0), the destructor (0x710057B454) and the read helpers;
// names are guesses. Values are big-endian unless mNativeOrder is set.
#include "math/MinMax.h"
#include "types.h"

// 0x71000FBF14 (src/auto thunks call it by its placeholder name)
void FreeStreamBuffer(const u8* data) __asm__("Fn_71000FBF14");

class CInputStream {
public:
    CInputStream(const u8* data, u64 size, s32 borrowed)
        : mPos(0), mSize(size), mCapacity(size), mData(data), mOwned(!borrowed), mInMemory(1), mPooled(0),
          mTotalRead(0), mNativeOrder(1), mNoDirect(0) {}
    [[gnu::noinline]] virtual ~CInputStream();  // 0x710057B454 (D2)
    virtual u64 ReadRaw(void* dst, u64 size);   // +0x10, past the buffer; returns the bytes read
    virtual u64 PeekRaw(void* dst, u64 size);   // +0x18
    virtual bool SkipUnbuffered(u64 count);     // +0x20

    // mode 0: read, 1: peek (direct reads for what is not buffered), 2: peek through the buffer
    void Read(void* dst, u64 size, s32 mode);   // 0x71000D4AC0
    u16 ReadShort();                            // 0x710012C0C0
    u32 ReadLong();                             // 0x71001A5D18
    u8 ReadByte();                              // 0x710060910C, Read inlined
    bool ReadBool();                            // 0x71005955E4
    u64 ReadLongLong();                         // 0x71008F616C
    f32 ReadFloat();                            // 0x71009548E8
    // ReadLong's body, for the callers that have it inline
    u32 ReadLongInline() {
        u32 value = 0;
        if (mInMemory) {
            value = *(const u32*)(mData + mPos);
            mPos += 4;
            mTotalRead += 4;
        } else {
            Read(&value, 4, 0);  // inline-cold
        }
        // the data is in native order: a predictable branch, if-converted to `csel value, swapped, ne`
        if (mNativeOrder == 0)
            value = __builtin_bswap32(value);  // inline-cold
        return value;
    }
    // ReadLongInline with its variable only on the slow path, in a block of its own: the in-memory value
    // stays in a register and the variable can share its stack slot (src/stream/ReadSharedById.cpp)
    u32 ReadLongSplit() {
        u32 raw;
        {
            u32 buf = 0;
            if (mInMemory) {
                raw = *(const u32*)(mData + mPos);
                mPos += 4;
                mTotalRead += 4;
            } else {
                Read(&buf, 4, 0);  // inline-cold
                raw = buf;  // inline-cold
            }
        }
        return mNativeOrder != 0 ? raw : __builtin_bswap32(raw);
    }
    bool Skip(u64 count);                       // 0x7100241444
    // reads straight from the buffer (dst == nullptr skips); fewer bytes when the stream ends
    u64 ReadBuffered(void* dst, u64 size);      // 0x71000D5760
    // ReadShort's body, for the callers that have it inline
    u16 ReadShortInline() {
        u16 value = 0;
        if (mInMemory) {
            value = *(const u16*)(mData + mPos);
            mPos += 2;
            mTotalRead += 2;
        } else {
            Read(&value, 2, 0);  // inline-cold
        }
        // the data is in native order: a predictable branch, if-converted to `csel value, swapped, ne`
        if (mNativeOrder == 0)
            value = __builtin_bswap16(value);  // inline-cold
        return value;
    }
    // one byte, read inline
    u8 ReadByteInline() {
        u8 value = 0;
        if (mInMemory) {
            value = *(const u8*)(mData + mPos);
            mPos += 1;
            mTotalRead += 1;
        } else {
            Read(&value, 1, 0);  // inline-cold
        }
        return value;
    }
    // a one-byte flag, read inline
    bool ReadBoolInline() {
        u8 value = 0;
        if (mInMemory) {
            value = *(const u8*)(mData + mPos);
            mPos += 1;
            mTotalRead += 1;
        } else {
            Read(&value, 1, 0);  // inline-cold
        }
        return value != 0;
    }
    // Skip's body, for the callers that have it inline
    bool SkipInline(u64 count) {
        u64 pos = mPos;
        for (u64 left = count; left != 0;) {
            u64 avail = mSize - pos;
            u64 step = SmallerOf(left, avail);
            if (step == 0) {
                if (!SkipUnbuffered(left))  // inline-cold
                    return false;  // inline-cold
                break;  // inline-cold
            }
            pos += step;
            left -= step;
        }
        mPos = pos;
        mTotalRead += count;
        return true;
    }

    u64 mPos;          // 0x08
    u64 mSize;         // 0x10, bytes in the buffer
    u64 mCapacity;     // 0x18
    const u8* mData;   // 0x20
    u8 mOwned;         // 0x28, the destructor frees mData
    u8 mInMemory;      // 0x29, everything is in mData (no refills)
    u8 mPooled;        // 0x2A, mData comes from the stream buffer pool
    u64 mTotalRead;    // 0x30
    s32 mNativeOrder;  // 0x38
    s32 mNoDirect;     // 0x3C, never read large blocks past the buffer
};
SIZE_ASSERT(CInputStream, 0x40);

class CMemoryInStream : public CInputStream {
public:
    // 0x710082CBA0
    [[gnu::noinline]] CMemoryInStream(const u8* data, u64 size, s32 borrowed) : CInputStream(data, size, borrowed) {}
    bool SkipUnbuffered(u64 count) override;  // 0x7100D4E5A4
};

// ReadShort with its register as a whole: the caller masks the count of a loop itself (tools/propcount.py)
u32 ReadShortWideRaw(CInputStream& in) __asm__("_ZN12CInputStream9ReadShortEv");  // 0x710012C0C0
[[gnu::always_inline, gnu::nodebug]] inline u32 ReadShortWide(CInputStream& in) {
    return (u16)ReadShortWideRaw(in);
}

// the next four bytes, which stay in the stream
u32 PeekLong(CInputStream* in) __asm__("_Z14PeekLongAEDB68P12CInputStream");  // 0x7100AEDB68
