// Sweeps a probe from a start point along dir * length (finite and not too short, else 0): the sweep
// (Fn_7100091E70 without a shape, Init4BE6E0 with one) fills a hit list of ranges over contacts (two
// halves of 0x48 bytes; the second when the first has no id) with vertex normals. On a hit (2) the end
// position is the start moved to the hit distance plus a skin (only when the distance is not tiny), the
// travelled fraction goes to a8, and the direction is bent along every contact plane it points into
// (consecutive contacts with the same vertex normal count once), the first such plane normal goes to a7.
// Returns 1 on a hit, else 0. Names are guesses.
// equiv: REAL-EQUAL with tools/synth/Probe4BDF90.py (MP4_EQUIV_INTRET=1, --real --no-step-in), 76 % / 87 %; breaks
// of the bend, the facing test, the range count, the contact half and the skin come out DIFFERENT.
#include "audio/AudioVec.h"
#include "audio/Curve.h"
#include "util/Heap.h"

extern "C" int __cxa_guard_acquire(u64* guard);
extern "C" void __cxa_guard_release(u64* guard);

struct Range4BDF90 {
    s32 mFirst;  // 0x00
    s32 mLast;   // 0x04
};

struct Half4BDF90 {
    u32 m00;        // 0x00
    s16 mVertex;    // 0x04
    u8 pad06[2];
    f32 mNormal[3]; // 0x08
    u8 pad14[0x20];
    s32 mId;        // 0x34
    u8 pad38[0x10];
};
static_assert(sizeof(Half4BDF90) == 0x48);

struct Contact4BDF90 {
    Half4BDF90 mHalf[2];  // 0x00
};

