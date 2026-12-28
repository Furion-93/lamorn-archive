// Builds a tube mesh along a mover's path: the path (length +0xA8) is cut into ceil(length / step)
// segments; every sample gets a frame (the side from the direction and the running up vector, the up
// re-made from the side) and a ring of vertices around the path at `radius` (an arc of `sweep` from
// `start`, the full circle when the sweep is about zero). With a thickness a second, inner layer at
// radius + thickness follows, joined to the outer one at both ends (and along the open arc's edges).
// The bounds are taken, then the mesh object (0x50 bytes) is made from the arrays and the material.
// Returns null for a zero step, radius, arc step or path, or a frame it can't make. Names are guesses.
// Status M: hand-made states (tools/synth/TubeMeshE03350.py, equiv --real --no-step-in --max-insns 60000
// --max-calls 800 with MP4_EQUIV_POINTEE_AT as given there): REAL-EQUAL at 100 % / 100 % in 64 states,
// 20/24 mutations noticed. Fn_710070C780 counts s0-s7 as read, so the bounds' max z is left in s2 as in the original.
#include "audio/AudioVec.h"
#include "util/Heap.h"

void Free(void* ptr);  // 0x7100002A38

struct Mover {
    u8 _00[0xA8];
    f32 mLength;  // 0xA8
};
AudioVec3 PathPosition(Mover* mover, f32 t) __asm__("Fn_710009BEF8");
AudioVec3 PathDirection(Mover* mover, f32 t) __asm__("fn_710020AA48");

struct Mtx {
    f32 m[3][4];
};
Mtx MatrixFromColumns(const AudioVec3* x, const AudioVec3* y, const AudioVec3* z, const AudioVec3* t)
    __asm__("_Z23MatrixFromColumns650EBCPK4Vec3S1_S1_S1_");
AudioVec3 MulPoint(const Mtx& m, const AudioVec3& v) __asm__("_Z13Mtx34MulPointRK5Mtx34RK5Vec3f");
void NormalizeInPlace(AudioVec3* v) __asm__("_Z22NormalizeInPlace66BAECP9AudioVec3");
f32 FastCos(f32 a) __asm__("_Z13FastCos66BB40f");  // 0x710066BB40
f32 FastSin(f32 a) __asm__("_Z13FastSin6FEC20f");  // 0x71006FEC20

void ReserveVerts(void* array, s64 count) __asm__("_Z24ReservePacked12HeapArrayP9HeapArrayI8Packed12Em");
void ReserveQuads(void* array, s64 count) __asm__("_Z30ReservePacked16HeapArray70D3FCP9HeapArrayI8Packed16Em");
void ReserveParts(void* array, u64 count) __asm__("_Z21ReservePodElems70D360P12PodElemArrayILm32EEm");
void ReserveMaterials(void* array, u64 count) __asm__("_Z25ReserveHeapPodElems70C604P11Array70C604m");
void PushMaterial(void* array, void* material) __asm__("Fn_710070C474");
struct Quad {
    u32 a, b, c, d;
};
void PushQuad(void* array, const Quad* q) __asm__("Fn_710070C40C");
void BuildParts(void* verts, void* quads, void* out, void* parts) __asm__("Fn_710070C780");
void CtorMesh(void* self, void* verts, void* out, void* parts, void* materials) __asm__("Fn_710070C6F0");
void* operator new(size_t size, const char* tag, void* heap);

extern const f32 kSweepEps __asm__("g_71013BEEAC");  // 1e-5
extern const f32 kTwoPi __asm__("g_71013BE478");     // 2 pi

// the bounds before any vertex: min +1e12, max -1e12
struct Bounds {
    AudioVec3 mMin;
    f32 mMax[2];
};
extern const Bounds kEmptyBounds __asm__("g_71013C2E70");

template <class T, void (*Grow)(void*, s64)>
struct Array {
    ~Array() { Free(mData); }
    [[gnu::always_inline]] void Push(const T& v) {
        if (mCount >= mCapacity)
            Grow(this, mCapacity == 0 ? 4 : mCapacity * 2);  // cold
        mData[mCount++] = v;
    }
    s32 mCount = 0;
    s32 mCapacity = 0;
    T* mData = nullptr;
};

