// Connects two points through the entity with the tracked id (+0x10; -1 or not found: 1): both points
// go into its local frame (+0x235F0: rows, time at +0x30, id at +0x34), and each collects its candidates
// (Fn_710019FF48 at the point raised by 2 unless the flags have bit 1 or 2 and +0xD13 is set; otherwise a single fallback
// candidate from Fn_71001A15E4, none: 2). A pair of candidates that is the same, or that Get22B478
// accepts and no recent entry of the table at +0xC14 (same ids, same flags, under 0.5 old) blocks, is
// searched directly (mode 1); with none, the candidates in a box around the second point are collected
// (Fn_71001BA6EC, none: 3) and the closest hit is searched. The found position (none: 4), raised by a
// constant, goes back to world space into the second point. Returns 0 then. Names are guesses.
// equiv: INCONCLUSIVE, weak notes only (stack bytes past the point handed to Find5A81EC), with
// tools/synth/Connect5A7C0C.py (MP4_EQUIV_INTRET=1, --real --no-step-in --native 0x71001BAB54,0x71001A2F64), 90 % / 88 %;
// breaks of the recent-pair ids, the raise, the return codes come out DIFFERENT (the 0.5 age limit and the box only
// reach stubs and stay unseen).
#include "ctor/Path2BFE58.h"
#include "util/Heap.h"

struct Cand5A7C0C {
    u8 pad00[0x58];
    u32 mId;  // 0x58
};

struct PtrVec5A7C0C {
    s32 mCount;               // 0x000
    u8 mOnHeap;               // 0x004
    u8 pad005[3];
    s32 mInlineCount;         // 0x008
    u8 pad00C[4];
    Cand5A7C0C* mInline[64];  // 0x010
    s32 mHeapCount;           // 0x210
    s32 mHeapCapacity;        // 0x214
    Cand5A7C0C** mHeapData;   // 0x218
    Cand5A7C0C** mItems;      // 0x220
};
static_assert(sizeof(PtrVec5A7C0C) == 0x228);

struct Frame5A7C0C {
    Mtx34 mMatrix;  // 0x00
    f32 mTime;      // 0x30
    s32 mId;        // 0x34
};

struct Entity5A7C0C {
    u8 pad00[0x235F0];
    Frame5A7C0C mFrame;  // 0x235F0
};

struct EntityList5A7C0C {
    s32 mCount;               // 0x00
    u8 pad04[4];
    Entity5A7C0C** mItems;    // 0x08
};

typedef u64 U64A4_5A7C0C __attribute__((aligned(4)));

struct Recent5A7C0C {
    u32 mIdA;    // 0x00
    u32 mIdB;    // 0x04
    f32 mTime;   // 0x08
    u32 mFlags;  // 0x0C
};

struct Self5A7C0C {
    EntityList5A7C0C* mEntities;  // 0x000
    u8 pad008[8];
    s32 mTarget;                  // 0x010
    u8 pad014[0xBB4 - 0x14];
    U64A4_5A7C0C mFilter;         // 0xBB4
    u8 padBBC[0xBDC - 0xBBC];
    f32 mMargin;                  // 0xBDC
    u8 padBE0[4];
    u32 mMask;                    // 0xBE4
    u8 padBE8[8];
    u8 mReqFlags[4];              // 0xBF0
    u32 mReqIds[4];               // 0xBF4
    f32 mFilterValue;             // 0xC04
    u32 mLayers;                  // 0xC08
    u8 padC0C[8];
    s32 mRecentCount;             // 0xC14
    Recent5A7C0C mRecent[15];     // 0xC18
    u8 padD08[0xD13 - 0xD08];
    u8 mFlag;                     // 0xD13
};
static_assert(__builtin_offsetof(Self5A7C0C, mFlag) == 0xD13);
static_assert(__builtin_offsetof(Self5A7C0C, mRecentCount) == 0xC14);

struct Filter5A7C0C {
    U64A4_5A7C0C mValue;  // 0x00
    f32 mExtra;           // 0x08
};

struct Box5A7C0C {
    f32 mMin[3];  // 0x00
    f32 mMax[3];  // 0x0C
};

