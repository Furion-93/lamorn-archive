// Static initializer of the tables of the hit conditions (game/HitConditions.h): the flags that they set in both halves
// of a hit, and the set of all known names with its buckets, their number is the next prime from 93 on. What the 15
// words and the three hashes in front of the flags are for is not known. Names are guesses.
// Status M: store order and register choice differ. equiv --no-step-in --native 0x710044F880 --max-insns
// 300000: EQUAL, 97 % / 96 % (the rest: the wheel past 101 * 101, unreachable from 93); a wrong record, hash
// modulus, bucket update or link is caught.
#include "game/HitConditions.h"
#include "util/ExitHandler.h"

struct Name {
    u32 mHash;    // 0x00
    u32 mRest[4]; // 0x04
};

struct Tables {
    u32 mWords[15];           // 0x000
    Name mNames[3];           // 0x03C
    HitFlag mFirstFlags[26];  // 0x078, for HitPair::mFirst
    HitFlag mFlags[39];       // 0x2E8, for HitPair::mSecond
};
static_assert(sizeof(Tables) == 0x690);

extern Tables gTables __asm__("g_71018FFA80");  // 0x71018FFA80
extern HitConditionNames gKnownHitConditions __asm__("g_7101900110");  // 0x7101900110
extern const s32 kKnownNames[92] __asm__("g_71013D1268");             // 0x71013D1268
extern const u64 kPrimes[25] __asm__("g_71013D13D8");  // 0x71013D13D8, 2..97
extern const u64 kWheel[4] __asm__("g_71013BFB50");    // 0x71013BFB50

void DestroyNames(void*) __asm__("fn_7100F8961C");  // 0x7100F8961C, a destructor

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

