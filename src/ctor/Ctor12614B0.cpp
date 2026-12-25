// Picks up to 16 points of a ring (the result, a ring of 16 points). One point is copied; mode 0 draws
// random picks (Fn_7100985BE8 over a Record708424) until the result is full; other modes turn every point
// into the camera's frame (+0x6F0268 -> +0x20 -> +0x38 matrix, identity without camera), record it with
// its angle (Fn_7100641FE0) and distance (Fn_71012619D4) and order the records: 1 / 3 / 4 sort them
// (QuickSortRec1261A80 / 1D80 / 1FE0; 3 and 4 then interleave them from the ends or the middle), 2 / 5 / 6
// arrange them in place (Init1261C00 / 1262160 / 12622A0). The ordered points fill the result, the oldest
// dropping out when it is full. Names are guesses.
#include "types.h"

void Free(void* ptr);  // 0x7100002A38

struct Vec3_12614B0 {
    f32 x, y, z;
};

struct Ring12614B0 {
    s32 mCount;                  // 0x00
    Vec3_12614B0 mItems[16];     // 0x04
    Vec3_12614B0* mHead;         // 0xC8
    Vec3_12614B0* mTail;         // 0xD0
};
static_assert(sizeof(Ring12614B0) == 0xD8);

struct Rec12614B0 {
    Vec3_12614B0 mPos;  // 0x00
    f32 mAngle;         // 0x0C
    f32 mDistance;      // 0x10
};
static_assert(sizeof(Rec12614B0) == 0x14);

// records with room for 16 inside
struct Recs12614B0 {
    s32 mCount;         // 0x000
    u8 mOnHeap;         // 0x004
    s32 mInlineCount;   // 0x008
    u8 mInline[0x144];  // 0x00C
    u64 mHeap;          // 0x150
    void* mHeapData;    // 0x158
    Rec12614B0* mData;  // 0x160
};
static_assert(sizeof(Recs12614B0) == 0x168);

struct Record708424 {
    Record708424(s32 size);  // 0x7100708424
    u8 _00[0x60];
    void* mHeapData;  // 0x60
    u8 _68[0x100];
};

struct Camera12614B0 {
    u8 _00[0x38];
    f32* mMatrix;  // 0x38
};

struct Entity12614B0 {
    u8 _00[0x20];
    u8* mPart;  // 0x20 (+0x90 the random source)
};

f32 SafeNormalize12614B0(Vec3_12614B0* v) __asm__("_Z19SafeNormalize73A394P9AudioVec3");
f32 Angle12614B0(f32 x, f32 z) __asm__("Fn_7100641FE0");
void AddRec12614B0(Recs12614B0* r, const Vec3_12614B0* p, const f32* angle, const f32* dist) __asm__("Fn_71012619D4");
void PushRec12614B0(Recs12614B0* r, const Rec12614B0* rec) __asm__("Fn_7101261EFC");
void AssignRecs12614B0(Recs12614B0* r, Recs12614B0* other) __asm__("Fn_7101261F84");
s32 Pick12614B0(Record708424* r, u8* source) __asm__("Fn_7100985BE8");
void SortA12614B0(Rec12614B0* first, Rec12614B0* last) __asm__("_Z19QuickSortRec1261A80P15QSortRec1261A80S0_");
void SortB12614B0(Rec12614B0* first, Rec12614B0* last) __asm__("_Z19QuickSortRec1261D80P15QSortRec1261A80S0_");
void SortC12614B0(Rec12614B0* first, Rec12614B0* last) __asm__("_Z19QuickSortRec1261FE0P15QSortRec1261A80S0_");
void ArrangeA12614B0(Rec12614B0* first, Rec12614B0* last) __asm__("_Z11Init1261C00P10Obj1261C00Phf");
void ArrangeB12614B0(Rec12614B0* first, Rec12614B0* last) __asm__("_Z11Init1262160P10Obj1262160Phf");
void ArrangeC12614B0(Rec12614B0* first, Rec12614B0* last) __asm__("_Z11Init12622A0P10Obj12622A0Phf");

Ring12614B0 Init12614B0(u8* self, Entity12614B0* entity, Ring12614B0* src, u32 mode) __asm__("_Z11Init12614B0P10Obj12614B0PhS1_mf");

namespace {

[[gnu::always_inline]] inline void Put(Ring12614B0* r, const Vec3_12614B0& p) {
    s32 n = r->mCount;
    *r->mTail = p;
    Vec3_12614B0* t = r->mTail + 1;
    if (t == r->mItems + 16)
        t = r->mItems;
    r->mTail = t;
    if (n == 16)
        r->mHead = t;
    else
        r->mCount++;
}

[[gnu::always_inline]] inline void InitRecs(Recs12614B0* l) {
    l->mCount = 0;
    l->mOnHeap = 0;
    l->mInlineCount = 0;
    l->mHeap = 0;
    l->mHeapData = nullptr;
    l->mData = (Rec12614B0*)l->mInline;
}

}  // namespace