struct Result5A7C0C {
    f32 mPos[3];  // 0x00
    u8 mValid;    // 0x0C
    ~Result5A7C0C() {}
};

u32 Collect19FF48(Entity5A7C0C* e, PtrVec5A7C0C* out, const Vec3f* at, u32 flags, u32 mask, u32 flag,
                  const u8* reqFlags, const u32* reqIds, u32 layers, u32 one) __asm__("Fn_710019FF48");  // 0x710019FF48
Cand5A7C0C* Fallback1A15E4(Entity5A7C0C* e, const Vec3f* at, u32 flags, u32 mask, u32 flag, const u8* reqFlags,
                           const u32* reqIds, u32 layers, f32 margin, u32 one, u32 zero0, u32 zero1)
    __asm__("Fn_71001A15E4");  // 0x71001A15E4
u32 CollectBox1BA6EC(Entity5A7C0C* e, PtrVec5A7C0C* out, const Box5A7C0C* box, u32 flags, u32 mask, u32 flag,
                     const u8* reqFlags, const u32* reqIds, u32 layers, u32 one) __asm__("Fn_71001BA6EC");  // 0x71001BA6EC
void PushCand5A7C0C(PtrVec5A7C0C* v, Cand5A7C0C* const* p) __asm__("Fn_71001BAB54");  // 0x71001BAB54
u32 Accept5A7C0C(Entity5A7C0C* e, Cand5A7C0C* a, Cand5A7C0C* b, u64 flags, Filter5A7C0C* filter)
    __asm__("_Z9Get22B478P9Obj22B478PhS1_jS1_");  // 0x710022B478
Result5A7C0C Find5A7C0C(Entity5A7C0C* e, const PtrVec5A7C0C* first, const PtrVec5A7C0C* second, u32 mode,
                        const Vec3f* pos, u32 flags, u32 mask, u32 flag, const u8* reqFlags, const u32* reqIds,
                        Filter5A7C0C* filter) __asm__("_Z10Init5A81ECP9Obj5A81ECPhS1_mmmmmmmmffffffff");  // 0x71005A81EC

extern const f32 kRaise5A7C0C __asm__("g_71013BECC4");  // 0x71013BECC4

[[gnu::always_inline]] inline void InitVec5A7C0C(PtrVec5A7C0C* v) {
    v->mCount = 0;
    v->mOnHeap = 0;
    v->mInlineCount = 0;
    v->mHeapCount = 0;
    v->mHeapCapacity = 0;
    v->mHeapData = nullptr;
    v->mItems = v->mInline;
}

// the point in the frame's local space (the rows are a rotation)
[[gnu::always_inline]] inline Vec3f ToLocal5A7C0C(const Mtx34& m, const Vec3f* p) {
    f32 dx = p->x - m.m[0][3];
    f32 dy = p->y - m.m[1][3];
    f32 dz = p->z - m.m[2][3];
    Vec3f out;
    out.x = m.m[0][0] * dx + m.m[1][0] * dy + m.m[2][0] * dz;
    out.y = m.m[0][1] * dx + m.m[1][1] * dy + m.m[2][1] * dz;
    out.z = m.m[0][2] * dx + m.m[1][2] * dy + m.m[2][2] * dz;
    return out;
}

u32 Connect5A7C0C(Self5A7C0C* self, const Vec3f* from, Vec3f* to, u32 flags) __asm__("Fn_71005A7C0C");

