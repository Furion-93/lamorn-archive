// build-flags: -falign-loops=16 -fno-builtin-memset
// Small functions with many callers from the next.py list. Names are guesses.
#include "util/SharedPtr.h"

inline void* operator new(size_t, void* p) noexcept { return p; }

extern "C" void* memset(void* dst, int c, size_t n);

struct RefHolder {
    u8 _00[0x50];
    TRef<RefCounted> mRef;  // 0x50
};

void ReleaseRef5718E0(RefHolder* h) __asm__("_Z16ReleaseRef5718E0P15RefHolder5718E0");  // 0x71005718E0

// 0x71005718E0: drops the reference at +0x50
void ReleaseRef5718E0(RefHolder* h) {
    h->mRef.ReleaseRef();
}

struct Msg {
    u32 mA;                  // 0x00
    u32 mB;                  // 0x04
    u32 mA2;                 // 0x08
    u8 _0C[0x30];
    bool mFlag;              // 0x3C
    u32 mKind;               // 0x40
    u32 mExtra;              // 0x44
    TSharedPtr<void> mData;  // 0x48

    Msg(u32 kind, u32 a, u32 b, const TSharedPtr<void>& data, u32 extra)
        : mA(a), mB(b), mA2(a), mFlag(false), mKind(kind), mExtra(extra), mData(data) {}
};

Msg MakeMsg(u32 kind, u32 a, u32 b, const TSharedPtr<void>& data, u32 extra)
    __asm__("_Z13MakeMsg5718A0jjjRK10TSharedPtrIvEj");  // 0x71005718A0

// 0x71005718A0
Msg MakeMsg(u32 kind, u32 a, u32 b, const TSharedPtr<void>& data, u32 extra) {
    return Msg(kind, a, b, data, extra);
}

extern u8 gVtbl[] __asm__("g_7101774F80");  // CMemoryInStream's vtable

// the fields of CInputStream (game/InputStream.h), set the way its constructor does (borrowed data)
struct StreamBase {
    void* mVtbl;         // 0x00
    u64 mPos;            // 0x08
    u64 mSize;           // 0x10
    u64 mCapacity;       // 0x18
    const u8* mData;     // 0x20
    u8 mOwned;           // 0x28
    u8 mInMemory;        // 0x29
    u8 mPooled;          // 0x2A
    u64 mTotalRead;      // 0x30
    s32 mNativeOrder;    // 0x38
    s32 mNoDirect;       // 0x3C

    StreamBase(const u8* data, u64 size)
        : mPos(0), mSize(size), mCapacity(size), mData(data), mOwned(0), mInMemory(1), mPooled(0), mTotalRead(0),
          mNativeOrder(1), mNoDirect(0) {}
};

// a CMemoryInStream over borrowed data
struct MemStream57B428 : StreamBase {
    MemStream57B428(const u8* data, u64 size);  // 0x710057B428
};

// 0x710057B428
MemStream57B428::MemStream57B428(const u8* data, u64 size) : StreamBase(data, size) {
    mVtbl = gVtbl;
}

typedef u64 U64Align4 __attribute__((aligned(4)));

// a zeroed byte buffer
struct Bytes {
    u8 mBytes[0x104];
    Bytes() { memset(mBytes, 0, sizeof(mBytes)); }
};

// two ids that start invalid
struct IdPair {
    U64Align4 mA;
    U64Align4 mB;
    IdPair() : mA((u64)-1), mB((u64)-1) {}
};

struct Block29AE18 {
    Bytes mBytes;  // 0x000
    IdPair mIds;   // 0x104

    Block29AE18();  // 0x710029AE18
};

// m: the original sets up the memset size before the fill value
// 0x710029AE18
Block29AE18::Block29AE18() {}