// M: equiv REAL-EQUAL (tools/synth/Fn12614B0.py, 160 states, 98 % covered); 22 of 24 mutations differ (18 of
// them in the calls or their arguments), one executed survives.
// 0x71012614B0
Ring12614B0 Init12614B0(u8* self, Entity12614B0* entity, Ring12614B0* src, u32 mode) {
    Ring12614B0 out;
    out.mCount = 0;
    out.mHead = out.mItems;
    out.mTail = out.mItems;
    s32 n = src->mCount;
    if (n == 0)
        return out;
    if (n == 1) {
        out.mItems[0] = *src->mHead;
        out.mTail = &out.mItems[1];
        out.mCount = 1;
        return out;
    }
    if (mode == 0) {
        Record708424 rec(n);
        if (out.mCount != 16) {
            u8* source = entity->mPart + 0x90;
            source = *(u8**)source;
            do {
                s32 i = Pick12614B0(&rec, source);
                Vec3_12614B0* h = src->mHead;
                s64 room = (s64)(src->mItems + 16 - h);
                const Vec3_12614B0& p = h[room > i ? (s64)i : (s64)i - 16];
                Put(&out, p);
            } while (out.mCount != 16);
        }
        Free(rec.mHeapData);
        return out;
    }
    Recs12614B0 list;
    InitRecs(&list);
    f32 m[12];
    if (Camera12614B0* cam = *(Camera12614B0**)(*(u8**)(self + 0x6F0268) + 0x20)) {
        const f32* c = cam->mMatrix;
        for (int k = 0; k < 12; k++)
            m[k] = c[k];
    } else {
        for (int k = 0; k < 12; k++)
            m[k] = 0.0f;
        m[0] = m[5] = m[10] = 1.0f;
    }
    if (Vec3_12614B0* e = src->mHead) do {
        Vec3_12614B0 p = *e;
        f32 dx = p.x - m[3];
        f32 dy = p.y - m[7];
        f32 dz = p.z - m[11];
        Vec3_12614B0 v;
        v.x = m[0] * dx + m[4] * dy + m[8] * dz;
        v.y = m[1] * dx + m[5] * dy + m[9] * dz;
        v.z = m[2] * dx + m[6] * dy + m[10] * dz;
        f32 dist = SafeNormalize12614B0(&v);
        f32 angle = Angle12614B0(v.x, v.z);
        AddRec12614B0(&list, &p, &angle, &dist);
        e = e + 1 == src->mItems + 16 ? src->mItems : e + 1;
    } while (e != src->mTail);
    switch (mode) {
    case 1:
        SortA12614B0(list.mData, list.mData + list.mCount);
        break;
    case 2:
        ArrangeA12614B0(list.mData, list.mData + list.mCount);
        break;
    case 3: {
        SortB12614B0(list.mData, list.mData + list.mCount);
        Recs12614B0 l2;
        InitRecs(&l2);
        s32 cnt = list.mCount;
        s32 half = cnt / 2;
        s32 d = cnt - 1;
        s32 s = cnt - half - 1 > half ? d : 0;
        if (s >= 0 && s < cnt) {
            for (;;) {
                PushRec12614B0(&l2, &list.mData[(u32)s]);
                if (s == half)
                    break;
                s32 sgn = d >= 1 ? 1 : -1;
                s += d;
                if (s < 0)
                    break;
                d = sgn - d;
                if (s >= list.mCount)
                    break;
            }
        }
        AssignRecs12614B0(&list, &l2);
        Free(l2.mHeapData);
        break;
    }
    case 4: {
        SortC12614B0(list.mData, list.mData + list.mCount);
        Recs12614B0 l2;
        InitRecs(&l2);
        s32 cnt = list.mCount;
        s32 half = cnt / 2;
        s32 last = cnt - half - 1 > half ? cnt - 1 : 0;
        if (cnt >= -1 && half < cnt) {
            s32 s = half;
            s32 d = 1;
            for (;;) {
                PushRec12614B0(&l2, &list.mData[(u32)s]);
                if (s == last)
                    break;
                s32 sgn = d >= 1 ? -1 : 1;
                s += d;
                if (s < 0)
                    break;
                d = sgn - d;
                if (s >= list.mCount)
                    break;
            }
        }
        AssignRecs12614B0(&list, &l2);
        Free(l2.mHeapData);
        break;
    }
    case 5:
        ArrangeB12614B0(list.mData, list.mData + list.mCount);
        break;
    case 6:
        ArrangeC12614B0(list.mData, list.mData + list.mCount);
        break;
    default:
        break;
    }
    for (s64 i = 0; i < list.mCount; i++)
        Put(&out, list.mData[i].mPos);
    Free(list.mHeapData);
    return out;
}
