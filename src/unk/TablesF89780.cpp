// Static initializer of the message tables at 0x71018FFA80 (15 message ids, three name hashes and 65 records
// {id, kind, sub records}) and of the id set at 0x7101900110: a pool of 92 nodes (Pool1C, FreeList92.cpp)
// with a bucket table sized to the next prime from 93 on, filled with the 92 ids of 0x71013D1268.
// Names are guesses.
// Status M: store order and register choice differ. equiv --no-step-in --native 0x710044F880 --max-insns
// 300000: EQUAL, 97 % / 96 % (the rest: the wheel past 101 * 101, unreachable from 93); a wrong record, hash
// modulus, bucket update or link is caught.
#include "types.h"

struct Rec {
    u32 mId;          // 0x00
    u32 mKind;        // 0x04
    const Rec* mSub;  // 0x08
    u64 mSubCount;    // 0x10
};

struct Name {
    u32 mHash;    // 0x00
    u32 mRest[4]; // 0x04
};

struct Tables {
    u32 mWords[15];  // 0x000
    Name mNames[3];  // 0x03C
    Rec mRecs[65];   // 0x078
};
static_assert(sizeof(Tables) == 0x690);

struct [[gnu::packed, gnu::aligned(4)]] SetNode {
    SetNode* mPrev;  // 0x00
    SetNode* mNext;  // 0x08
    s32 mKey;        // 0x10
};

struct [[gnu::packed, gnu::aligned(4)]] SetEntry {
    SetEntry* mFree;  // 0x00
    SetNode mNode;    // 0x08
};
static_assert(sizeof(SetEntry) == 0x1C);

struct IdSet {
    SetEntry* mFirst;       // 0x000
    SetEntry* mNextFree;    // 0x008
    SetNode* mBegin;        // 0x010
    SetNode* mEnd;          // 0x018
    SetNode* mSentinel[2];  // 0x020
    u32 mCount;             // 0x030
    u32 pad34;
    SetEntry mEntries[92];  // 0x038
    s32 mBucketCount;       // 0xA48
    u32 padA4C;
    SetNode* mBuckets[98];  // 0xA50
};
static_assert(__builtin_offsetof(IdSet, mBuckets) == 0xA50);

extern Tables gTables __asm__("g_71018FFA80");  // 0x71018FFA80
extern IdSet gIdSet __asm__("g_7101900110");     // 0x7101900110
extern const s32 kIds[92] __asm__("g_71013D1268");     // 0x71013D1268
extern const u64 kPrimes[25] __asm__("g_71013D13D8");  // 0x71013D13D8, 2..97
extern const u64 kWheel[4] __asm__("g_71013BFB50");    // 0x71013BFB50
extern u8 g_71017725E0;                                      // 0x71017725E0

void InitPool(IdSet* set) __asm__("_ZN6Pool1C4InitEv");                       // 0x710044F880
s32 RegisterExitHandler(void (*func)(void*), void* arg, void* owner) __asm__("Fn_7100015B50");
void DestroyIdSet(void*) __asm__("fn_7100F8961C");                                 // 0x7100F8961C

void InitTables() __asm__("fn_7100F89780");

// trial division, then a wheel past 101 * 101
[[gnu::always_inline]] static inline bool IsPrime(u64 n) {
    if (n < 2)
        return false;
    for (s32 i = 0; i < 25; i++) {
        u64 p = kPrimes[i];
        if (p * p > n)
            return true;
        if (n % p == 0)
            return false;
    }
    u64 d = 101;
    for (u64 k = 0; d * d <= n; k++) {
        if (n % d == 0)
            return false;
        d += kWheel[k & 3];
    }
    return true;
}

[[gnu::always_inline]] static inline void AddId(IdSet* set, s32 key) {
    u64 b = (u64)(s64)key % (u64)((s64)set->mBucketCount - 1);
    SetNode* end = set->mBuckets[b + 1];
    for (SetNode* it = set->mBuckets[b]; it != end; it = it->mNext)
        if (it->mKey == key)
            return;
    SetEntry* e = set->mNextFree;
    e->mNode.mNext = end;
    e->mNode.mKey = key;
    set->mNextFree = e->mFree;
    e->mFree = nullptr;
    SetNode* node = &e->mNode;
    node->mPrev = end->mPrev;
    if (set->mBegin == end)
        set->mBegin = node;
    node->mPrev->mNext = node;
    end->mPrev = node;
    set->mCount++;
    for (u64 j = b + 1; j-- != 0;) {
        if (set->mBuckets[j] != end)
            break;
        set->mBuckets[j] = node;
    }
}

