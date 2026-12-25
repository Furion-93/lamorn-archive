// Builds a ribbon mesh along a mover's path: the path (length +0xA8) is cut into ceil(length / step)
// segments; every sample gives a vertex pair (position -+ the side normal times half the width), for
// two rows (offset 0 and `drop` down). The quads join the pairs, the rows' edges and the ends; the
// bounds are taken, then the mesh object (0x50 bytes) is made from the arrays and the three
// materials. Returns null for a zero step or path. Names are guesses.
// Status M: hand-made states (tools/synth/RibbonMesh70BB50.py, equiv --real --no-step-in): REAL-EQUAL at
// 85 % / 89 % in 64 states, 22/24 mutations noticed. Fn_710070C780 (W) counts s0-s7 as read, so the bounds'
// max z is left in s1 before the call as in the original.
#include "audio/AudioVec.h"
#include "util/Heap.h"
#include "util/Product.h"

void Free(void* ptr);  // 0x7100002A38

struct Mover70BB50 {
    u8 _00[0xA8];
    f32 mLength;  // 0xA8
};
AudioVec3 PathPosition(Mover70BB50* mover, f32 t) __asm__("Fn_710009BEF8");
AudioVec3 PathDirection(Mover70BB50* mover, f32 t) __asm__("fn_710020AA48");
AudioVec3 EndNormal70C4F0(const AudioVec3* dir, const AudioVec3* normal, const AudioVec3* up)
    __asm__("_Z10Init70C4F0P9Obj70C4F0PhS1_");

void ReserveVerts(void* array, s64 count) __asm__("_Z24ReservePacked12HeapArrayP9HeapArrayI8Packed12Em");
void ReserveQuads(void* array, s64 count) __asm__("_Z30ReservePacked16HeapArray70D3FCP9HeapArrayI8Packed16Em");
void ReserveParts(void* array, u64 count) __asm__("_Z21ReservePodElems70D360P12PodElemArrayILm32EEm");
void ReserveMaterials(void* array, u64 count) __asm__("_Z25ReserveHeapPodElems70C604P11Array70C604m");
void PushMaterial(void* array, void* material) __asm__("Fn_710070C474");
void PushVert(void* array, const AudioVec3* v) __asm__("fn_710069F8F8");
struct Quad70BB50 {
    u32 a, b, c, d;
};
void PushQuad(void* array, const Quad70BB50* q) __asm__("Fn_710070C40C");
void BuildParts70C780(void* verts, void* quads, void* out, void* parts) __asm__("Fn_710070C780");
void CtorMesh70C6F0(void* self, void* verts, void* out, void* parts, void* materials) __asm__("Fn_710070C6F0");
void* operator new(size_t size, const char* tag, void* heap);

extern const AudioVec3 kUnitY70BB50 __asm__("g_71013BFA88");   // {0, 1, 0}
extern const AudioVec3 kSide70BB50 __asm__("g_71013BFAAC");    // the normal before the first sample

// the sampling frame: up and the side normal
struct Frame70BB50 {
    AudioVec3 up;
    u32 pad;
    AudioVec3 normal;
};

template <class T, void (*Grow)(void*, s64)>
struct Array70BB50 {
    ~Array70BB50() { Free(mData); }
    [[gnu::always_inline]] void Push(const T& v) {
        if (mCount >= mCapacity)
            Grow(this, mCapacity == 0 ? 4 : mCapacity * 2);  // cold
        mData[mCount++] = v;
    }
    s32 mCount = 0;
    s32 mCapacity = 0;
    T* mData = nullptr;
};

struct Plain70BB50 {
    ~Plain70BB50() { Free(mData); }
    s32 mCount = 0;
    s32 mCapacity = 0;
    void* mData = nullptr;
};
struct RawArray70BB50 {
    ~RawArray70BB50() { Free(mData); }
    s32 mCount;
    s32 mCapacity;
    void* mData;
};

// what the parts builder gets: an array it fills and the bounds (only max x / y are kept)
struct Out70BB50 {
    RawArray70BB50 mArray;
    AudioVec3 mMin;
    f32 mMax[2];
};

void* BuildRibbon70BB50(Mover70BB50* mover, void* matA, void* matB, void* matC, f32 step, f32 width, f32 drop)
    __asm__("fn_710070BB50");
