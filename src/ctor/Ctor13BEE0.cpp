// Builds the draw cluster tables of a range of parts. Per part (its element range in `ranges`) the visible
// elements are split: an element flagged in `split` whose secondary LOD slot (info byte 2 clear) has a mesh
// goes to the A list (code: index, bit 30, bit 31 for a second mesh), counted per (group, slot, flag), every
// other one to the B list (code: index, bit 29 from `flagB`, bit 30 when one of its two slots has a mesh,
// bit 31 when one has a second mesh), counted per slot. The counts become records (10 bytes for A: group,
// slot, flag, the slot's index count, a fill counter and the running start; 4 bytes for B: fill counter
// and start) and the codes are scattered into the A and B output lists by them. The part's starting record
// numbers and the per-group running totals are kept per part; the groups that got records form the mask
// (+0xD0) and the A records get as many 24-byte slots (+0xC0). Names are guesses.
// Status M (equiv REAL-EQUAL on a synth spec, tools/synth/Fn13BEE0.py, 93 % / 89 % covered; the rest copies
// entries of vectors that were just cleared and grows a list already reserved to size). Mutants: 22 of 24
// different, 1 not executed, 1 not noticed (the debug tag AllocTagged gets for the slots).
#include "util/Heap.h"

void* AllocTagged(size_t size, int flags, int unk, size_t align, const char* tag, const void* heap);  // 0x71000223E4

template <typename T>
struct Vec13BEE0 {
    s32 mCount;
    s32 mCap;
    T* mData;
};

struct RecA13BEE0 {
    u8 mGroup;     // 0x00
    u8 mSlot;      // 0x01
    u16 mFlag;     // 0x02
    u16 mIndices;  // 0x04
    u16 mFill;     // 0x06
    u16 mStart;    // 0x08
};
static_assert(sizeof(RecA13BEE0) == 10);

struct RecB13BEE0 {
    u16 mFill;     // 0x00
    u16 mStart;    // 0x02
};

struct Slot24_13BEE0 {
    u64 m[3];
};

struct Out13BEE0 {
    u8 _00[8];
    u16* mTotals2;                    // 0x08, per part and group
    u8 _10[8];
    u16* mTotals1;                    // 0x18, per part and group
    u8 _20[0x20];
    Vec13BEE0<u32> mCodesB;           // 0x40
    Vec13BEE0<u16> mPartRecB;         // 0x50
    Vec13BEE0<RecB13BEE0> mRecB;      // 0x60
    u8 _70[8];
    u32* mListB;                      // 0x78
    Vec13BEE0<u32> mCodesA;           // 0x80
    Vec13BEE0<u16> mPartRecA;         // 0x90
    Vec13BEE0<RecA13BEE0> mRecA;      // 0xA0
    u8 _B0[8];
    u32* mListA;                      // 0xB8
    Vec13BEE0<Slot24_13BEE0> mSlots;  // 0xC0
    u32 mMask;                        // 0xD0
};
static_assert(__builtin_offsetof(Out13BEE0, mMask) == 0xD0);

struct Lod13BEE0 {
    u8 _00[0x18];
    union {
        void* mMesh;     // 0x18
        u16 mIndices;
    };
    u8 _20[8];
    void* mMesh2;        // 0x28
    u8 _30[0x30];
};
static_assert(sizeof(Lod13BEE0) == 0x60);

struct Part13BEE0 {
    u8 _00[0x18];
    Lod13BEE0* mLods;    // 0x18
};

extern const char kTag13BEE0[] __asm__("g_71013B3A56");   // "NA(0)"
extern const char kType13BEE0[] __asm__("g_710139F555");  // "uint8"

void GrowRecA13BEE0(Vec13BEE0<RecA13BEE0>* v, s64 cap) __asm__("Fn_710013EE80");
void GrowU32_13BEE0(Vec13BEE0<u32>* v, s64 cap) __asm__("Fn_710013EF34");
void GrowRecB13BEE0(Vec13BEE0<RecB13BEE0>* v, s64 cap) __asm__("fn_7100DBC1F4");
void GrowU16_13BEE0(Vec13BEE0<u16>* v, s64 cap) __asm__("_Z19ReserveU16HeapArrayP9HeapArrayItEm");

template <typename T>
[[gnu::always_inline]] static inline T* Push13BEE0(Vec13BEE0<T>* v, void (*grow)(Vec13BEE0<T>*, s64)) {
    s32 n = v->mCount;
    if (n >= v->mCap)
        grow(v, v->mCap == 0 ? 4 : v->mCap * 2);
    v->mCount = n + 1;
    return &v->mData[n];
}

// room for exactly n entries (the entries kept)
template <typename T>
[[gnu::always_inline]] static inline void Reserve13BEE0(Vec13BEE0<T>* v, u32 n) {
    if ((u64)(s64)v->mCap >= n)
        return;
    T* fresh = (T*)AllocTagged(sizeof(T) * (u64)n, 2, 1, 8, kTag13BEE0, kType13BEE0);
    for (s32 k = 0, c = v->mCount; k < c; k++)
        fresh[k] = v->mData[k];
    if (v->mData)
        HeapFree(v->mData);
    v->mData = fresh;
    v->mCap = n;
}

static inline bool Bit13BEE0(const u8* bits, u32 i) {
    return bits[i >> 3] & (1 << (i & 7));
}

void BuildClusters13BEE0(void* self, Out13BEE0* out, u32 begin, u32 end, const u32 (*ranges)[2], const u8* visible,
                         const u8* split, const u8* flagA, const u8* flagB, const u8 (*info)[4], const u8* group,
                         Part13BEE0** parts, u32 nGroups) __asm__("Fn_710013BEE0");

