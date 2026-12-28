// Reads one of the entries that are read while the game boots (Fn_710030DE4C): a GUID, two strings, a number with
// 16 bits and a flag; 8 more bytes are not used. Names are guesses.
#include "stream/ReadLongHot.h"
#include "stream/StreamGuid.h"
#include "memory/Alloc.h"
#include "util/String.h"

extern const char kEmptyString[] __asm__("g_71013BF994");  // 0x71013BF994, ""

struct NamedEntry {
    StreamGuid mGuid;  // 0x00
    String mName;      // 0x10
    String mPath;      // 0x28, that it is a path is a guess
    u64 mUnk40;        // 0x40, not from the stream; mUnk4C the same
    u32 mUnk48;        // 0x48
    u8 mUnk4C;         // 0x4C
    bool mUnk4D;       // 0x4D
};
static_assert(sizeof(NamedEntry) == 0x50);

// the length, then the characters without a 0 at the end
// profile: _ZL16ReadStreamStringR6StringR12CInputStream
static inline void ReadStreamString(String& string, CInputStream& in) {
    string.mData = kEmptyString;
    string.mBuffer = nullptr;
    string.mLength = 0;
    s32 length = ReadLongHot(in);
    if (length > 0) {
        u32 size = length + 1;  // warm
        u64* buffer = (u64*)operator new[]((u64)size + 0x10, "NA(0)", nullptr);  // warm
        string.mData = (const char*)(buffer + 2);  // warm
        string.mBuffer = (StringBuffer*)buffer;  // warm
        buffer[0] = size;  // warm
        string.mBuffer->refCount = 1;  // warm
        string.mLength = (u32)length;  // warm
        in.Read((void*)string.mData, (u32)length, 0);  // warm
        ((char*)string.mData)[(u32)length] = 0;  // warm
    }
}

void ReadNamedEntry(NamedEntry* entry, CInputStream& in)
    __asm__("_Z20ReadNamedEntry30FD3CP16NamedEntry30FD3CR12CInputStream");  // 0x710030FD3C

// 0x710030FD3C
void ReadNamedEntry(NamedEntry* entry, CInputStream& in) {
    ReadGuid(&entry->mGuid, &in);
    ReadStreamString(entry->mName, in);
    ReadStreamString(entry->mPath, in);
    entry->mUnk40 = 0;
    entry->mUnk48 = in.ReadShortInline();  // inline ReadShortInline
    entry->mUnk4C = 0;
    entry->mUnk4D = in.ReadBoolInline();  // inline ReadBoolInline
    u64 unused = 0;
    if (in.mInMemory) {
        in.mPos += 8;
        in.mTotalRead += 8;
    } else {
        in.Read(&unused, 8, 0);  // cold
    }
}