void* BuildRibbon70BB50(Mover70BB50* mover, void* matA, void* matB, void* matC, f32 step, f32 width, f32 drop) {
    void* mesh = nullptr;
    if (!(step > 0.0f) || !(mover->mLength > 0.0f))
        return mesh;
    f32 length = mover->mLength;
    f32 half = width * 0.5f;
    Array70BB50<AudioVec3, ReserveVerts> verts;
    Array70BB50<Quad70BB50, ReserveQuads> quads;
    Plain70BB50 parts;
    Plain70BB50 materials;
    f32 cuts = length * FastRecip(step);
    s32 n = (s32)__builtin_ceilf(cuts);
    f32 seg = length * FastRecip(__builtin_ceilf(cuts));
    s32 rowVerts = 2 * n + 2;
    s32 allVerts = rowVerts * 2;
    ReserveVerts(&verts, allVerts);
    ReserveQuads(&quads, 8 * n + 4);
    ReserveParts(&parts, 1);
    ReserveMaterials(&materials, 3);
    PushMaterial(&materials, matA);
    PushMaterial(&materials, matB);
    PushMaterial(&materials, matC);

    {
    Frame70BB50 frame;
    frame.normal = kSide70BB50;
    f32 offset = 0.0f;
    bool more = true;
    do {
        bool first = more;
        more = false;
        frame.up = kUnitY70BB50;
        f32 offset0 = offset * 0.0f;  // the down offset is kUnitY * offset
        f32 t = 0.0f;
        for (s32 i = n; i > 0; i--) {
            AudioVec3 d = PathDirection(mover, t);
            AudioVec3 side = {d.y * 0.0f - d.z, d.z * 0.0f - d.x * 0.0f, d.x - Product(d.y, 0.0f)};
            if (CanNormalize(side))
                frame.normal = NormalizedInline(side);
            frame.up = kUnitY70BB50;
            AudioVec3 p = PathPosition(mover, t);
            AudioVec3 base = {p.x - offset0, p.y - offset, p.z - offset0};
            AudioVec3 w = {half * frame.normal.x, half * frame.normal.y, half * frame.normal.z};
            verts.Push({base.x - w.x, base.y - w.y, base.z - w.z});
            verts.Push({w.x + base.x, w.y + base.y, w.z + base.z});
            t = seg + t;
        }
        {
            AudioVec3 d = PathDirection(mover, length);
            AudioVec3 end = EndNormal70C4F0(&d, &frame.normal, &frame.up);
            AudioVec3 p = PathPosition(mover, length);
            AudioVec3 w = {half * end.x, half * end.y, half * end.z};
            AudioVec3 base = {p.x - offset0, p.y - offset, p.z - offset0};
            AudioVec3 v = {base.x - w.x, base.y - w.y, base.z - w.z};
            PushVert(&verts, &v);
            v = {w.x + base.x, w.y + base.y, w.z + base.z};
            PushVert(&verts, &v);
        }
        offset = offset + drop;
        if (!first)
            break;
    } while (true);
    }

    // the quads: along the top row, the bottom row, and the two edges
    if (n >= 1) {
        for (s32 i = 0, v = 0; i < n; i++, v += 2) {
            quads.Push({(u32)v, (u32)v + 1, (u32)v + 2, 0});
            quads.Push({(u32)v + 1, (u32)v + 3, (u32)v + 2, 0});
        }
        for (s32 i = 0, v = rowVerts; i < n; i++, v += 2) {
            quads.Push({(u32)v, (u32)v + 2, (u32)v + 1, 2});
            quads.Push({(u32)v + 1, (u32)v + 2, (u32)v + 3, 2});
        }
        for (s32 i = 0, v = 2; i < n; i++, v += 2) {
            u32 b = 2 * n + v;
            quads.Push({b + 2, b, (u32)v, 1});
            quads.Push({b, (u32)v - 2, (u32)v, 1});
        }
        for (s32 i = 0, v = 3; i < n; i++, v += 2) {
            u32 b = 2 * n + v;
            quads.Push({b, b + 2, (u32)v - 2, 1});
            quads.Push({b + 2, (u32)v, (u32)v - 2, 1});
        }
    }
    {
        u32 a = 2 * n + 3;
        Quad70BB50 q = {(u32)rowVerts, a, 0, 1};
        PushQuad(&quads, &q);
        q = {a, 1, 0, 1};
        PushQuad(&quads, &q);
        u32 b = (2 * n) | 1;
        q = {(u32)allVerts - 1, (u32)allVerts - 2, b, 1};
        PushQuad(&quads, &q);
        q = {(u32)allVerts - 2, (u32)(2 * n), b, 1};
        PushQuad(&quads, &q);
    }
    Out70BB50 out;
    out.mMin = {1e12f, 1e12f, 1e12f};
    out.mMax[0] = -1e12f;
    out.mMax[1] = -1e12f;
    f32 maxZ = -1e12f;
    {
        // max x / y in two lanes, the max with z in four (only x / y are kept), the min in four
        float32x2_t maxXY = vdup_n_f32(-1e12f);
        float32x4_t max4 = vcombine_f32(maxXY, vset_lane_f32(-1e12f, vdup_n_f32(0.0f), 0));
        for (s32 i = 0; i < verts.mCount; i++) {
            const AudioVec3* v = &verts.mData[i];
            float32x2_t xy = vld1_f32(&v->x);
            maxXY = vmax_f32(maxXY, xy);
            float32x4_t p = vcombine_f32(xy, vcreate_f32((u64)__builtin_bit_cast(u32, v->z)));
            float32x4_t min4 = vld1q_f32(&out.mMin.x);
            vst1_f32(out.mMax, maxXY);
            max4 = vmaxq_f32(max4, p);
            min4 = vminq_f32(min4, p);
            vst1_f32(&out.mMin.x, vget_low_f32(min4));
            out.mMin.z = vgetq_lane_f32(min4, 2);
        }
        maxZ = vgetq_lane_f32(max4, 2);
    }
    out.mArray.mCount = 0;
    out.mArray.mCapacity = 0;
    out.mArray.mData = nullptr;
    {
        // the original still has the max z in s1 here (Fn_710070C780 counts s0-s7 as read)
        register f32 z __asm__("s1") = maxZ;
        __asm__ volatile("" : : "w"(z));
    }
    BuildParts70C780(&verts, &quads, &out, &parts);
    mesh = operator new(0x50, "NA(0)", nullptr);
    CtorMesh70C6F0(mesh, &verts, &out, &parts, &materials);
    return mesh;
}