// 0x71005A7C0C
u32 Connect5A7C0C(Self5A7C0C* self, const Vec3f* from, Vec3f* to, u32 flags) {
    s32 target = self->mTarget;
    if (target == -1)
        return 1;
    EntityList5A7C0C* list = self->mEntities;
    Entity5A7C0C* e = nullptr;
    for (Entity5A7C0C **it = list->mItems, **end = it + list->mCount; it != end; ++it) {
        if ((*it)->mFrame.mId == target) {
            e = *it;
            break;
        }
    }
    if (!e)
        return 1;
    Frame5A7C0C* frame = &e->mFrame;
    Vec3f localFrom = ToLocal5A7C0C(frame->mMatrix, from);
    Vec3f localTo = ToLocal5A7C0C(frame->mMatrix, to);
    Vec3f atFrom = localFrom;
    Vec3f atTo = localTo;
    bool flag = self->mFlag != 0;
    if (!(flags & 6) || !flag) {
        atFrom.y += 2.0f;
        atTo.y += 2.0f;
    }
    u32 result;
    PtrVec5A7C0C as;
    InitVec5A7C0C(&as);
    if (!Collect19FF48(e, &as, &atFrom, flags, self->mMask, flag, self->mReqFlags, self->mReqIds,
                       self->mLayers, 1)) {
        Cand5A7C0C* c = Fallback1A15E4(e, &localFrom, flags, self->mMask, self->mFlag, self->mReqFlags,
                                       self->mReqIds, self->mLayers, self->mMargin, 1, 0, 0);
        if (!c) {
            HeapFree(as.mHeapData);
            return 2;
        }
        PushCand5A7C0C(&as, &c);
    }
    {
        PtrVec5A7C0C bs;
        InitVec5A7C0C(&bs);
        u32 mode = 1;
        if (!Collect19FF48(e, &bs, &atTo, flags, self->mMask, self->mFlag, self->mReqFlags, self->mReqIds,
                           self->mLayers, 1)) {
            Cand5A7C0C* c = Fallback1A15E4(e, &localTo, flags, self->mMask, self->mFlag, self->mReqFlags,
                                           self->mReqIds, self->mLayers, self->mMargin, 1, 0, 0);
            if (!c) {
                result = 3;
                goto done;
            }
            PushCand5A7C0C(&bs, &c);
            mode = 0;
        }
        if (as.mCount >= 1 && bs.mCount >= 1) {
            for (s32 i = 0; i < as.mCount; i++) {
                for (s32 j = 0; j < bs.mCount; j++) {
                    Cand5A7C0C* a = as.mItems[i];
                    Cand5A7C0C* b = bs.mItems[j];
                    if (a == b)
                        goto search;
                    s32 n = self->mRecentCount;
                    bool blocked = false;
                    for (Recent5A7C0C *r = self->mRecent, *rend = r + n; r != rend; ++r) {
                        if (r->mIdA == a->mId && r->mIdB == b->mId && r->mFlags == flags &&
                            frame->mTime - r->mTime <= 0.5f) {
                            blocked = true;
                            break;
                        }
                    }
                    if (blocked)
                        continue;
                    Filter5A7C0C filter;
                    filter.mValue = self->mFilter;
                    filter.mExtra = self->mFilterValue;
                    if (Accept5A7C0C(e, a, b, flags, &filter) == 0)
                        goto search;
                }
            }
        }
        {
            f32 r = self->mMargin;
            Box5A7C0C box;
            box.mMin[0] = localTo.x - r;
            box.mMin[1] = localTo.y - r;
            box.mMin[2] = localTo.z - r;
            box.mMax[0] = r + localTo.x;
            box.mMax[1] = r + localTo.y;
            box.mMax[2] = r + localTo.z;
            bs.mCount = 0;
            bs.mInlineCount = 0;
            bs.mHeapCount = 0;
            mode = 0;
            if (!CollectBox1BA6EC(e, &bs, &box, flags, self->mMask, self->mFlag, self->mReqFlags, self->mReqIds,
                                  self->mLayers, 1)) {
                result = 3;
                goto done;
            }
        }
    search : {
        Filter5A7C0C filter;
        filter.mValue = self->mFilter;
        filter.mExtra = self->mFilterValue;
        Result5A7C0C found = Find5A7C0C(e, &as, &bs, mode, &localTo, flags, self->mMask, self->mFlag,
                                        self->mReqFlags, self->mReqIds, &filter);
        if (!found.mValid) {
            result = 4;
        } else {
            result = 0;
            found.mPos[1] = found.mPos[1] + kRaise5A7C0C;
            Vec3f p = {found.mPos[0], found.mPos[1], found.mPos[2]};
            *to = MulPoint2BFE58(frame->mMatrix, p);
        }
    }
    done:
        HeapFree(bs.mHeapData);
    }
    HeapFree(as.mHeapData);
    return result;
}
