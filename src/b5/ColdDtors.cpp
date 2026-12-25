// Destructors whose members are heap pointers, ref-pair arrays, Strings and LocalArrays; the
// frees and releases are out of line (only the checks run in the original). Generated from the
// member offsets in the original; names are guesses.
#include "util/InlineFree.h"
#include "util/LocalArrayRelease.h"
#include "util/RefCounted.h"

namespace b5 {

struct DtorRefPair {
    u64 mKey;
    RefCounted* mRef;
};

// String with its fields reachable (util/String.h)
struct DtorString {
    const char* mData;
    StringBuffer* mBuffer;
    u64 mLength;
};

struct DtorRefPairs {
    s32 mCount;
    s32 mCapacity;
    DtorRefPair* mData;
};

struct Dtor30ECA4 {
    u8 unk0[0x10];
    DtorString m10;  // 0x10
    DtorString m28;  // 0x28

    ~Dtor30ECA4();  // 0x710030ECA4
};
static_assert(offsetof(Dtor30ECA4, m28) == 0x28);

// 0x710030ECA4
Dtor30ECA4::~Dtor30ECA4() {
    if (m28.mBuffer &&
        __atomic_sub_fetch(&m28.mBuffer->refCount, 1, __ATOMIC_SEQ_CST) == 0)  // warm 300
        HeapFree(m28.mBuffer);  // warm 300
    if (m10.mBuffer &&
        __atomic_sub_fetch(&m10.mBuffer->refCount, 1, __ATOMIC_SEQ_CST) == 0)  // warm 300
        HeapFree(m10.mBuffer);  // warm 300
}

struct Dtor3120BC {
    u8 unk0[0x30];
    DtorString m30;  // 0x30
    u8 unk48[0x8];
    void* m50;  // 0x50

    ~Dtor3120BC();  // 0x71003120BC
};
static_assert(offsetof(Dtor3120BC, m50) == 0x50);

// 0x71003120BC
Dtor3120BC::~Dtor3120BC() {
    if (m50)
        HeapFree(m50);  // cold
    if (m30.mBuffer &&
        __atomic_sub_fetch(&m30.mBuffer->refCount, 1, __ATOMIC_SEQ_CST) == 0)  // warm 300
        HeapFree(m30.mBuffer);  // warm 300
}

struct Dtor361CEC {
    u8 unk0[0x8];
    void* m8;  // 0x8
    u8 unk10[0x8];
    void* m18;  // 0x18
    DtorRefPairs m20;  // 0x20