[[gnu::always_inline]] static inline void AddName(HitConditionNames* set, s32 name) {
    u64 b = set->BucketOf(name);
    NumberNode* end = set->mBuckets[b + 1];
    for (NumberNode* it = set->mBuckets[b]; it != end; it = it->mNext)
        if (it->mKey == name)
            return;
    NumberNode* node = set->Take();
    node->mNext = end;
    node->mKey = name;
    set->LinkBefore(node, end);
    set->MoveStarts(b, end, node);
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
    t->mFirstFlags[0] = {'OKIL', 0x12, nullptr, 0};
    t->mFirstFlags[1] = {'OIKI', 0x11, nullptr, 0};
    t->mFirstFlags[2] = {'OCTR', 0x4, nullptr, 0};
    t->mFirstFlags[3] = {'OCBR', 0x22, nullptr, 0};
    t->mFirstFlags[4] = {'ODAM', 0x6, nullptr, 0};
    t->mFirstFlags[5] = {'OKNO', 0x13, nullptr, 0};
    t->mFirstFlags[6] = {'OBMP', 0x1, nullptr, 0};
    t->mFirstFlags[7] = {'OHTR', 0xF, nullptr, 0};
    t->mFirstFlags[8] = {'HRLO', 0xB, nullptr, 0};
    t->mFirstFlags[9] = {'OFLI', 0x8, nullptr, 0};
    t->mFirstFlags[10] = {'OFNK', 0x9, &t->mFirstFlags[9], 1};
    t->mFirstFlags[11] = {'APCL', 0x2, nullptr, 0};
    t->mFirstFlags[12] = {'OSLV', 0x17, nullptr, 0};
    t->mFirstFlags[13] = {'OGRP', 0x1A, nullptr, 0};
    t->mFirstFlags[14] = {'OTRM', 0x16, nullptr, 0};
    t->mFirstFlags[15] = {'ORFL', 0x10, nullptr, 0};
    t->mFirstFlags[16] = {'AKBO', 0xE, nullptr, 0};
    t->mFirstFlags[17] = {'OSTR', 0x1B, nullptr, 0};
    t->mFirstFlags[18] = {'OSRO', 0x1C, nullptr, 0};
    t->mFirstFlags[19] = {'ODAR', 0x1E, nullptr, 0};
    t->mFirstFlags[20] = {'OAHR', 0x1F, nullptr, 0};
    t->mFirstFlags[21] = {'ODEA', 0x20, nullptr, 0};
    t->mFirstFlags[22] = {'HPRO', 0x21, nullptr, 0};
    t->mFirstFlags[23] = {'SKIL', 0x3, nullptr, 0};
    t->mFirstFlags[24] = {'SIKI', 0x3, nullptr, 0};
    t->mFirstFlags[25] = {'SDAM', 0x3, nullptr, 0};
    t->mFlags[0] = {'SKIL', 0x12, nullptr, 0};
    t->mFlags[1] = {'SIKI', 0x11, nullptr, 0};
    t->mFlags[2] = {'SCTR', 0x4, nullptr, 0};
    t->mFlags[3] = {'SCBR', 0x22, nullptr, 0};
    t->mFlags[4] = {'TCHD', 0x5, nullptr, 0};
    t->mFlags[5] = {'SDAM', 0x6, nullptr, 0};
    t->mFlags[6] = {'SSDM', 0x1D, nullptr, 0};
    t->mFlags[7] = {'SRLR', 0x0, nullptr, 0};
    t->mFlags[8] = {'SBMP', 0x1, nullptr, 0};
    t->mFlags[9] = {'SHTR', 0xF, nullptr, 0};
    t->mFlags[10] = {'HRLS', 0xB, nullptr, 0};
    t->mFlags[11] = {'HHRS', 0xC, nullptr, 0};
    t->mFlags[12] = {'HKRS', 0xD, nullptr, 0};
    t->mFlags[13] = {'SKNO', 0x13, nullptr, 0};
    t->mFlags[14] = {'SGRP', 0x1A, nullptr, 0};
    t->mFlags[15] = {'SPUS', 0x15, nullptr, 0};
    t->mFlags[16] = {'SDIS', 0x0, nullptr, 0};
    t->mFlags[17] = {'SFLI', 0x8, nullptr, 0};
    t->mFlags[18] = {'SFNK', 0x9, &t->mFlags[17], 1};
    t->mFlags[19] = {'APCL', 0x2, nullptr, 0};
    t->mFlags[20] = {'SEXP', 0x7, nullptr, 0};
    t->mFlags[21] = {'SRFL', 0x10, nullptr, 0};
    t->mFlags[22] = {'SBRK', 0xA, nullptr, 0};
    t->mFlags[23] = {'SEVA', 0x14, nullptr, 0};
    t->mFlags[24] = {'SEVU', 0x18, nullptr, 0};
    t->mFlags[25] = {'SNDF', 0x19, nullptr, 0};
    t->mFlags[26] = {'SNDR', 0x19, nullptr, 0};
    t->mFlags[27] = {'SSTR', 0x1B, nullptr, 0};
    t->mFlags[28] = {'SSRO', 0x1C, nullptr, 0};
    t->mFlags[29] = {'SDAR', 0x1E, nullptr, 0};
    t->mFlags[30] = {'SAHR', 0x1F, nullptr, 0};
    t->mFlags[31] = {'SDEA', 0x20, nullptr, 0};
    t->mFlags[32] = {'HPRS', 0x21, nullptr, 0};
    t->mFlags[33] = {'ASBI', 0x23, nullptr, 0};
    t->mFlags[34] = {'ASMB', 0x24, nullptr, 0};
    t->mFlags[35] = {'ASVI', 0x25, nullptr, 0};
    t->mFlags[36] = {'OKIL', 0x3, nullptr, 0};
    t->mFlags[37] = {'OIKI', 0x3, nullptr, 0};
    t->mFlags[38] = {'ODAM', 0x3, nullptr, 0};

    HitConditionNames* set = &gKnownHitConditions;
    InitSlots(set);
    // the bucket count: the next prime from 93 on
    u64 n = 93;
    while (!IsPrime(n))
        n += 2;
    if (n <= 0x7FFFFFFFFFFFFFFE)
        for (u64 i = 0; i != n + 1; i++)
            set->mBuckets[i] = set->mEnd;
    set->mBucketCount = (s32)n + 1;
    for (const s32* p = kKnownNames; p != kKnownNames + 92; ++p)
        AddName(set, *p);
    RegisterExitHandler(DestroyNames, set, gProgramHandle);
}