struct Plain {
    ~Plain() { Free(mData); }
    s32 mCount = 0;
    s32 mCapacity = 0;
    void* mData = nullptr;
};
struct RawArray {
    ~RawArray() { Free(mData); }
    s32 mCount;
    s32 mCapacity;
    void* mData;
};

// what the parts builder gets: an array it fills and the bounds (only max x / y are kept)
struct OutE03350 {
    RawArray mArray;
    Bounds mBounds;
};

static inline AudioVec3 Cross(const AudioVec3& a, const AudioVec3& b) {
    return {a.y * b.z - a.z * b.y, a.z * b.x - a.x * b.z, a.x * b.y - a.y * b.x};
}
static inline bool Finite(const AudioVec3& v) {
    return IsFiniteF(v.x) && IsFiniteF(v.y) && IsFiniteF(v.z);
}
static inline f32 LengthSq(const AudioVec3& v) {
    return v.x * v.x + v.y * v.y + v.z * v.z;
}

void* BuildTube(Mover* mover, const AudioVec3* upIn, void* material, f32 step, f32 radius, f32 arcStep,
                f32 thickness, f32 start, f32 sweep) __asm__("Fn_7100E03350");
void* BuildTube(Mover* mover, const AudioVec3* upIn, void* material, f32 step, f32 radius, f32 arcStep,
                f32 thickness, f32 start, f32 sweep) {
    if (step <= 0.0f || radius <= 0.0f || arcStep <= 0.0f || mover->mLength <= 0.0f)
        return nullptr;
    f32 length = mover->mLength;
    Array<AudioVec3, ReserveVerts> verts;
    Array<Quad, ReserveQuads> quads;
    Plain parts;
    Plain materials;
    f32 absSweep = __builtin_fabsf(sweep);
    bool closed = absSweep < kSweepEps;
    f32 arc = closed ? kTwoPi : sweep;
    f32 cuts = length * FastRecip(step);
    s32 n = (s32)__builtin_ceilf(cuts);
    s32 arcCuts = (s32)__builtin_ceilf(arc * radius * FastRecip(arcStep));
    s32 ring = arcCuts + closed;
    s32 sides = ring - !closed;
    s32 layerVerts = ring * n + ring;
    s32 vertCount;
    s32 quadCount = sides * n;
    s32 layers;
    if (thickness > 1.1920929e-07f) {
        quadCount += sides;
        vertCount = layerVerts * 2;
        if (closed) {
            quadCount = quadCount * 2;
            layers = 2;
        } else {
            quadCount = (quadCount + n) * 2;
            layers = 2;
        }
    } else {
        layers = 1;
        vertCount = layerVerts;
    }
    f32 seg = length * FastRecip(__builtin_ceilf(cuts));
    f32 angleStep = arc * FastRecip((f32)sides);
    ReserveVerts(&verts, vertCount);
    ReserveQuads(&quads, 2 * quadCount);
    ReserveParts(&parts, 1);
    materials.mCount = 0;
    ReserveMaterials(&materials, 1);
    PushMaterial(&materials, material);

    for (s32 layer = 0; layer < layers; layer++) {
        f32 r = (layer == 0 ? -0.0f : thickness) + radius;
        AudioVec3 up = *upIn;
        f32 t = 0.0f;
        for (s32 i = 0; i <= n; i++) {
            AudioVec3 p = PathPosition(mover, t);
            AudioVec3 d = PathDirection(mover, t);
            AudioVec3 side = Cross(d, up);
            if (!Finite(side) || !(LengthSq(side) >= kSegmentEpsilon)) {
                side = Cross(up, {-1.0f, 0.0f, 0.0f});
                if (!Finite(side) || LengthSq(side) < kSegmentEpsilon)
                    return nullptr;
            }
            NormalizeInPlace(&side);
            up = Cross(side, d);
            AudioVec3 negSide = {-side.x, -side.y, -side.z};
            Mtx m = MatrixFromColumns(&negSide, &up, &d, &p);
            f32 a = start;
            for (s32 k = 0; k < ring; k++) {
                AudioVec3 local = {-(FastCos(a) * r), r * FastSin(a), 0.0f};
                verts.Push(MulPoint(m, local));
                a = angleStep + a;
            }
            f32 next = seg + t;
            t = next - length >= 0.0f ? length : next;
        }
    }

    // the quads between the rings, the inner layer turned the other way
    for (s32 layer = 0, base = 0; layer < layers; layer++, base += layerVerts) {
        for (s32 i = 0; i < n; i++) {
            for (s32 j = 0; j < sides; j++) {
                s32 j1 = (j + 1) % ring;
                u32 a0 = base + i * ring + j;
                u32 b0 = base + (i + 1) * ring + j;
                u32 a1 = base + i * ring + j1;
                u32 b1 = base + (i + 1) * ring + j1;
                if (layer == 1) {
                    quads.Push({a0, b0, a1, 0});
                    quads.Push({a1, b0, b1, 0});
                } else {
                    quads.Push({a0, a1, b0, 0});
                    quads.Push({a1, b1, b0, 0});
                }
            }
        }
    }
    // with a thickness: the two ends, and the open arc's edges
    if (thickness > 1.1920929e-07f) {
        Quad q;
        for (s32 j = 0; j < sides; j++) {
            u32 j1 = (j + 1) % ring;
            q = {(u32)(layerVerts + j), j1, (u32)j, 0};
            PushQuad(&quads, &q);
            q = {j1 + layerVerts, j1, (u32)(layerVerts + j), 0};
            PushQuad(&quads, &q);
        }
        u32 inner = vertCount - ring;
        u32 outer = ring * n;
        for (s32 j = 0; j < sides; j++) {
            u32 j1 = (j + 1) % ring;
            q = {inner + j, outer + j, j1 + outer, 0};
            PushQuad(&quads, &q);
            q = {j1 + inner, inner + j, j1 + outer, 0};
            PushQuad(&quads, &q);
        }
        if (!closed) {
            for (s32 i = 0; i < n; i++) {
                u32 b = i * ring;
                q = {layerVerts + b, b, ring + b, 0};
                PushQuad(&quads, &q);
                q = {ring + layerVerts + b, layerVerts + b, ring + b, 0};
                PushQuad(&quads, &q);
                q = {ring + layerVerts - 1 + b, 2 * ring - 1 + b, ring - 1 + b, 0};
                PushQuad(&quads, &q);
                q = {2 * ring - 1 + layerVerts + b, 2 * ring - 1 + b, ring + layerVerts - 1 + b, 0};
                PushQuad(&quads, &q);
            }
        }
    }

    OutE03350 out;
    out.mBounds = kEmptyBounds;
    if (verts.mCount != 0) {
        // max x / y in two lanes, the max with z in four (only x / y are kept), the min in four
        float32x2_t maxXY = vdup_n_f32(-1e12f);
        float32x4_t max4 = vcombine_f32(maxXY, vset_lane_f32(-1e12f, vdup_n_f32(0.0f), 0));
        f32 maxZ;
        for (AudioVec3 *v = verts.mData, *end = verts.mData + verts.mCount; v != end; v++) {
            float32x2_t xy = vld1_f32(&v->x);
            maxXY = vmax_f32(maxXY, xy);
            float32x4_t p = vcombine_f32(xy, vcreate_f32((u64)__builtin_bit_cast(u32, v->z)));
            float32x4_t min4 = vld1q_f32(&out.mBounds.mMin.x);
            vst1_f32(out.mBounds.mMax, maxXY);
            max4 = vmaxq_f32(max4, p);
            min4 = vminq_f32(min4, p);
            vst1_f32(&out.mBounds.mMin.x, vget_low_f32(min4));
            out.mBounds.mMin.z = vgetq_lane_f32(min4, 2);
            maxZ = vgetq_lane_f32(max4, 2);
        }
        // the original still has the max z in s2 here (Fn_710070C780 counts s0-s7 as read)
        register f32 z __asm__("s2") = maxZ;
        __asm__ volatile("" : : "w"(z));
    }
    out.mArray.mCount = 0;
    out.mArray.mCapacity = 0;
    out.mArray.mData = nullptr;
    BuildParts(&verts, &quads, &out, &parts);
    void* mesh = operator new(0x50, "NA(0)", nullptr);
    CtorMesh(mesh, &verts, &out, &parts, &materials);
    return mesh;
}
