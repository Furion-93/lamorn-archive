// build-flags: -falign-loops=16 -fno-builtin-memset
// Small functions with many callers from the next.py list. Names are guesses.
#include "util/SharedPtr.h"

inline void* operator new(size_t, void* p) noexcept { return p; }

extern "C" void* memset(void* dst, int c, size_t n);

struct RefHolder5718E0 {
    u8 _00[0x50];
    TRef<RefCounted> mRef;  // 0x50
};

void ReleaseRef5718E0(RefHolder5718E0* h);  // 0x71005718E0

// 0x71005718E0: drops the reference at +0x50
void ReleaseRef5718E0(RefHolder5718E0* h) {
    h->mRef.ReleaseRef();
}

struct Msg5718A0 {
    u32 mA;                  // 0x00
    u32 mB;                  // 0x04
    u32 mA2;                 // 0x08
    u8 _0C[0x30];
    bool mFlag;              // 0x3C
    u32 mKind;               // 0x40
    u32 mExtra;              // 0x44
    TSharedPtr<void> mData;  // 0x48

    Msg5718A0(u32 kind, u32 a, u32 b, const TSharedPtr<void>& data, u32 extra)
        : mA(a), mB(b), mA2(a), mFlag(false), mKind(kind), mExtra(extra), mData(data) {}
};

Msg5718A0 MakeMsg5718A0(u32 kind, u32 a, u32 b, const TSharedPtr<void>& data, u32 extra);  // 0x71005718A0

// 0x71005718A0
Msg5718A0 MakeMsg5718A0(u32 kind, u32 a, u32 b, const TSharedPtr<void>& data, u32 extra) {
    return Msg5718A0(kind, a, b, data, extra);
}

extern u8 gVtbl57B428[] __asm__("g_7101774F80");  // CMemoryInStream's vtable

// the fields of CInputStream (game/InputStream.h), set the way its constructor does (borrowed data)
struct StreamBase57B428 {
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

    StreamBase57B428(const u8* data, u64 size)
        : mPos(0), mSize(size), mCapacity(size), mData(data), mOwned(0), mInMemory(1), mPooled(0), mTotalRead(0),
          mNativeOrder(1), mNoDirect(0) {}
};

// a CMemoryInStream over borrowed data
struct MemStream57B428 : StreamBase57B428 {
    MemStream57B428(const u8* data, u64 size);  // 0x710057B428
};

// 0x710057B428
MemStream57B428::MemStream57B428(const u8* data, u64 size) : StreamBase57B428(data, size) {
    mVtbl = gVtbl57B428;
}

typedef u64 U64Align4_29AE18 __attribute__((aligned(4)));

// a zeroed byte buffer
struct Bytes29AE18 {
    u8 mBytes[0x104];
    Bytes29AE18() { memset(mBytes, 0, sizeof(mBytes)); }
};

// two ids that start invalid
struct IdPair29AE18 {
    U64Align4_29AE18 mA;
    U64Align4_29AE18 mB;
    IdPair29AE18() : mA((u64)-1), mB((u64)-1) {}
};

struct Block29AE18 {
    Bytes29AE18 mBytes;  // 0x000
    IdPair29AE18 mIds;   // 0x104

    Block29AE18();  // 0x710029AE18
};

// m: the original sets up the memset size before the fill value
// 0x710029AE18
Block29AE18::Block29AE18() {}