// 0x7100F89780
void InitTables() {
    Tables* t = &gTables;
    t->mWords[0] = 0x0;
    t->mWords[1] = 'THKA';
    t->mWords[2] = 'COMP';
    t->mWords[3] = 'TEMP';
    t->mWords[4] = 0x0;
    t->mWords[5] = 'ACTV';
    t->mWords[6] = 'ICTV';
    t->mWords[7] = 0x0;
    t->mWords[8] = 'ACTV';
    t->mWords[9] = 'ICTV';
    t->mWords[10] = 'XDEL';
    t->mWords[11] = 'LACT';
    t->mWords[12] = 'TACT';
    t->mWords[13] = 'ACMP';
    t->mWords[14] = 'ICMP';
    t->mNames[0] = {0xF1735348, {}};
    t->mNames[1] = {0x8E3F9FA5, {}};
    t->mNames[2] = {0x12D934F4, {}};
    t->mRecs[0] = {'OKIL', 0x12, nullptr, 0};
    t->mRecs[1] = {'OIKI', 0x11, nullptr, 0};
    t->mRecs[2] = {'OCTR', 0x4, nullptr, 0};
    t->mRecs[3] = {'OCBR', 0x22, nullptr, 0};
    t->mRecs[4] = {'ODAM', 0x6, nullptr, 0};
    t->mRecs[5] = {'OKNO', 0x13, nullptr, 0};
    t->mRecs[6] = {'OBMP', 0x1, nullptr, 0};
    t->mRecs[7] = {'OHTR', 0xF, nullptr, 0};
    t->mRecs[8] = {'HRLO', 0xB, nullptr, 0};
    t->mRecs[9] = {'OFLI', 0x8, nullptr, 0};
    t->mRecs[10] = {'OFNK', 0x9, &t->mRecs[9], 1};
    t->mRecs[11] = {'APCL', 0x2, nullptr, 0};
    t->mRecs[12] = {'OSLV', 0x17, nullptr, 0};
    t->mRecs[13] = {'OGRP', 0x1A, nullptr, 0};
    t->mRecs[14] = {'OTRM', 0x16, nullptr, 0};
    t->mRecs[15] = {'ORFL', 0x10, nullptr, 0};
    t->mRecs[16] = {'AKBO', 0xE, nullptr, 0};
    t->mRecs[17] = {'OSTR', 0x1B, nullptr, 0};
    t->mRecs[18] = {'OSRO', 0x1C, nullptr, 0};
    t->mRecs[19] = {'ODAR', 0x1E, nullptr, 0};
    t->mRecs[20] = {'OAHR', 0x1F, nullptr, 0};
    t->mRecs[21] = {'ODEA', 0x20, nullptr, 0};
    t->mRecs[22] = {'HPRO', 0x21, nullptr, 0};
    t->mRecs[23] = {'SKIL', 0x3, nullptr, 0};
    t->mRecs[24] = {'SIKI', 0x3, nullptr, 0};
    t->mRecs[25] = {'SDAM', 0x3, nullptr, 0};
    t->mRecs[26] = {'SKIL', 0x12, nullptr, 0};
    t->mRecs[27] = {'SIKI', 0x11, nullptr, 0};
    t->mRecs[28] = {'SCTR', 0x4, nullptr, 0};
    t->mRecs[29] = {'SCBR', 0x22, nullptr, 0};
    t->mRecs[30] = {'TCHD', 0x5, nullptr, 0};
    t->mRecs[31] = {'SDAM', 0x6, nullptr, 0};
    t->mRecs[32] = {'SSDM', 0x1D, nullptr, 0};
    t->mRecs[33] = {'SRLR', 0x0, nullptr, 0};
    t->mRecs[34] = {'SBMP', 0x1, nullptr, 0};
    t->mRecs[35] = {'SHTR', 0xF, nullptr, 0};
    t->mRecs[36] = {'HRLS', 0xB, nullptr, 0};
    t->mRecs[37] = {'HHRS', 0xC, nullptr, 0};
    t->mRecs[38] = {'HKRS', 0xD, nullptr, 0};
    t->mRecs[39] = {'SKNO', 0x13, nullptr, 0};
    t->mRecs[40] = {'SGRP', 0x1A, nullptr, 0};
    t->mRecs[41] = {'SPUS', 0x15, nullptr, 0};
    t->mRecs[42] = {'SDIS', 0x0, nullptr, 0};
    t->mRecs[43] = {'SFLI', 0x8, nullptr, 0};
    t->mRecs[44] = {'SFNK', 0x9, &t->mRecs[43], 1};
    t->mRecs[45] = {'APCL', 0x2, nullptr, 0};
    t->mRecs[46] = {'SEXP', 0x7, nullptr, 0};
    t->mRecs[47] = {'SRFL', 0x10, nullptr, 0};
    t->mRecs[48] = {'SBRK', 0xA, nullptr, 0};
    t->mRecs[49] = {'SEVA', 0x14, nullptr, 0};
    t->mRecs[50] = {'SEVU', 0x18, nullptr, 0};
    t->mRecs[51] = {'SNDF', 0x19, nullptr, 0};
    t->mRecs[52] = {'SNDR', 0x19, nullptr, 0};
    t->mRecs[53] = {'SSTR', 0x1B, nullptr, 0};
    t->mRecs[54] = {'SSRO', 0x1C, nullptr, 0};
    t->mRecs[55] = {'SDAR', 0x1E, nullptr, 0};
    t->mRecs[56] = {'SAHR', 0x1F, nullptr, 0};
    t->mRecs[57] = {'SDEA', 0x20, nullptr, 0};
    t->mRecs[58] = {'HPRS', 0x21, nullptr, 0};
    t->mRecs[59] = {'ASBI', 0x23, nullptr, 0};
    t->mRecs[60] = {'ASMB', 0x24, nullptr, 0};
    t->mRecs[61] = {'ASVI', 0x25, nullptr, 0};
    t->mRecs[62] = {'OKIL', 0x3, nullptr, 0};
    t->mRecs[63] = {'OIKI', 0x3, nullptr, 0};
    t->mRecs[64] = {'ODAM', 0x3, nullptr, 0};

    IdSet* set = &gIdSet;
    InitPool(set);
    // the bucket count: the next prime from 93 on
    u64 n = 93;
    while (!IsPrime(n))
        n += 2;
    if (n <= 0x7FFFFFFFFFFFFFFE)
        for (u64 i = 0; i != n + 1; i++)
            set->mBuckets[i] = set->mEnd;
    set->mBucketCount = (s32)n + 1;
    for (const s32* p = kIds; p != kIds + 92; ++p)
        AddId(set, *p);
    RegisterExitHandler(DestroyIdSet, set, &g_71017725E0);
}