// 0x710013BEE0
void BuildClusters13BEE0(void* self, Out13BEE0* out, u32 begin, u32 end, const u32 (*ranges)[2], const u8* visible,
                         const u8* split, const u8* flagA, const u8* flagB, const u8 (*info)[4], const u8* group,
                         Part13BEE0** parts, u32 nGroups) {
    u16 tot1[2] = {0, 0};
    u16 tot2[2] = {0, 0};
    out->mRecA.mCount = 0;
    out->mSlots.mCount = 0;
    out->mPartRecB.mCount = 0;
    out->mRecB.mCount = 0;
    out->mPartRecA.mCount = 0;
    if (begin >= end) {
        out->mMask = 0;
        out->mSlots.mCount = 0;
        return;
    }
    u32 mask = 0;
    u16 runA = 0;
    u16 runB = 0;
    for (u32 i = begin; i != end; i++) {
        Part13BEE0* part = parts[i];
        u32 nb = out->mRecB.mCount;
        *Push13BEE0(&out->mPartRecB, GrowU16_13BEE0) = nb;
        u32 na = out->mRecA.mCount;
        *Push13BEE0(&out->mPartRecA, GrowU16_13BEE0) = na;
        for (u32 k = 0; k < nGroups; k++) {
            out->mTotals2[2 * i + k] = tot2[k];
            out->mTotals1[2 * i + k] = tot1[k];
        }
        union {
            u16 a[2][8][2];
            u16 b[8];
        } off;
        u16 cntA[2][8][2] = {};
        u16 cntB[8] = {};
        out->mCodesB.mCount = 0;
        Reserve13BEE0(&out->mCodesB, ranges[i][1] - ranges[i][0]);
        out->mCodesA.mCount = 0;
        Reserve13BEE0(&out->mCodesA, ranges[i][1] - ranges[i][0]);
        for (u64 j = ranges[i][0]; j < ranges[i][1]; j++) {
            if (!Bit13BEE0(visible, j))
                continue;
            Lod13BEE0* lods = part->mLods;
            const u8* in = info[j];
            if (Bit13BEE0(split, j) && in[2] == 0 && lods[in[1]].mMesh) {
                u32 g = group[j];
                cntA[g][in[1]][Bit13BEE0(flagA, j) ? 1 : 0]++;
                u32 code = ((u32)j & 0x1FFFFFFF) | ((u32)(lods[in[1]].mMesh2 != nullptr) << 31) | 0x40000000;
                *Push13BEE0(&out->mCodesA, GrowU32_13BEE0) = code;
            } else {
                u32 t = in[1];
                cntB[t]++;
                Lod13BEE0* l0 = &lods[in[0]];
                Lod13BEE0* l1 = &lods[t];
                bool mesh = l0->mMesh || l1->mMesh;
                bool mesh2 = l0->mMesh2 || l1->mMesh2;
                u32 code = ((u32)j & 0x1FFFFFFF) | (Bit13BEE0(flagB, j) ? 0x20000000 : 0) | (mesh ? 0x40000000 : 0) |
                           (mesh2 ? 0x80000000 : 0);
                *Push13BEE0(&out->mCodesB, GrowU32_13BEE0) = code;
            }
        }
        for (u32 g = 0; g < nGroups; g++) {
            for (u32 s = 0; s < 8; s++) {
                for (u32 f = 0; f < 2; f++) {
                    u32 c = cntA[g][s][f];
                    if (!c)
                        continue;
                    off.a[g][s][f] = out->mRecA.mCount;
                    u32 indices = part->mLods[s].mIndices;
                    RecA13BEE0* r = Push13BEE0(&out->mRecA, GrowRecA13BEE0);
                    tot2[g] = tot2[g] + c;
                    mask |= 1 << g;
                    r->mIndices = indices;
                    r->mStart = runA;
                    runA += c;
                    r->mGroup = g;
                    r->mSlot = s;
                    r->mFlag = f;
                    r->mFill = 0;
                    tot1[g] = c * indices + tot1[g];
                }
            }
        }
        for (s32 k = 0, n = out->mCodesA.mCount; k < n; k++) {
            u32 code = out->mCodesA.mData[k];
            u32 j = code & 0x1FFFFFFF;
            RecA13BEE0* r = &out->mRecA.mData[off.a[group[j]][info[j][1]][Bit13BEE0(flagA, j) ? 1 : 0]];
            out->mListA[r->mStart + r->mFill] = code;
            r->mFill++;
        }
        for (u32 t = 0; t < 8; t++) {
            u32 c = cntB[t];
            if (!c)
                continue;
            off.b[t] = out->mRecB.mCount;
            RecB13BEE0* r = Push13BEE0(&out->mRecB, GrowRecB13BEE0);
            r->mStart = runB;
            runB += c;
            r->mFill = 0;
        }
        for (s32 k = 0, n = out->mCodesB.mCount; k < n; k++) {
            u32 code = out->mCodesB.mData[k];
            u32 j = code & 0x1FFFFFFF;
            RecB13BEE0* r = &out->mRecB.mData[off.b[info[j][1]]];
            out->mListB[r->mStart + r->mFill] = code;
            r->mFill++;
        }
    }
    u32 n = out->mRecA.mCount;
    out->mMask = mask;
    Reserve13BEE0(&out->mSlots, n);
    out->mSlots.mCount = n;
}