template <typename T, s32 N>
struct HybridVec4BDF90 {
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

struct Packed4BDF90 {
    f32 v[3];
};

struct Hits4BDF90 {
    HybridVec4BDF90<Range4BDF90, 4> mRanges;       // 0x000
    HybridVec4BDF90<Contact4BDF90, 16> mContacts;  // 0x048
    HybridVec4BDF90<Packed4BDF90, 48> mNormals;    // 0x970
    s32 mLast;                                     // 0xBD8
};
static_assert(__builtin_offsetof(Hits4BDF90, mContacts) == 0x48);
static_assert(__builtin_offsetof(Hits4BDF90, mNormals) == 0x970);
static_assert(__builtin_offsetof(Hits4BDF90, mLast) == 0xBD8);

typedef u64 U64A4_4BDF90 __attribute__((aligned(4)));

struct ProbeArgs4BDF90 {
    const void* mVtable;   // 0x00
    u64 m08;               // 0x08
    u32 m10[3];            // 0x10
    U64A4_4BDF90 m1C;      // 0x1C
    U64A4_4BDF90 mStart[2];  // 0x24
    u32 m34;               // 0x34
    u8 m38;                // 0x38
};

struct OptNormal4BDF90 {
    AudioVec3 mValue;  // 0x00
    u8 mValid;         // 0x0C
};

extern const u8 gProbeVtable4BDF90[] __asm__("g_710179FBD0");   // 0x710179FBD0
extern const u8 gFilterVtable4BDF90[] __asm__("g_710179FB90");  // 0x710179FB90
extern const char kTag4BDF90[] __asm__("g_71013C0168");         // 0x71013C0168
extern const u32 kInit4BDF90 __asm__("g_71013CB294");           // 0x71013CB294
extern const f32 kTiny4BDF90 __asm__("g_71013BEE20");           // 0x71013BEE20
extern const f32 kSkin4BDF90 __asm__("g_71013BE6C0");           // 0x71013BE6C0
extern const f32 kSame4BDF90 __asm__("g_71013BEE0C");           // 0x71013BEE0C
extern const void* gFilter4BDF90 __asm__("g_7101874660");       // 0x7101874660, a static filter object
extern u64 gFilterGuard4BDF90 __asm__("g_7101874668");          // 0x7101874668

u32 Sweep091E70(void* self, ProbeArgs4BDF90* probe, const char* tag, const void* filter, u64 a4, s32 mask,
                const AudioVec3* dir, f32* length, Hits4BDF90* hits) __asm__("Fn_7100091E70");  // 0x7100091E70
u32 SweepShape4BE6E0(void* self, ProbeArgs4BDF90* probe, const char* tag, void* shape, const void* filter,
                     const AudioVec3* dir, f32* length, Hits4BDF90* hits, f32 f0)
    __asm__("_Z10Init4BE6E0P9Obj4BE6E0PhmS1_mmmmf");  // 0x71004BE6E0

// dir bent along a plane it points into; the first such normal is kept
[[gnu::always_inline]] inline void Bend4BDF90(AudioVec3* cur, OptNormal4BDF90* first, const Half4BDF90* h) {
    const f32* n = h->mNormal;
    f32 s = -(cur->x * n[0]) - cur->y * n[1] - cur->z * n[2];
    if (s > 0.0f) {
        if (!first->mValid) {
            first->mValid = 1;
            __builtin_memcpy(&first->mValue, n, 12);
        }
        f32 tx = s * n[0];
        f32 ty = s * n[1];
        f32 tz = s * n[2];
        f32 x = cur->x + tx;
        f32 y = cur->y + ty;
        f32 z = cur->z + tz;
        cur->x = tx + x;
        cur->y = ty + y;
        cur->z = tz + z;
    }
}

u32 Probe4BDF90(void* self, void* shape, u64 a2, const AudioVec3* start, const AudioVec3* dir, AudioVec3* outDir,
                AudioVec3* outPos, OptNormal4BDF90* outNormal, f32* outFraction, f32 length)
    __asm__("Fn_71004BDF90");

// 0x71004BDF90
u32 Probe4BDF90(void* self, void* shape, u64 a2, const AudioVec3* start, const AudioVec3* dir, AudioVec3* outDir,
                AudioVec3* outPos, OptNormal4BDF90* outNormal, f32* outFraction, f32 length) {
    if (!(__atomic_load_n((u8*)&gFilterGuard4BDF90, __ATOMIC_ACQUIRE) & 1) && __cxa_guard_acquire(&gFilterGuard4BDF90)) {
        gFilter4BDF90 = gFilterVtable4BDF90;
        __cxa_guard_release(&gFilterGuard4BDF90);
    }
    AudioVec3 delta;
    delta.x = dir->x * length;
    delta.y = dir->y * length;
    delta.z = dir->z * length;
    if (!CanNormalize(delta))
        return 0;
    // the frame order of the original: the shape sweep's copy of the direction, the direction, the
    // distance, the hits
    struct {
        AudioVec3 unitCopy;
        u32 pad;
        AudioVec3 unit;
        f32 dist;
        Hits4BDF90 hits;
    } l;
    Hits4BDF90& hits = l.hits;
    hits.mRanges.Init();
    hits.mContacts.Init();
    hits.mNormals.Init();
    hits.mLast = -1;
    float32x4_t q = ToVec4(delta);
    float32x2_t sq = LengthSq2(q);
    float32x2_t e = Rsqrt2(sq);
    float32x4_t unit4 = vmulxq_lane_f32(q, e, 0);
    float32x2_t len2 = vmul_f32(sq, e);
    AudioVec3 unit = FromVec4(unit4);
    l.dist = vget_lane_f32(len2, 0);
    ProbeArgs4BDF90 probe;
    probe.mVtable = gProbeVtable4BDF90;
    probe.m08 = (u64)-1;
    probe.m1C = (u64)-1;
    __builtin_memcpy(probe.mStart, start, 16);
    probe.m10[0] = kInit4BDF90;
    probe.m10[1] = kInit4BDF90;
    probe.m10[2] = kInit4BDF90;
    probe.m34 = 0;
    probe.m38 = 0;
    u32 r;
    if (!shape) {
        l.unit = unit;
        r = Sweep091E70(self, &probe, kTag4BDF90, &gFilter4BDF90, a2, -1, &l.unit, &l.dist, &hits);
    } else {
        l.unitCopy = unit;
        r = SweepShape4BE6E0(self, &probe, kTag4BDF90, shape, &gFilter4BDF90, &l.unitCopy, &l.dist, &hits, l.dist);
    }
    u32 result = 0;
    if (r == 2) {
        f32 d = l.dist;
        f32 px, py, pz;
        if (d > kTiny4BDF90) {
            f32 t = d + kSkin4BDF90;
            f32 ox = t * unit.x;
            f32 oy = t * unit.y;
            f32 oz = unit.z * t;
            px = ox + start->x;
            py = oy + start->y;
            pz = oz + start->z;
        } else {
            px = start->x;
            py = start->y;
            pz = start->z;
        }
        outPos->x = px;
        outPos->y = py;
        outPos->z = pz;
        f32 len0 = vget_lane_f32(len2, 0);
        *outFraction = (len0 - d) * CurveRecip(len0);
        *outDir = *dir;
        outNormal->mValid = 0;
        for (Range4BDF90 *rg = hits.mRanges.mItems, *rend = rg + hits.mRanges.mCount; rg != rend; ++rg) {
            s32 first = rg->mFirst;
            s32 n = first == -1 ? 0 : rg->mLast - first + 1;
            if (n < 1)
                continue;
            Contact4BDF90* c = &hits.mContacts.mItems[first];
            Half4BDF90* h = c->mHalf[0].mId != -1 ? &c->mHalf[0] : &c->mHalf[1];
            if (n == 1) {
                Bend4BDF90(outDir, outNormal, h);
                continue;
            }
            const Packed4BDF90* v = &hits.mNormals.mItems[h->mVertex];
            f32 vx = v->v[0], vy = v->v[1], vz = v->v[2];
            Bend4BDF90(outDir, outNormal, h);
            for (s32 k = 1; k != n; k++) {
                Contact4BDF90* ck = &hits.mContacts.mItems[rg->mFirst + k];
                Half4BDF90* hk = ck->mHalf[0].mId != -1 ? &ck->mHalf[0] : &ck->mHalf[1];
                const Packed4BDF90* w = &hits.mNormals.mItems[hk->mVertex];
                f32 wx = w->v[0], wy = w->v[1], wz = w->v[2];
                if (__builtin_fabsf(wx - vx) >= kSame4BDF90 || __builtin_fabsf(wy - vy) >= kSame4BDF90 ||
                    __builtin_fabsf(wz - vz) >= kSame4BDF90)
                    Bend4BDF90(outDir, outNormal, hk);
                vx = wx;
                vy = wy;
                vz = wz;
            }
        }
        result = 1;
    }
    HeapFree(hits.mNormals.mHeapData);
    HeapFree(hits.mContacts.mHeapData);
    HeapFree(hits.mRanges.mHeapData);
    return result;
}
