// Builds a shared entry in place at `out`: reads a shared object from `source` through a property
// reader set up for 4-byte values (Fn_710052983C), wraps it in an Entry07EE30 and turns that into the
// result (Fn_710017FBD0). Names are guesses.
#include "util/Heap.h"
#include "util/SharedPtr.h"

inline void* operator new(size_t, void* p) noexcept {
    return p;
}

// a buffer that frees its pointer when it owns it
struct BufE2EB00 {
    bool mOwned;  // 0x00
    void* mPtr;   // 0x08

    ~BufE2EB00() {
        if (mOwned)
            HeapFree(mPtr);
    }
};

struct ReaderE2EB00 {
    u8 mA;            // 0x00
    u8 mB;            // 0x01
    u8 mFlags;        // 0x02
    BufE2EB00 mBuf;   // 0x08
    u64 mUnk18;       // 0x18
    u32 mSize;        // 0x20
    u8 mMode;         // 0x24
    u32 mCount;       // 0x28
};

struct Entry07EE30 {
    TSharedPtr<void> mPtr;  // 0x00
    s32 mIndex;             // 0x10, -1
    u32 mA;                 // 0x14
    u32 mB;                 // 0x18

    Entry07EE30(const TSharedPtr<void>& p, u32 a, u32 b);  // 0x710007EE30
};

void InitReaderE2EB00(ReaderE2EB00* self, u32 a, u64 b, u64 c, u32 size, BufE2EB00* buf)
    __asm__("Fn_710007EDF4");  // 0x710007EDF4
TSharedPtr<void> ReadE2EB00(ReaderE2EB00* reader, void* source) __asm__("Fn_710052983C");  // 0x710052983C
TSharedPtr<void> WrapE2EB00(Entry07EE30* entry) __asm__("Fn_710017FBD0");                 // 0x710017FBD0

void MakeEntryE2EB00(TSharedPtr<void>* out, void* source) __asm__("fn_7100E2EB00");

// 0x7100E2EB00
void MakeEntryE2EB00(TSharedPtr<void>* out, void* source) {
    u32 storage = 0;  // cold
    TSharedPtr<void> object;  // cold
    {
        BufE2EB00 buf;  // cold
        buf.mOwned = false;  // cold
        buf.mPtr = &storage;  // cold
        ReaderE2EB00 reader;  // cold
        InitReaderE2EB00(&reader, 0, 0, 0, 4, &buf);  // cold
        reader.mFlags |= 4;  // cold
        reader.mCount = 4;  // cold
        reader.mMode = 2;  // cold
        object.MoveFrom(ReadE2EB00(&reader, source));  // cold
    }
    Entry07EE30 entry(object, 0, 1);  // cold
    new (out) TSharedPtr<void>(WrapE2EB00(&entry));  // cold
}
