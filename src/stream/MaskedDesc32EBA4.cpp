// A description read from a stream behind a u32 mask: every set bit reads one member, the others keep
// their defaults. The scalar readers take an empty type tag (as in cinput_stream_helper), the struct
// members are built by their stream constructors and copied. Names are guesses.
#include "stream/ReadLongHot.h"

struct TType32EBA4 {};

inline void* operator new(size_t, void* p) noexcept { return p; }

u8 GetByte58B33C(CInputStream& in, const TType32EBA4& t) __asm__("Fn_710058B33C");  // 0x710058B33C
bool GetBool58B39C(CInputStream& in, const TType32EBA4& t) __asm__("fn_710058B39C");  // 0x710058B39C
u32 GetLong58AEC0(CInputStream& in, const TType32EBA4& t) __asm__("fn_710058AEC0");  // 0x710058AEC0
u32 GetLong58B2C8(CInputStream& in, const TType32EBA4& t) __asm__("fn_710058B2C8");  // 0x710058B2C8
f32 GetFloat32EBA4(CInputStream& in, const TType32EBA4& t) __asm__("_ZN12CInputStream9ReadFloatEv");

struct Quad4 {
    u32 v[4];
};
extern Quad4 g_710182EFA0;           // 0x710182EFA0
extern u32 gDefaultD5A89C __asm__("g_710182EFB0");
extern u32 g_7101825398;             // 0x7101825398

struct Triple32EF54 {
    u32 mA = 1;
    u32 mB = 4;
    u32 mC = 1;
};
void ReadTriple32EF54(Triple32EF54* out, CInputStream& in) __asm__("Fn_710032EF54");

struct Ids2 {
    u32 mA = 0;
    u32 mB = 0;
};
struct Pair32F4B0 {
    Ids2 mIds;
    f32 mC = 0.0f;

    Pair32F4B0& operator=(const Pair32F4B0& o) {
        mIds = o.mIds;
        mC = o.mC;
        return *this;
    }
};
void ReadPair32F4B0(Pair32F4B0* out, CInputStream& in) __asm__("Fn_710032F4B0");

struct Five32F5D4 {
    u32 mV[5] = {};
};
void ReadFive32F5D4(Five32F5D4* out, CInputStream& in) __asm__("Fn_710032F5D4");

struct Bytes32F508 {
    u8 mA = 0;
    u8 mB = 0xFF;
    u8 mC = 0xFF;
};
void ReadBytes32F508(Bytes32F508* out, CInputStream& in) __asm__("Fn_710032F508");

// 0x30 bytes
struct Item32EFAC {
    u64 mA = 0;
    u64 mB = 1;
    u32 mC = 0;
    u32 mD = 1;
    u32 mE = 0;
    Quad4 mQuad = g_710182EFA0;
    s32 mF = -1;
};

struct Items32EFAC {
    u32 mId;
    s32 mCount;
    alignas(8) u8 mStorage[2 * sizeof(Item32EFAC)];

    Item32EFAC* Data() { return (Item32EFAC*)mStorage; }
    const Item32EFAC* Data() const { return (const Item32EFAC*)mStorage; }
    Items32EFAC() : mId(0xFFFFFFFF), mCount(1) { new (mStorage) Item32EFAC; }
    Items32EFAC& operator=(const Items32EFAC& o) {
        mId = o.mId;
        mCount = o.mCount;
        Item32EFAC* d = Data();
        for (const Item32EFAC *s = o.Data(), *e = s + o.mCount; s != e; ++s, ++d)
            *d = *s;
        return *this;
    }
};
void ReadItems32EFAC(Items32EFAC* out, CInputStream& in) __asm__("Fn_710032EFAC");

struct Short32F420 {
    u16 mV = 0xFF0F;
};
void ReadShort32F420(Short32F420* out, CInputStream& in) __asm__("Fn_710032F420");

struct Elem32F560 {
    u32 mV[4];
};
struct Elems32F560 {
    s32 mCount;
    Elem32F560 mItems[4];

    Elems32F560() : mCount(0) {}
    Elems32F560& operator=(const Elems32F560& o) {
        mCount = o.mCount;
        Elem32F560* d = mItems;
        for (const Elem32F560 *s = o.mItems, *e = s + o.mCount; s != e; ++s, ++d)
            *d = *s;
        return *this;
    }
};
void ReadElems32F560(Elems32F560* out, CInputStream& in) __asm__("Fn_710032F560");

