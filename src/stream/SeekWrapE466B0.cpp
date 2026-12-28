// Reading a file that lies inside another one: the place is counted from where the inner file begins. Two
// functions, with the flags from the caller and with the stream's own. What the arguments passed on mean is a
// guess, as the names are.
#include "types.h"

enum SeekOrigin : s32 { kFromStart = 0, kFromHere = 1 };  // any other value: at the start

struct ReadTicket {
    u64 mUnk00[3];
};

struct OuterFile {
    virtual void V00();
    virtual void V08();
    virtual void V10();
    virtual void V18();
    virtual void V20();
    virtual void V28();
    virtual void V30();
    virtual void V38();
    virtual void V40();
    virtual void V48();
    virtual void V50();
    virtual ReadTicket ReadAt(u64 buffer, u64 size, s32 origin, s64 offset, u32 flags);  // +0x58
};

struct FileInFile {
    virtual void V00();
    virtual void V08();
    virtual void V10();
    virtual void V18();
    virtual void V20();
    virtual void V28();
    virtual void V30();
    virtual s64 Tell();  // +0x38

    OuterFile* mOuter;  // 0x08
    u32 mFlags;         // 0x10
    s64 mStart;         // 0x18, in mOuter
};

ReadTicket ReadAtWithFlags(FileInFile* self, u64 buffer, u64 size, s32 origin, s64 offset, u32 flags)
    __asm__("_Z10InitE466B0P9ObjE466B0mmmmm");
ReadTicket ReadAt(FileInFile* self, u64 buffer, u64 size, s32 origin, s64 offset)
    __asm__("_Z10InitE46734P9ObjE46734mmmm");

// 0x7100E466B0
ReadTicket ReadAtWithFlags(FileInFile* self, u64 buffer, u64 size, s32 origin, s64 offset, u32 flags) {  // hot 10000
    OuterFile* outer = self->mOuter;
    s64 start = self->mStart;
    if (origin != kFromStart) {
        if (origin == kFromHere)  // cold
            offset = self->Tell() + offset;  // cold
        else
            offset = 0;  // cold
    }
    offset += start;
    return outer->ReadAt(buffer, size, kFromStart, offset, flags);
}

// 0x7100E46734
ReadTicket ReadAt(FileInFile* self, u64 buffer, u64 size, s32 origin, s64 offset) {  // hot 100000
    OuterFile* outer = self->mOuter;
    s64 start = self->mStart;
    if (origin != kFromStart) {
        if (origin == kFromHere)  // cold
            offset = self->Tell() + offset;  // cold
        else
            offset = 0;  // cold
    }
    offset += start;
    return outer->ReadAt(buffer, size, kFromStart, offset, self->mFlags);
}
