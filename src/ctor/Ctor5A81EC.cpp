// Finds a contact between two candidate lists (pointer lists of up to 64 inline): both are first
// flattened (a candidate with a group at +0x20 whose +0x610 is set contributes its group's members,
// collected by Init1A3080, instead of itself; full lists take no more). A candidate counts when its type
// bits (+0x40, low half) meet the mask, its layer bits (high half) meet a6 and its requirements are not
// missing. Mode 1 takes the first pair of the two lists that Get22B478 accepts and returns the position
// a4; other modes return the closest hit (Init1A2194, distance at +0x150->+0) over all accepted pairs.
// Unless a7 is set together with mask bits 1 or 2, the result's y is moved onto the second candidate's
// plane (normal at +0x4C, point at +0x60). Names are guesses.
// equiv: REAL-EQUAL with tools/synth/Find5A81EC.py (--real --no-step-in --native 0x71001BAB54,0x7100577AA4,0x71001A2F64),
// 88 % / 93 %; breaks (plane sign, nearest hit, raw test, layer test, full lists, hit z) come out DIFFERENT.
#include "util/Heap.h"

struct Requirements1A0474;

struct Hit5A81EC {
    f32 mDistance;  // 0x00
    f32 mPos[3];    // 0x04
};

struct Group5A81EC {
    u8 pad000[0x610];
    s32 mExpand;  // 0x610
};

struct Cand5A81EC {
    u8 pad00[0x20];
    Group5A81EC* mGroup;  // 0x20
    u8 pad28[0x18];
    u32 mBits;            // 0x40
    u8 pad44[8];
    f32 mNormal[3];       // 0x4C
    u8 pad58[8];
    f32 mPoint[3];        // 0x60
    u8 pad6C[0x150 - 0x6C];
    Hit5A81EC* mHit;      // 0x150
};

struct PtrVec5A81EC {
    s32 mCount;            // 0x000
    u8 mOnHeap;            // 0x004
    u8 pad005[3];
    s32 mInlineCount;      // 0x008
    u8 pad00C[4];
    Cand5A81EC* mInline[64];  // 0x010
    s32 mHeapCount;        // 0x210
    s32 mHeapCapacity;     // 0x214
    Cand5A81EC** mHeapData;   // 0x218
    Cand5A81EC** mItems;   // 0x220
};
static_assert(sizeof(PtrVec5A81EC) == 0x228);

struct SharedEntry5A81EC {
    Cand5A81EC* mPtr;  // 0x00
    void* mOwner;      // 0x08
};

struct SharedVec5A81EC {
    s32 mCount;                 // 0x00
    s32 mCapacity;              // 0x04
    SharedEntry5A81EC* mData;   // 0x08
};

struct Self5A81EC {
    u8 pad00[0x1558C];
    s32 mGroupSize;  // 0x1558C
};

// an optional position (non-trivial: returned through x8)
struct Result5A81EC {
    f32 mPos[3];  // 0x00
    u8 mValid;    // 0x0C
    ~Result5A81EC() {}
};

void PushCand1BAB54(PtrVec5A81EC* v, Cand5A81EC* const* p) __asm__("Fn_71001BAB54");  // 0x71001BAB54
void PushCand577AA4(PtrVec5A81EC* v, Cand5A81EC* const* p) __asm__("Fn_7100577AA4");  // 0x7100577AA4
void ReserveShared1BADCC(SharedVec5A81EC* v, u64 cap)
    __asm__("_Z23ReserveHeapShared1BADCCP12PolicyVectorI10TSharedPtrIvE10HeapPolicyEm");  // 0x71001BADCC
void CollectGroup1A3080(Cand5A81EC* c, SharedVec5A81EC* out) __asm__("_Z10Init1A3080P9Obj1A3080Phmmmmmmffffffff");  // 0x71001A3080
void DestroyShared1BAD50(SharedVec5A81EC* v) __asm__("Fn_71001BAD50");  // 0x71001BAD50
bool IsMissing1A0474(const Cand5A81EC* c, const u8* flags, const u32* ids)
    __asm__("_ZNK18Requirements1A04749IsMissingEPKhPKj");  // 0x71001A0474
u32 Accept22B478(Self5A81EC* self, Cand5A81EC* a, Cand5A81EC* b, u64 flags, u8* a4)
    __asm__("_Z9Get22B478P9Obj22B478PhS1_jS1_");  // 0x710022B478
u32 Trace1A2194(Cand5A81EC* c, const f32* pos, u64 flags, u64 a3, f32 maxDistance)
    __asm__("_Z10Init1A2194P9Obj1A2194mjjf");  // 0x71001A2194

extern const f32 kEpsilon5A81EC __asm__("g_71013BEEAC");  // 0x71013BEEAC

[[gnu::always_inline]] inline void InitVec5A81EC(PtrVec5A81EC* v) {
    v->mCount = 0;
    v->mOnHeap = 0;
    v->mInlineCount = 0;
    v->mHeapCount = 0;
    v->mHeapCapacity = 0;
    v->mHeapData = nullptr;
    v->mItems = v->mInline;
}

[[gnu::always_inline]] inline bool Full5A81EC(const PtrVec5A81EC* v) {
    s32 cap = v->mOnHeap ? v->mHeapCapacity : 64;
    return v->mCount >= cap;
}

