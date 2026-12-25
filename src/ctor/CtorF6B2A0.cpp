// Whether the owner's 0x21C57D2B target (+0x94, only while +0x804 is clear) can be reached along the owner's
// direction (+0x648): the target's record shape (or the owner's own shape at +0x678) is swept from the record's
// transform (quaternion +0x40, position +0x28 relative to the origin +0x120) along the normalized direction, its
// length scaled by a constant (Fn_7100091E70). The first contact that counts (material B or C, or not A and
// shallow enough) decides: reachable unless its record's flags hit one of two masks. Names are guesses.
// Status M: equiv REAL-EQUAL (98 % / 97 %) with tools/synth/FnF6B2A0.py; 22 of 24 mutants noticed, the other two
// change hit list fields the sweep overwrites or never reads.
#include "audio/AudioVec.h"
#include "game/EntityWorld.h"
#include "util/Heap.h"
#include "util/SharedPtr.h"

extern const f32 kDepthF6B2A0 __asm__("g_71013BE978");       // 0x71013BE978
extern const f32 kSweepDepthF6B2A0 __asm__("g_71013BE8B0");  // 0x71013BE8B0
extern const f32 kLengthScaleF6B2A0 __asm__("g_71013BEC98"); // 0x71013BEC98
extern const u32 gMaterialAF6B2A0 __asm__("g_71019C343C");   // 0x71019C343C
extern const u32 gMaterialBF6B2A0 __asm__("g_71019C3464");   // 0x71019C3464
extern const u32 gMaterialCF6B2A0 __asm__("g_71019C3450");   // 0x71019C3450
extern const u32 gMaskAF6B2A0 __asm__("g_7101827618");       // 0x7101827618
extern const u32 gMaskBF6B2A0 __asm__("g_7101827610");       // 0x7101827610

struct MtxF6B2A0 {
    f32 m[3][4];
};

struct HalfF6B2A0 {
    u8 _00[8];
    f32 mA[2];       // 0x08
    u8 _10[0x0C];
    u32 mMaterial;   // 0x1C
    u8 _20[0x10];
    u32 mId;         // 0x30
    u8 _34[4];
    f32 mB[2];       // 0x38
    u8 _40[4];
    u8 mUseB;        // 0x44
    u8 _45[3];
};
static_assert(sizeof(HalfF6B2A0) == 0x48);

struct ContactF6B2A0 {
    HalfF6B2A0 mHalf[2];
};

template <typename T, s32 N>
struct HybridVecF6B2A0 {
    s32 mCount;         // 0x00
    u8 mOnHeap;         // 0x04
    u8 pad05[3];
    s32 mInlineCount;   // 0x08
    T mInline[N];       // 0x0C
    u8 padInline[4];
    s32 mHeapCount;
    s32 mHeapCapacity;
    T* mHeapData;
    T* mItems;

    [[gnu::always_inline]] void Init() {
        mCount = 0;
        mOnHeap = 0;
        mInlineCount = 0;
        mHeapCount = 0;
        mHeapCapacity = 0;
        mHeapData = nullptr;
        mItems = mInline;
    }
};
struct RangeF6B2A0 {
    s32 mFirst;
    s32 mLast;
};
struct PackedF6B2A0 {
    f32 v[3];
};
struct HitsF6B2A0 {
    HybridVecF6B2A0<RangeF6B2A0, 4> mRanges;        // 0x000
    HybridVecF6B2A0<ContactF6B2A0, 16> mContacts;   // 0x048
    HybridVecF6B2A0<PackedF6B2A0, 48> mNormals;     // 0x970
    s32 mLast;                                      // 0xBD8

    ~HitsF6B2A0() {
        HeapFree(mNormals.mHeapData);
        HeapFree(mContacts.mHeapData);
        HeapFree(mRanges.mHeapData);
    }
};
static_assert(__builtin_offsetof(HitsF6B2A0, mContacts) == 0x48);
static_assert(__builtin_offsetof(HitsF6B2A0, mNormals) == 0x970);
static_assert(__builtin_offsetof(HitsF6B2A0, mLast) == 0xBD8);

struct ShapeF6B2A0 {
    u8 _00[8];
    u32 mId;  // 0x08
};

struct RecordF6B2A0 {
    u32 mHandle;                    // 0x000
    u8 _004[0x28 - 0x4];
    f64 mPos[3];                    // 0x028
    f32 mRot[4];                    // 0x040, w x y z
    u8 _050[0x120 - 0x50];
    f64 mOrigin[3];                 // 0x120
    u8 _138[0x160 - 0x138];
    u32 mFlags;                     // 0x160
    u8 _164[4];
    TSharedPtr<ShapeF6B2A0> mShape; // 0x168
    u8 _178[0x198 - 0x178];
    void* mFilterA;                 // 0x198
    u8 _1A0[8];
    void* mFilterB;                 // 0x1A8
};
static_assert(__builtin_offsetof(RecordF6B2A0, mShape) == 0x168);

struct ObjF6B2A0 {
    u8 _000[0x94];
    u32 mTarget;                    // 0x094
    u8 _098[0x648 - 0x98];
    AudioVec3 mDir;                 // 0x648
    u8 _654[0x678 - 0x654];
    TSharedPtr<ShapeF6B2A0> mShape; // 0x678
    u8 _688[0x804 - 0x688];
    u8 mBusy;                       // 0x804
};
static_assert(__builtin_offsetof(ObjF6B2A0, mBusy) == 0x804);