struct Vec4F32F130 {
    f32 x, y, z, w;
};
static const Vec4F32F130 kVec = {0.0f, 0.0f, 0.0f, 1.0f};
Vec4F32F130 ReadVec4F32F130(CInputStream& in) __asm__("Fn_710032F130");

struct Ids32F468 {
    u32 mA = g_7101825398;
    u32 mB = gDefaultD5A89C;
    u32 mC = 0;
};
void ReadIds32F468(Ids32F468* out, CInputStream& in) __asm__("Fn_710032F468");

template <class T, void (*Read)(T*, CInputStream&)>
[[gnu::always_inline]] inline T Build(CInputStream& in) {
    alignas(T) u8 buf[sizeof(T)];
    Read((T*)buf, in);
    return *(T*)buf;
}

struct MaskedDesc32EBA4 {
    u32 mMask = 0;             // 0x00
    u8 mByteA = 2;             // 0x04, bit 1
    u8 mByteB = 0;             // 0x05, bit 2
    Triple32EF54 mTriple;      // 0x08, bit 3
    Pair32F4B0 mPair;          // 0x14, bit 12
    Five32F5D4 mFive;          // 0x20, bit 4
    Bytes32F508 mBytes;        // 0x34, bit 11
    bool mFlag = false;        // 0x37, bit 13
    Items32EFAC mItems;        // 0x38, bit 0
    Short32F420 mShort;        // 0xA0, bit 10
    Elems32F560 mElems;        // 0xA4, bit 9
    u32 mLongA = 1;            // 0xE8, bit 5
    Vec4F32F130 mVec = kVec;          // 0xEC, bit 6
    f32 mFloatA = 1.0f;        // 0xFC, bit 7
    u32 mLongB = 0;            // 0x100, bit 8
    Ids32F468 mIds;            // 0x104, bit 14
    f32 mFloatB = 1.0f;        // 0x110, bit 15

    MaskedDesc32EBA4(CInputStream& in);
};
static_assert(offsetof(MaskedDesc32EBA4, mItems) == 0x38);
static_assert(offsetof(MaskedDesc32EBA4, mElems) == 0xA4);
static_assert(offsetof(MaskedDesc32EBA4, mIds) == 0x104);

// 0x710032EBA4
MaskedDesc32EBA4::MaskedDesc32EBA4(CInputStream& in) {  // hot
    mMask = ReadLongHot(in);
    if (mMask & (1 << 1))
        mByteA = GetByte58B33C(in, TType32EBA4());  // warm 10
    if (mMask & (1 << 2))
        mByteB = GetByte58B33C(in, TType32EBA4());  // warm 10
    if (mMask & (1 << 3))
        mTriple = Build<Triple32EF54, ReadTriple32EF54>(in);  // warm 100
    if (mMask & (1 << 12))
        mPair = Build<Pair32F4B0, ReadPair32F4B0>(in);  // warm 10
    if (mMask & (1 << 4))
        mFive = Build<Five32F5D4, ReadFive32F5D4>(in);  // warm 10
    if (mMask & (1 << 11))
        mBytes = Build<Bytes32F508, ReadBytes32F508>(in);  // warm 10
    if (mMask & (1 << 13))
        mFlag = GetBool58B39C(in, TType32EBA4());  // warm 10
    if (mMask & (1 << 0))
        mItems = Build<Items32EFAC, ReadItems32EFAC>(in);  // warm 100
    if (mMask & (1 << 10))
        mShort = Build<Short32F420, ReadShort32F420>(in);  // warm 10
    if (mMask & (1 << 5))
        mLongA = GetLong58AEC0(in, TType32EBA4());  // warm 10
    if (mMask & (1 << 6))
        mVec = ReadVec4F32F130(in);  // warm 10
    if (mMask & (1 << 7))
        mFloatA = GetFloat32EBA4(in, TType32EBA4());  // warm 10
    if (mMask & (1 << 8))
        mLongB = GetLong58B2C8(in, TType32EBA4());  // warm 10
    if (mMask & (1 << 14))
        mIds = Build<Ids32F468, ReadIds32F468>(in);  // warm 10
    if (mMask & (1 << 9)) {
        Elems32F560 t = Build<Elems32F560, ReadElems32F560>(in);  // warm 10
        mElems.mCount = t.mCount;  // warm 10
        Elem32F560* d = mElems.mItems;  // warm 10
        for (const Elem32F560 *p = t.mItems, *e = p + t.mCount; p != e; ++p, ++d)  // warm 10
            *d = *p;  // cold
    }
    if (mMask & (1 << 15))
        mFloatB = GetFloat32EBA4(in, TType32EBA4());  // warm 10
}