[[gnu::always_inline]] inline void Gather5A81EC(Self5A81EC* self, PtrVec5A81EC* out, const PtrVec5A81EC* in) {
    for (Cand5A81EC *const *it = in->mItems, *const *end = it + in->mCount; it != end; ++it) {
        Cand5A81EC* c = *it;
        if (c->mGroup && c->mGroup->mExpand != 0) {
            SharedVec5A81EC members;
            members.mCount = 0;
            members.mCapacity = 0;
            members.mData = nullptr;
            ReserveShared1BADCC(&members, self->mGroupSize);
            CollectGroup1A3080(c, &members);
            for (SharedEntry5A81EC *m = members.mData, *mend = m + members.mCount; m != mend; ++m) {
                if (Full5A81EC(out))
                    break;
                Cand5A81EC* p = m->mPtr;
                PushCand577AA4(out, &p);
            }
            DestroyShared1BAD50(&members);
        } else if (!Full5A81EC(out)) {
            PushCand1BAB54(out, &c);
        }
    }
}

[[gnu::always_inline]] inline bool Matches5A81EC(const Cand5A81EC* c, u32 mask, u32 layers, const u8* flags,
                                                 const u32* ids) {
    u32 bits = c->mBits;
    if ((bits & mask) == 0 || (layers & (bits >> 16)) == 0)
        return false;
    return !IsMissing1A0474(c, flags, ids);
}

// y moved onto the candidate's plane
[[gnu::always_inline]] inline f32 PlaneY5A81EC(const Cand5A81EC* c, f32 x, f32 y, f32 z) {
    f32 ny = c->mNormal[1];
    if (__builtin_fabsf(ny) < kEpsilon5A81EC)
        return c->mPoint[1];
    f32 d = (x - c->mPoint[0]) * c->mNormal[0] + ny * (y - c->mPoint[1]);
    d = (z - c->mPoint[2]) * c->mNormal[2] + d;
    return y - d / ny;
}

Result5A81EC Find5A81EC(Self5A81EC* self, const PtrVec5A81EC* first, const PtrVec5A81EC* second, u32 mode,
                        const f32* pos, u32 flags, u32 layers, u32 a7, const u8* reqFlags, const u32* reqIds,
                        u8* a10) __asm__("_Z10Init5A81ECP9Obj5A81ECPhS1_mmmmmmmmffffffff");

// 0x71005A81EC
Result5A81EC Find5A81EC(Self5A81EC* self, const PtrVec5A81EC* first, const PtrVec5A81EC* second, u32 mode,
                        const f32* pos, u32 flags, u32 layers, u32 a7, const u8* reqFlags, const u32* reqIds,
                        u8* a10) {
    Result5A81EC result;
    PtrVec5A81EC as, bs;
    InitVec5A81EC(&as);
    InitVec5A81EC(&bs);
    Gather5A81EC(self, &as, first);
    Gather5A81EC(self, &bs, second);
    if (as.mCount == 0) {
        result.mValid = 0;
    } else {
        bool raw = (flags & 6) != 0 && (a7 & 1);
        u32 mask = flags & 0xFFFF;
        if (mode == 1) {
            for (Cand5A81EC** a = as.mItems; a != as.mItems + as.mCount; ++a) {
                if (!Matches5A81EC(*a, mask, layers, reqFlags, reqIds) || bs.mCount == 0)
                    continue;
                for (Cand5A81EC** b = bs.mItems; b != bs.mItems + bs.mCount; ++b) {
                    if (!Matches5A81EC(*b, mask, layers, reqFlags, reqIds))
                        continue;
                    if (Accept22B478(self, *a, *b, flags, a10) != 0)
                        continue;
                    f32 x = pos[0], y = pos[1], z = pos[2];
                    if (!raw)
                        y = PlaneY5A81EC(*b, x, y, z);
                    result.mPos[0] = x;
                    result.mPos[1] = y;
                    result.mPos[2] = z;
                    result.mValid = 1;
                    goto done;
                }
            }
            result.mValid = 0;
        } else {
            f32 best = 3.4028235e38f;
            bool found = false;
            f32 hx, hy, hz;
            for (Cand5A81EC** a = as.mItems; a != as.mItems + as.mCount; ++a) {
                if (!Matches5A81EC(*a, mask, layers, reqFlags, reqIds) || bs.mCount == 0)
                    continue;
                for (Cand5A81EC** b = bs.mItems; b != bs.mItems + bs.mCount; ++b) {
                    if (!Matches5A81EC(*b, mask, layers, reqFlags, reqIds))
                        continue;
                    if (Accept22B478(self, *a, *b, flags, a10) != 0)
                        continue;
                    if (!(Trace1A2194(*b, pos, flags, a7 & 1, 3.4028235e38f) & 1))
                        continue;
                    const Hit5A81EC* hit = (*b)->mHit;
                    f32 dist = hit->mDistance;
                    if (!(dist < best))
                        continue;
                    hx = hit->mPos[0];
                    hy = hit->mPos[1];
                    hz = hit->mPos[2];
                    if (!raw)
                        hy = PlaneY5A81EC(*b, hx, hy, hz);
                    best = dist;
                    found = true;
                }
            }
            result.mValid = found;
            if (found) {
                result.mPos[0] = hx;
                result.mPos[1] = hy;
                result.mPos[2] = hz;
            }
        }
    }
done:
    HeapFree(bs.mHeapData);
    HeapFree(as.mHeapData);
    return result;
}
