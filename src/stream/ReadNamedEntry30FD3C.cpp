// Reads an entry with a GUID, two length-prefixed strings, a 16-bit value and a flag; 8 more bytes
// are skipped. Names are guesses.
#include "stream/ReadLongHot.h"
#include "memory/Alloc.h"
#include "util/String.h"

struct StreamGuid {
    u32 data1;
    u16 data2;
    u16 data3;
    u8 data4[8];
};

void ReadGuid(StreamGuid* out, CInputStream* in) __asm__("Fn_7100144F8C");

extern const char g_71013BF994[] __asm__("g_71013BF994");  // ""

struct NamedEntry30FD3C {
    StreamGuid mGuid;  // 0x00
    String mName;      // 0x10
    String mPath;      // 0x28
    u64 mUnk40;        // 0x40
    u32 mUnk48;        // 0x48
    u8 mUnk4C;         // 0x4C
    bool mUnk4D;       // 0x4D
};

// a u32 length, then the characters (no terminator in the stream)
// profile: _ZL16ReadStreamStringR6StringR12CInputStream
static inline void ReadStreamString(String& s, CInputStream& in) {
    s.mData = g_71013BF994;
    s.mBuffer = nullptr;
    s.mLength = 0;
    s32 len = ReadLongHot(in);
    if (len > 0) {
        u64* buf = (u64*)operator new[]((u64)(u32)(len + 1) + 0x10, "NA(0)", nullptr);  // warm
        s.mData = (const char*)(buf + 2);  // warm
        s.mBuffer = (StringBuffer*)buf;  // warm
        buf[0] = (u32)(len + 1);  // warm
        s.mBuffer->refCount = 1;  // warm
        s.mLength = (u32)len;  // warm
        in.Read((void*)s.mData, (u32)len, 0);  // warm
        ((char*)s.mData)[(u32)len] = 0;  // warm
    }
}

void ReadNamedEntry30FD3C(NamedEntry30FD3C* e, CInputStream& in);  // 0x710030FD3C

// 0x710030FD3C
void ReadNamedEntry30FD3C(NamedEntry30FD3C* e, CInputStream& in) {
    ReadGuid(&e->mGuid, &in);
    ReadStreamString(e->mName, in);
    ReadStreamString(e->mPath, in);
    e->mUnk40 = 0;
    e->mUnk48 = in.ReadShortInline();  // inline ReadShortInline
    e->mUnk4C = 0;
    e->mUnk4D = in.ReadBoolInline();  // inline ReadBoolInline
    u64 skipped = 0;
    if (in.mInMemory) {
        in.mPos += 8;
        in.mTotalRead += 8;
    } else {
        in.Read(&skipped, 8, 0);  // cold
    }
}
