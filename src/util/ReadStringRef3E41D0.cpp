// Reads a string reference from a stream: an index into a shared string table (chunk by the high bits,
// offset by the low ones) and a length (-1: to the end of the chunk), the result sharing the chunk's
// buffer; or, for index -1, the characters themselves into a new counted buffer. Names are guesses.
// Status M: the original branches for the clamped substring bounds (rare blocks at the end) where clang
// selects, and inverts the byte-order selects (as PutU32Pair92C494); a profile turns the swaps into branches.
#include "game/InputStream.h"
#include "memory/Alloc.h"
#include "util/Atomic.h"
#include "util/RefCounted.h"
#include "util/StringTable3E41D0.h"

extern u8 kEmptyString __asm__("g_71013BF994");  // 0x71013BF994, ""

// 0x71003E41D0
StringRef3E41D0 ReadStringRef3E41D0(CInputStream& in, const StringTable3E41D0* table) {
    StringRef3E41D0 r;
    s32 index = in.ReadLongInline();
    if (index != -1) {
        s32 len = in.ReadLongInline();
        if (!table) {
            r.mData = (const char*)&kEmptyString;
            r.mOwner = nullptr;
            r.mLength = 0;
            return r;
        }
        const StreamStringChunk& c = table->mChunks[index >> table->mShift];
        s64 pos = index & table->mMask;
        u64 size = c.mSize;
        u64 start = pos;
        if (size <= (u64)pos)
            start = size;
        u64 end = size;
        if (len != -1 && (u64)(pos + len) < size)
            end = start + len;
        r.mData = c.mData + pos;
        r.mOwner = c.mOwner;
        r.mLength = end - start;
        if (r.mOwner)
            AddCount(&r.mOwner->mRefCount);
        return r;
    }
    r.mData = (const char*)&kEmptyString;
    r.mOwner = nullptr;
    r.mLength = 0;
    s32 len = in.ReadLongInline();
    if (len < 1)
        return r;
    StringBlock3E41D0* block = (StringBlock3E41D0*)HeapAllocArray(len + 1 + sizeof(StringBlock3E41D0));
    block->mCapacity = len + 1;
    char* chars = block->mChars;
    r.mData = chars;
    r.mOwner = block;
    block->mRefCount = 1;
    r.mLength = len;
    in.Read(chars, len, 0);
    chars[len] = 0;
    return r;
}