u32 SweepF6B2A0(RecordTable* scene, ShapeF6B2A0* shape, const MtxF6B2A0* at, void* filterA, void* filterB,
                u32 self, const AudioVec3* dir, f32* length, HitsF6B2A0* hits) __asm__("Fn_7100091E70");

bool ReachableF6B2A0(ObjF6B2A0* self, EntityWorld* world) __asm__("Fn_7100F6B2A0");

static inline RecordF6B2A0* RecordOfF6B2A0(RecordTable* rt, u32 h) {
    if (h == 0xFFFFFFFF)
        return nullptr;
    RecordF6B2A0* r = (RecordF6B2A0*)rt->mRecords[h & 0x7FF];
    if (!r || r->mHandle != h)
        return nullptr;
    return r;
}

// 0x7100F6B2A0
bool ReachableF6B2A0(ObjF6B2A0* self, EntityWorld* world) {
    bool reachable = false;
    u32 th = self->mTarget;
    EntityBase* e;
    RecordTable* rt;
    RecordF6B2A0* rec;
    if (!(th == 0xFFFFFFFF || !(e = world->mEntries[th & 0x1FFFF].mEntity) || e->mHandle != th ||
          (e->mFlags & 6) != 2 || (e->GetTypeId() != 0x21C57D2B) | (self->mBusy != 0) || !(rt = world->mRecords) ||
          !(rec = RecordOfF6B2A0(rt, e->mLinkHandle)))) {

    float32x2_t xy = vld1_f32(&self->mDir.x);
    float32x2_t ndir = vdup_n_f32(0.0f);
    f32 nz = 0.0f;
    f32 nlen = 0.0f;
    {
        f32 x = vget_lane_f32(xy, 0), y = vget_lane_f32(xy, 1);
        if (IsFiniteF(x) && IsFiniteF(y)) {
            f32 z = self->mDir.z;
            if (IsFiniteF(z) && x * x + y * y + z * z >= kSegmentEpsilon) {
                float32x4_t q = vcombine_f32(xy, vcreate_f32((u64)__builtin_bit_cast(u32, z)));
                float32x2_t sq = LengthSq2(q);
                float32x2_t rs = Rsqrt2(sq);
                float32x4_t n = vmulxq_lane_f32(q, rs, 0);
                nlen = kLengthScaleF6B2A0 * vget_lane_f32(vmul_f32(sq, rs), 0);
                ndir = vget_low_f32(n);
                nz = vgetq_lane_f32(n, 2);
            }
        }
    }

    AudioVec3 dir;
    HitsF6B2A0 hits;
    f32 length;
    hits.mRanges.Init();
    hits.mContacts.Init();
    hits.mNormals.Init();
    hits.mLast = -1;
    TSharedPtr<ShapeF6B2A0> shape(self->mShape.mPtr ? self->mShape : rec->mShape);

    MtxF6B2A0 at;
    vst1_f32(&dir.x, ndir);
    dir.z = nz;
    length = nlen;
    {
        f32 w = rec->mRot[0], x = rec->mRot[1], y = rec->mRot[2], z = rec->mRot[3];
        f32 x2 = x + x, y2 = y + y, z2 = z + z;
        f32 xx = x * x2, wx = w * x2, yy = y * y2, wy = w * y2, ww = w * z2;
        f32 xy = x2 * y, xz = x2 * z, yz = y2 * z, zz = z * z2;
        at.m[0][0] = 1.0f - yy - zz;
        at.m[0][1] = xy - ww;
        at.m[0][2] = xz + wy;
        at.m[0][3] = (f32)(rec->mPos[0] - rec->mOrigin[0]);
        at.m[1][0] = xy + ww;
        at.m[1][1] = 1.0f - xx - zz;
        at.m[1][2] = yz - wx;
        at.m[1][3] = (f32)(rec->mPos[1] - rec->mOrigin[1]);
        at.m[2][0] = xz - wy;
        at.m[2][1] = wx + yz;
        at.m[2][2] = 1.0f - xx - yy;
        at.m[2][3] = (f32)(rec->mPos[2] - rec->mOrigin[2]);
    }

    if (SweepF6B2A0(rt, shape.mPtr, &at, rec->mFilterA, rec->mFilterB, rec->mHandle, &dir, &length, &hits)) {
        for (ContactF6B2A0 *c = hits.mContacts.mItems, *ce = c + hits.mContacts.mCount; c != ce; ++c) {
            HalfF6B2A0* h = &c->mHalf[0];
            if (!(c->mHalf[0].mId != shape.mPtr->mId))  // warm 100
                h = &c->mHalf[1];  // warm 100
            const f32* v = h->mUseB ? h->mB : h->mA;
            u32 m = h->mMaterial;
            if (!(m == gMaterialBF6B2A0 || m == gMaterialCF6B2A0 ||
                  (m != gMaterialAF6B2A0 && (v[1] <= kDepthF6B2A0 || v[1] < kSweepDepthF6B2A0))))
                continue;
            RecordF6B2A0* r = RecordOfF6B2A0(rt, h->mId);
            reachable = !(r && ((r->mFlags & gMaskAF6B2A0) || (gMaskBF6B2A0 & r->mFlags)));
            break;
        }
    }
    }
    return reachable;
}
