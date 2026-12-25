// Static initializer of the message tables at 0x71018FFA80 (15 message ids, three name hashes and 65 records
// {id, kind, sub records}) and of the id set at 0x7101900110: a pool of 92 nodes (Pool1C, FreeList92.cpp)
// with a bucket table sized to the next prime from 93 on, filled with the 92 ids of 0x71013D1268.
// Names are guesses.
// Status M: store order and register choice differ. equiv --no-step-in --native 0x710044F880 --max-insns
// 300000: EQUAL, 97 % / 96 % (the rest: the wheel past 101 * 101, unreachable from 93); a wrong record, hash
// modulus, bucket update or link is caught.
#include "types.h"

struct RecF89780 {
    u32 mId;                     // 0x00
    u32 mKind;                   // 0x04
    const RecF89780* mSub;       // 0x08
    u64 mSubCount;               // 0x10
};

struct NameF89780 {
    u32 mHash;    // 0x00
    u32 mRest[4]; // 0x04
};

struct TablesF89780 {
    u32 mWords[15];            // 0x000
    NameF89780 mNames[3];      // 0x03C
    RecF89780 mRecs[65];       // 0x078
};
static_assert(sizeof(TablesF89780) == 0x690);

struct [[gnu::packed, gnu::aligned(4)]] SetNodeF89780 {
    SetNodeF89780* mPrev;  // 0x00
    SetNodeF89780* mNext;  // 0x08
    s32 mKey;              // 0x10
};

struct [[gnu::packed, gnu::aligned(4)]] SetEntryF89780 {
    SetEntryF89780* mFree;  // 0x00
    SetNodeF89780 mNode;    // 0x08
};
static_assert(sizeof(SetEntryF89780) == 0x1C);

struct IdSetF89780 {
    SetEntryF89780* mFirst;         // 0x000
    SetEntryF89780* mNextFree;      // 0x008
    SetNodeF89780* mBegin;          // 0x010
    SetNodeF89780* mEnd;            // 0x018
    SetNodeF89780* mSentinel[2];    // 0x020
    u32 mCount;                     // 0x030
    u32 pad34;
    SetEntryF89780 mEntries[92];    // 0x038
    s32 mBucketCount;               // 0xA48
    u32 padA4C;
    SetNodeF89780* mBuckets[98];    // 0xA50
};
static_assert(__builtin_offsetof(IdSetF89780, mBuckets) == 0xA50);

extern TablesF89780 gTablesF89780 __asm__("g_71018FFA80");  // 0x71018FFA80
extern IdSetF89780 gIdSetF89780 __asm__("g_7101900110");     // 0x7101900110
extern const s32 kIdsF89780[92] __asm__("g_71013D1268");     // 0x71013D1268
extern const u64 kPrimesF89780[25] __asm__("g_71013D13D8");  // 0x71013D13D8, 2..97
extern const u64 kWheelF89780[4] __asm__("g_71013BFB50");    // 0x71013BFB50
extern u8 g_71017725E0;                                      // 0x71017725E0

void InitPoolF89780(IdSetF89780* set) __asm__("_ZN6Pool1C4InitEv");                       // 0x710044F880
s32 RegisterExitHandler(void (*func)(void*), void* arg, void* owner) __asm__("Fn_7100015B50");
void DestroyIdSetF89780(void*) __asm__("fn_7100F8961C");                                 // 0x7100F8961C

void InitTablesF89780() __asm__("fn_7100F89780");

// 0x7100F89780
void InitTablesF89780() {
    TablesF89780* t = &gTablesF89780;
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

    IdSetF89780* set = &gIdSetF89780;
    InitPoolF89780(set);
    // the bucket count: the next prime from 93 on (trial division, then a wheel past 101 * 101)
    u64 n = 93;
    for (;; n += 2) {
        if (n < 2)
            continue;
        s32 i = 0;
        for (; i < 25; i++) {
            u64 p = kPrimesF89780[i];
            if (p * p > n)
                break;
            if (n % p == 0)
                goto next;
        }
        if (n < 101 * 101)
            break;
        {
            u64 d = 101;
            for (u64 k = 0;; k++) {
                if (n % d == 0)
                    goto next;
                d += kWheelF89780[k & 3];
                if (d * d > n)
                    break;
            }
        }
        if (n > 0x7FFFFFFFFFFFFFFE)
            goto sized;
        break;
    next:;
    }
    for (u64 i = 0; i != n + 1; i++)
        set->mBuckets[i] = set->mEnd;
sized:
    set->mBucketCount = (s32)n + 1;
    for (const s32* p = kIdsF89780; p != kIdsF89780 + 92; ++p) {
        s32 key = *p;
        u64 b = (u64)(s64)key % (u64)((s64)set->mBucketCount - 1);
        SetNodeF89780* end = set->mBuckets[b + 1];
        SetNodeF89780* it = set->mBuckets[b];
        for (; it != end; it = it->mNext)
            if (it->mKey == key)
                goto skip;
        {
            SetEntryF89780* e = set->mNextFree;
            e->mNode.mNext = end;
            e->mNode.mKey = key;
            set->mNextFree = e->mFree;
            e->mFree = nullptr;
            SetNodeF89780* node = &e->mNode;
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
    skip:;
    }
    RegisterExitHandler(DestroyIdSetF89780, set, &g_71017725E0);
}