    ~Dtor361CEC();  // 0x7100361CEC
};
static_assert(offsetof(Dtor361CEC, m20) == 0x20);

// 0x7100361CEC
Dtor361CEC::~Dtor361CEC() {
#pragma nounroll
    for (DtorRefPair *it = m20.mData, *end = it + m20.mCount; it != end; ++it)  // cold
        if (__atomic_sub_fetch(&it->mRef->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)  // cold
            it->mRef->Destroy();  // warm 300
    if (m20.mData)
        HeapFree(m20.mData);  // warm 300
    if (m18)
        HeapFree(m18);  // warm 300
    if (m8)
        HeapFree(m8);  // warm 300
}

struct Dtor36B6E4 {
    u8 unk0[0x18];
    void* m18;  // 0x18
    u8 unk20[0x8];
    void* m28;  // 0x28
    u8 unk30[0x8];
    void* m38;  // 0x38
    void* m40;  // 0x40
    u8 unk48[0x10];
    void* m58;  // 0x58
    u8 unk60[0x8];
    void* m68;  // 0x68
    u8 unk70[0x58];
    void* mC8;  // 0xC8
    u8 unkD0[0x38];
    DtorRefPairs m108;  // 0x108
    DtorRefPairs m118;  // 0x118

    ~Dtor36B6E4();  // 0x710036B6E4
};
static_assert(offsetof(Dtor36B6E4, m118) == 0x118);

// 0x710036B6E4
Dtor36B6E4::~Dtor36B6E4() {
#pragma nounroll
    for (DtorRefPair *it = m118.mData, *end = it + m118.mCount; it != end; ++it)  // warm 300
        if (__atomic_sub_fetch(&it->mRef->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)  // warm 300
            it->mRef->Destroy();  // warm 300
    if (m118.mData)
        HeapFree(m118.mData);  // warm 300
#pragma nounroll
    for (DtorRefPair *it = m108.mData, *end = it + m108.mCount; it != end; ++it)  // warm 300
        if (__atomic_sub_fetch(&it->mRef->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)  // warm 300
            it->mRef->Destroy();  // warm 300
    if (m108.mData)
        HeapFree(m108.mData);  // warm 300
    if (mC8)
        HeapFree(mC8);  // warm 300
    if (m68)
        HeapFree(m68);  // warm 300
    if (m58)
        HeapFree(m58);  // warm 300
    if (void* p = m40) {
        m40 = nullptr;  // warm 200
        HeapFree(p);  // warm 200
    }
    if (m38)
        HeapFree(m38);  // warm 300
    if (m28)
        HeapFree(m28);  // warm 300
    if (m18)
        HeapFree(m18);  // warm 300
}

struct Dtor3BABBC {
    u8 unk0[0x78];
    RefCounted* m78;  // 0x78
    u8 unk80[0x8];
    RefCounted* m88;  // 0x88
    u8 unk90[0x8];
    RefCounted* m98;  // 0x98
    u8 unkA0[0x8];
    RefCounted* mA8;  // 0xA8
    u8 unkB0[0x8];
    RefCounted* mB8;  // 0xB8
    u8 unkC0[0x8];
    RefCounted* mC8;  // 0xC8

    ~Dtor3BABBC();  // 0x71003BABBC
};
static_assert(offsetof(Dtor3BABBC, mC8) == 0xC8);

// 0x71003BABBC
Dtor3BABBC::~Dtor3BABBC() {  // hot 1000000
    if (__atomic_sub_fetch(&mC8->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
        mC8->Destroy();  // warm 300
    if (__atomic_sub_fetch(&mB8->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
        mB8->Destroy();  // warm 300
    if (__atomic_sub_fetch(&mA8->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
        mA8->Destroy();  // warm 300
    if (__atomic_sub_fetch(&m98->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
        m98->Destroy();  // warm 300
    if (__atomic_sub_fetch(&m88->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
        m88->Destroy();  // warm 300
    if (__atomic_sub_fetch(&m78->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
        m78->Destroy();  // warm 300
}

struct Dtor3C4094 {
    u8 unk0[0x10];
    void* m10;  // 0x10
    u8 unk18[0x8];
    void* m20;  // 0x20
    u8 unk28[0x8];
    void* m30;  // 0x30

    ~Dtor3C4094();  // 0x71003C4094
};
static_assert(offsetof(Dtor3C4094, m30) == 0x30);

// 0x71003C4094
Dtor3C4094::~Dtor3C4094() {
    if (m30)
        HeapFree(m30);  // warm 300
    if (m20)
        HeapFree(m20);  // warm 300
    if (m10)
        HeapFree(m10);  // warm 300
}

struct Dtor3D5058 {
    u8 unk0[0x10];
    void* m10;  // 0x10
    u8 unk18[0x8];
    void* m20;  // 0x20
    u8 unk28[0x8];
    void* m30;  // 0x30

    ~Dtor3D5058();  // 0x71003D5058
};
static_assert(offsetof(Dtor3D5058, m30) == 0x30);

// 0x71003D5058
Dtor3D5058::~Dtor3D5058() {
    if (m30)
        HeapFree(m30);  // warm 300
    if (m20)
        HeapFree(m20);  // warm 300
    if (m10)
        HeapFree(m10);  // warm 300
}

struct Dtor3D57D0 {
    u8 unk0[0x10];
    void* m10;  // 0x10
    u8 unk18[0x8];
    void* m20;  // 0x20

    ~Dtor3D57D0();  // 0x71003D57D0
};
static_assert(offsetof(Dtor3D57D0, m20) == 0x20);

// 0x71003D57D0
Dtor3D57D0::~Dtor3D57D0() {
    if (m20)
        HeapFree(m20);  // warm 300
    if (m10)
        HeapFree(m10);  // warm 300
}

struct Dtor3E2064 {
    u8 unk0[0x8];
    void* m8;  // 0x8

    ~Dtor3E2064();  // 0x71003E2064
};
static_assert(offsetof(Dtor3E2064, m8) == 0x8);

// 0x71003E2064
Dtor3E2064::~Dtor3E2064() {
    if (m8)
        HeapFree(m8);  // warm 300
}

struct Dtor3E2440 {
    DtorString m0;  // 0x0
    u8 unk18[0x8];
    void* m20;  // 0x20

    ~Dtor3E2440();  // 0x71003E2440
};
static_assert(offsetof(Dtor3E2440, m20) == 0x20);

// 0x71003E2440
Dtor3E2440::~Dtor3E2440() {
    if (m20)
        HeapFree(m20);  // cold
    if (m0.mBuffer &&
        __atomic_sub_fetch(&m0.mBuffer->refCount, 1, __ATOMIC_SEQ_CST) == 0)  // warm 300
        HeapFree(m0.mBuffer);  // warm 300
}

struct Dtor3E27C8 {
    DtorString m0;  // 0x0
    DtorString m18;  // 0x18

    ~Dtor3E27C8();  // 0x71003E27C8
};
static_assert(offsetof(Dtor3E27C8, m18) == 0x18);

// 0x71003E27C8
Dtor3E27C8::~Dtor3E27C8() {
    if (m18.mBuffer &&
        __atomic_sub_fetch(&m18.mBuffer->refCount, 1, __ATOMIC_SEQ_CST) == 0)  // warm 300
        HeapFree(m18.mBuffer);  // warm 300
    if (m0.mBuffer &&
        __atomic_sub_fetch(&m0.mBuffer->refCount, 1, __ATOMIC_SEQ_CST) == 0)  // warm 300
        HeapFree(m0.mBuffer);  // warm 300
}

struct Dtor3E6864 {
    u8 unk0[0xC0];
    void* mC0;  // 0xC0
    u8 unkC8[0x40];
    void* m108;  // 0x108
    u8 unk110[0x20];
    LocalArray<u8> m130;  // 0x130
    u8 unk150[0x28];
    LocalArray<DtorRefPair> m178;  // 0x178

    ~Dtor3E6864();  // 0x71003E6864
};
static_assert(offsetof(Dtor3E6864, m178) == 0x178);

// 0x71003E6864
Dtor3E6864::~Dtor3E6864() {
#pragma nounroll
    for (DtorRefPair *it = m178.mData, *end = it + m178.mCount; it != end; ++it)  // warm 300
        if (__atomic_sub_fetch(&it->mRef->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)  // warm 300
            it->mRef->Destroy();  // warm 300
    ReleaseLocalArray(m178);
    ReleaseLocalArray(m130);
    if (m108)
        HeapFree(m108);  // cold
    if (mC0)
        HeapFree(mC0);  // cold
}

struct Dtor42866C {
    u8 unk0[0x8];
    RefCounted* m8;  // 0x8
    u8 unk10[0x8];
    RefCounted* m18;  // 0x18
    u8 unk20[0x8];
    RefCounted* m28;  // 0x28
    u8 unk30[0x8];
    RefCounted* m38;  // 0x38
    u8 unk40[0x8];
    RefCounted* m48;  // 0x48
    u8 unk50[0x8];
    RefCounted* m58;  // 0x58

    ~Dtor42866C();  // 0x710042866C
};
static_assert(offsetof(Dtor42866C, m58) == 0x58);

// 0x710042866C
Dtor42866C::~Dtor42866C() {  // hot 1000000
    if (__atomic_sub_fetch(&m58->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
        m58->Destroy();  // warm 300
    if (__atomic_sub_fetch(&m48->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
        m48->Destroy();  // warm 300
    if (__atomic_sub_fetch(&m38->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
        m38->Destroy();  // warm 300
    if (__atomic_sub_fetch(&m28->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
        m28->Destroy();  // warm 300
    if (__atomic_sub_fetch(&m18->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
        m18->Destroy();  // warm 300
    if (__atomic_sub_fetch(&m8->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
        m8->Destroy();  // warm 300
}

struct Dtor43C478 {
    u8 unk0[0x20];
    void* m20;  // 0x20

    ~Dtor43C478();  // 0x710043C478
};
static_assert(offsetof(Dtor43C478, m20) == 0x20);

// 0x710043C478
Dtor43C478::~Dtor43C478() {
    if (m20)
        HeapFree(m20);  // warm 300
}

struct Dtor44A3EC {
    u8 unk0[0x8];
    RefCounted* m8;  // 0x8
    u8 unk10[0x8];
    RefCounted* m18;  // 0x18
    u8 unk20[0x8];
    RefCounted* m28;  // 0x28
    LocalArray<DtorRefPair> m30;  // 0x30
    LocalArray<DtorRefPair> m50;  // 0x50

    ~Dtor44A3EC();  // 0x710044A3EC
};
static_assert(offsetof(Dtor44A3EC, m50) == 0x50);

// 0x710044A3EC
Dtor44A3EC::~Dtor44A3EC() {
#pragma nounroll
    for (DtorRefPair *it = m50.mData, *end = it + m50.mCount; it != end; ++it)  // warm 300
        if (__atomic_sub_fetch(&it->mRef->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)  // warm 300
            it->mRef->Destroy();  // warm 300
    ReleaseLocalArray(m50);
#pragma nounroll
    for (DtorRefPair *it = m30.mData, *end = it + m30.mCount; it != end; ++it)  // warm 300
        if (__atomic_sub_fetch(&it->mRef->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)  // warm 300
            it->mRef->Destroy();  // warm 300
    ReleaseLocalArray(m30);
    if (__atomic_sub_fetch(&m28->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
        m28->Destroy();  // warm 300
    if (__atomic_sub_fetch(&m18->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
        m18->Destroy();  // warm 300
    if (__atomic_sub_fetch(&m8->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
        m8->Destroy();  // warm 300
}

struct Dtor451268 {
    u8 unk0[0x10];
    void* m10;  // 0x10
    DtorRefPairs m18;  // 0x18

    ~Dtor451268();  // 0x7100451268
};
static_assert(offsetof(Dtor451268, m18) == 0x18);

// 0x7100451268
Dtor451268::~Dtor451268() {
#pragma nounroll
    for (DtorRefPair *it = m18.mData, *end = it + m18.mCount; it != end; ++it)  // warm 300
        if (__atomic_sub_fetch(&it->mRef->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)  // warm 300
            it->mRef->Destroy();  // warm 300
    if (m18.mData)
        HeapFree(m18.mData);  // warm 300
    if (m10)
        HeapFree(m10);  // warm 300
}

struct Dtor48CC78 {
    u8 unk0[0x8];
    void* m8;  // 0x8

    ~Dtor48CC78();  // 0x710048CC78
};
static_assert(offsetof(Dtor48CC78, m8) == 0x8);

// 0x710048CC78
Dtor48CC78::~Dtor48CC78() {
    if (m8)
        HeapFree(m8);  // warm 300
}

struct Dtor495BA8 {
    u8 unk0[0x8];
    RefCounted* m8;  // 0x8
    DtorString m10;  // 0x10

    ~Dtor495BA8();  // 0x7100495BA8
};
static_assert(offsetof(Dtor495BA8, m10) == 0x10);

// 0x7100495BA8
Dtor495BA8::~Dtor495BA8() {
    if (m10.mBuffer &&
        __atomic_sub_fetch(&m10.mBuffer->refCount, 1, __ATOMIC_SEQ_CST) == 0)  // warm 300
        HeapFree(m10.mBuffer);  // warm 300
    if (__atomic_sub_fetch(&m8->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
        m8->Destroy();  // warm 300
}

struct Dtor4C5F40 {
    u8 unk0[0x28];
    LocalArray<DtorRefPair> m28;  // 0x28
    LocalArray<DtorRefPair> m48;  // 0x48
    LocalArray<DtorRefPair> m68;  // 0x68
    LocalArray<DtorRefPair> m88;  // 0x88

    ~Dtor4C5F40();  // 0x71004C5F40
};
static_assert(offsetof(Dtor4C5F40, m88) == 0x88);

// 0x71004C5F40
Dtor4C5F40::~Dtor4C5F40() {
#pragma nounroll
    for (DtorRefPair *it = m88.mData, *end = it + m88.mCount; it != end; ++it)  // cold
        if (__atomic_sub_fetch(&it->mRef->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)  // cold
            it->mRef->Destroy();  // warm 300
    ReleaseLocalArray(m88);
#pragma nounroll
    for (DtorRefPair *it = m68.mData, *end = it + m68.mCount; it != end; ++it)  // cold
        if (__atomic_sub_fetch(&it->mRef->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)  // cold
            it->mRef->Destroy();  // warm 300
    ReleaseLocalArray(m68);
#pragma nounroll
    for (DtorRefPair *it = m48.mData, *end = it + m48.mCount; it != end; ++it)  // cold
        if (__atomic_sub_fetch(&it->mRef->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)  // cold
            it->mRef->Destroy();  // warm 300
    ReleaseLocalArray(m48);
#pragma nounroll
    for (DtorRefPair *it = m28.mData, *end = it + m28.mCount; it != end; ++it)  // cold
        if (__atomic_sub_fetch(&it->mRef->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)  // cold
            it->mRef->Destroy();  // warm 300
    ReleaseLocalArray(m28);
}

struct Dtor4C8C64 {
    u8 unk0[0x98];
    void* m98;  // 0x98
    u8 unkA0[0x40];
    void* mE0;  // 0xE0

    ~Dtor4C8C64();  // 0x71004C8C64
};
static_assert(offsetof(Dtor4C8C64, mE0) == 0xE0);

// 0x71004C8C64
Dtor4C8C64::~Dtor4C8C64() {
    if (mE0)
        HeapFree(mE0);  // warm 300
    if (m98)
        HeapFree(m98);  // warm 300
}

struct Dtor4C96B0 {
    DtorString m0;  // 0x0
    LocalArray<u8> m18;  // 0x18
    u8 unk38[0x10];
    LocalArray<u8> m48;  // 0x48

    ~Dtor4C96B0();  // 0x71004C96B0
};
static_assert(offsetof(Dtor4C96B0, m48) == 0x48);

// 0x71004C96B0
Dtor4C96B0::~Dtor4C96B0() {
    ReleaseLocalArray(m48);
    ReleaseLocalArray(m18);
    if (m0.mBuffer &&
        __atomic_sub_fetch(&m0.mBuffer->refCount, 1, __ATOMIC_SEQ_CST) == 0)  // warm 300
        HeapFree(m0.mBuffer);  // warm 300
}

struct Dtor4E22D8 {
    u8 unk0[0x8];
    RefCounted* m8;  // 0x8
    u8 unk10[0x8];
    RefCounted* m18;  // 0x18
    u8 unk20[0x8];
    RefCounted* m28;  // 0x28
    u8 unk30[0x8];
    RefCounted* m38;  // 0x38
    u8 unk40[0x8];
    RefCounted* m48;  // 0x48
    u8 unk50[0x8];
    RefCounted* m58;  // 0x58

    ~Dtor4E22D8();  // 0x71004E22D8
};
static_assert(offsetof(Dtor4E22D8, m58) == 0x58);

// 0x71004E22D8
Dtor4E22D8::~Dtor4E22D8() {  // hot 1000000
    if (__atomic_sub_fetch(&m58->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
        m58->Destroy();  // warm 300
    if (__atomic_sub_fetch(&m48->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
        m48->Destroy();  // warm 300
    if (__atomic_sub_fetch(&m38->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
        m38->Destroy();  // warm 300
    if (__atomic_sub_fetch(&m28->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
        m28->Destroy();  // warm 300
    if (__atomic_sub_fetch(&m18->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
        m18->Destroy();  // warm 300
    if (__atomic_sub_fetch(&m8->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
        m8->Destroy();  // warm 300
}

struct Dtor4E323C {
    u8 unk0[0x8];
    void* m8;  // 0x8
    u8 unk10[0x8];
    void* m18;  // 0x18
    u8 unk20[0x8];
    void* m28;  // 0x28
    u8 unk30[0x8];
    void* m38;  // 0x38
    u8 unk40[0x8];
    void* m48;  // 0x48
    u8 unk50[0x8];
    void* m58;  // 0x58
    u8 unk60[0x8];
    void* m68;  // 0x68
    u8 unk70[0x8];
    void* m78;  // 0x78
    u8 unk80[0x8];
    void* m88;  // 0x88
    u8 unk90[0x8];
    void* m98;  // 0x98
    u8 unkA0[0x8];
    void* mA8;  // 0xA8
    u8 unkB0[0x8];
    void* mB8;  // 0xB8

    ~Dtor4E323C();  // 0x71004E323C
};
static_assert(offsetof(Dtor4E323C, mB8) == 0xB8);

// 0x71004E323C
Dtor4E323C::~Dtor4E323C() {
    if (mB8)
        HeapFree(mB8);  // warm 300
    if (mA8)
        HeapFree(mA8);  // warm 300
    if (m98)
        HeapFree(m98);  // warm 300
    if (m88)
        HeapFree(m88);  // warm 300
    if (m78)
        HeapFree(m78);  // warm 300
    if (m68)
        HeapFree(m68);  // warm 300
    if (m58)
        HeapFree(m58);  // warm 300
    if (m48)
        HeapFree(m48);  // warm 300
    if (m38)
        HeapFree(m38);  // warm 300
    if (m28)
        HeapFree(m28);  // warm 300
    if (m18)
        HeapFree(m18);  // warm 300
    if (m8)
        HeapFree(m8);  // warm 300
}

struct Dtor50E718 {
    u8 unk0[0x48];
    DtorString m48;  // 0x48

    ~Dtor50E718();  // 0x710050E718
};
static_assert(offsetof(Dtor50E718, m48) == 0x48);

// 0x710050E718
Dtor50E718::~Dtor50E718() {
    if (m48.mBuffer &&
        __atomic_sub_fetch(&m48.mBuffer->refCount, 1, __ATOMIC_SEQ_CST) == 0)  // warm 300
        HeapFree(m48.mBuffer);  // warm 300
}

struct Dtor538BE4 {
    u8 unk0[0x10];
    DtorString m10;  // 0x10
    u8 unk28[0x28];
    RefCounted* m50;  // 0x50
    u8 unk58[0x8];
    RefCounted* m60;  // 0x60

    ~Dtor538BE4();  // 0x7100538BE4
};
static_assert(offsetof(Dtor538BE4, m60) == 0x60);

// 0x7100538BE4
Dtor538BE4::~Dtor538BE4() {
    if (__atomic_sub_fetch(&m60->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
        m60->Destroy();  // warm 300
    if (__atomic_sub_fetch(&m50->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
        m50->Destroy();  // warm 300
    if (m10.mBuffer &&
        __atomic_sub_fetch(&m10.mBuffer->refCount, 1, __ATOMIC_SEQ_CST) == 0)  // warm 300
        HeapFree(m10.mBuffer);  // warm 300
}

struct Dtor54E55C {
    u8 unk0[0x18];
    LocalArray<DtorRefPair> m18;  // 0x18
    u8 unk38[0x8];
    RefCounted* m40;  // 0x40

    ~Dtor54E55C();  // 0x710054E55C
};
static_assert(offsetof(Dtor54E55C, m40) == 0x40);

// 0x710054E55C
Dtor54E55C::~Dtor54E55C() {  // hot 10000
    if (__atomic_sub_fetch(&m40->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
        m40->Destroy();  // cold
#pragma nounroll
    for (DtorRefPair *it = m18.mData, *end = it + m18.mCount; it != end; ++it)  // warm 300
        if (__atomic_sub_fetch(&it->mRef->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)  // warm 300
            it->mRef->Destroy();  // warm 300
    ReleaseLocalArray(m18);
}

struct Dtor5A274C {
    u8 unk0[0x98];
    void* m98;  // 0x98
    u8 unkA0[0x40];
    void* mE0;  // 0xE0
    u8 unkE8[0x20];
    LocalArray<u8> m108;  // 0x108
    u8 unk128[0x10];
    LocalArray<u8> m138;  // 0x138

    ~Dtor5A274C();  // 0x71005A274C
};
static_assert(offsetof(Dtor5A274C, m138) == 0x138);

// 0x71005A274C
Dtor5A274C::~Dtor5A274C() {
    ReleaseLocalArray(m138);
    ReleaseLocalArray(m108);
    if (mE0)
        HeapFree(mE0);  // warm 300
    if (m98)
        HeapFree(m98);  // warm 300
}

struct Dtor5BB218 {
    u8 unk0[0x60];
    void* m60;  // 0x60
    void* m68;  // 0x68
    void* m70;  // 0x70

    ~Dtor5BB218();  // 0x71005BB218
};
static_assert(offsetof(Dtor5BB218, m70) == 0x70);

// 0x71005BB218
// the members are owning pointers: each is cleared before its memory is freed
Dtor5BB218::~Dtor5BB218() {
    if (void* p = m70) {
        m70 = nullptr;  // warm 300
        HeapFree(p);  // warm 300
    }
    if (void* p = m68) {
        m68 = nullptr;  // warm 300
        HeapFree(p);  // warm 300
    }
    if (void* p = m60) {
        m60 = nullptr;  // warm 300
        HeapFree(p);  // warm 300
    }
}

struct Dtor5D9350 {
    DtorString m0;  // 0x0
    u8 unk18[0x8];
    RefCounted* m20;  // 0x20

    ~Dtor5D9350();  // 0x71005D9350
};
static_assert(offsetof(Dtor5D9350, m20) == 0x20);

// 0x71005D9350
Dtor5D9350::~Dtor5D9350() {
    if (__atomic_sub_fetch(&m20->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
        m20->Destroy();  // warm 300
    if (m0.mBuffer &&
        __atomic_sub_fetch(&m0.mBuffer->refCount, 1, __ATOMIC_SEQ_CST) == 0)  // warm 300
        HeapFree(m0.mBuffer);  // warm 300
}

struct Dtor5E9974 {
    u8 unk0[0x570];
    void* m570;  // 0x570

    ~Dtor5E9974();  // 0x71005E9974
};
static_assert(offsetof(Dtor5E9974, m570) == 0x570);

// 0x71005E9974
Dtor5E9974::~Dtor5E9974() {
    if (m570)
        HeapFree(m570);  // warm 300
}

struct Dtor65D7A0 {
    u8 unk0[0x418];
    void* m418;  // 0x418
    u8 unk420[0x820];
    void* mC40;  // 0xC40

    ~Dtor65D7A0();  // 0x710065D7A0
};
static_assert(offsetof(Dtor65D7A0, mC40) == 0xC40);

// 0x710065D7A0
Dtor65D7A0::~Dtor65D7A0() {
    if (mC40)
        HeapFree(mC40);  // warm 300
    if (m418)
        HeapFree(m418);  // warm 300
}

struct Dtor65E148 {
    DtorString m0;  // 0x0
    DtorString m18;  // 0x18

    ~Dtor65E148();  // 0x710065E148
};
static_assert(offsetof(Dtor65E148, m18) == 0x18);

// 0x710065E148
Dtor65E148::~Dtor65E148() {
    if (m18.mBuffer &&
        __atomic_sub_fetch(&m18.mBuffer->refCount, 1, __ATOMIC_SEQ_CST) == 0)  // warm 300
        HeapFree(m18.mBuffer);  // warm 300
    if (m0.mBuffer &&
        __atomic_sub_fetch(&m0.mBuffer->refCount, 1, __ATOMIC_SEQ_CST) == 0)  // warm 300
        HeapFree(m0.mBuffer);  // warm 300
}

struct Dtor65F944 {
    u8 unk0[0x98];
    void* m98;  // 0x98
    u8 unkA0[0x40];
    void* mE0;  // 0xE0

    ~Dtor65F944();  // 0x710065F944
};
static_assert(offsetof(Dtor65F944, mE0) == 0xE0);

// 0x710065F944
Dtor65F944::~Dtor65F944() {
    if (mE0)
        HeapFree(mE0);  // warm 300
    if (m98)
        HeapFree(m98);  // warm 300
}

struct Dtor6D5B40 {
    u8 unk0[0xA0];
    void* mA0;  // 0xA0
    u8 unkA8[0x40];
    void* mE8;  // 0xE8

    ~Dtor6D5B40();  // 0x71006D5B40
};
static_assert(offsetof(Dtor6D5B40, mE8) == 0xE8);

// 0x71006D5B40
Dtor6D5B40::~Dtor6D5B40() {
    if (mE8)
        HeapFree(mE8);  // warm 300
    if (mA0)
        HeapFree(mA0);  // warm 300
}

}  // namespace b5
