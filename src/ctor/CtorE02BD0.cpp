// Builds a tube mesh along a mover's path (called by Fn_7101122F08): the path (length +0xA8) is cut into
// ceil(length / step) segments and the circle into ceil(2 pi radius / side) sides; at every sample a frame
// is carried along (binormal = direction x previous normal, or the x axis x normal when that is degenerate;
// a degenerate frame gives no mesh), and a ring of side + 1 vertices is put around the path point (shifted
// by the radius against the normal in mode 1). Two cap centres follow, then the quads between the rings and
// the cap fans; the bounds are taken and the mesh object (0x50 bytes) is made from the arrays and the
// material. Returns null for a non-positive step, radius, side or path. Names are guesses.
// Status M (tools/synth/FnE02BD0.py: REAL-EQUAL 97 % / 97 %, 22/24 breaks noticed): 2024 bytes against 1916. The
// parts builder (Fn_710070C780, W) counts s0-s7 as read, so the bounds' max z is left in s2 as in the original.
#include "audio/AudioVec.h"
#include "util/Heap.h"

void Free(void* ptr);  // 0x7100002A38

struct Mover_E02BD0 {
    u8 _00[0xA8];
    f32 mLength;  // 0xA8
};
struct Vec3;
struct Matrix34 {
    f32 m[3][4];
};
AudioVec3 PathPosition_E02BD0(Mover_E02BD0* mover, f32 t) __asm__("Fn_710009BEF8");
AudioVec3 PathDirection_E02BD0(Mover_E02BD0* mover, f32 t) __asm__("fn_710020AA48");
Matrix34 MatrixFromColumns650EBC(const Vec3* x, const Vec3* y, const Vec3* z, const Vec3* t);  // 0x7100650EBC
AudioVec3 MulPoint_E02BD0(const Matrix34* m, const AudioVec3* v) __asm__("_Z13Mtx34MulPointRK5Mtx34RK5Vec3f");
void NormalizeInPlace66BAEC(AudioVec3* v);  // 0x710066BAEC
f32 FastCos66BB40(f32 a);                   // 0x710066BB40
f32 FastSin6FEC20(f32 a);                   // 0x71006FEC20

void ReserveVerts_E02BD0(void* array, s64 count) __asm__("_Z24ReservePacked12HeapArrayP9HeapArrayI8Packed12Em");
void ReserveQuads_E02BD0(void* array, s64 count) __asm__("_Z30ReservePacked16HeapArray70D3FCP9HeapArrayI8Packed16Em");
void ReserveParts_E02BD0(void* array, u64 count) __asm__("_Z21ReservePodElems70D360P12PodElemArrayILm32EEm");
void ReserveMaterials_E02BD0(void* array, u64 count) __asm__("_Z25ReserveHeapPodElems70C604P11Array70C604m");
void PushMaterial_E02BD0(void* array, void* material) __asm__("Fn_710070C474");
void PushVert_E02BD0(void* array, const AudioVec3* v) __asm__("fn_710069F8F8");
struct Quad_E02BD0 {
    u32 a, b, c, d;
};
void PushQuad_E02BD0(void* array, const Quad_E02BD0* q) __asm__("Fn_710070C40C");
void BuildParts_E02BD0(void* verts, void* quads, void* out, void* parts) __asm__("Fn_710070C780");
void CtorMesh_E02BD0(void* self, void* verts, void* out, void* parts, void* materials) __asm__("Fn_710070C6F0");
void* operator new(size_t size, const char* tag, void* heap);

extern const f32 kTwoPi_E02BD0 __asm__("g_71013BE478");
extern const f32 kMinusPi_E02BD0 __asm__("g_71013BEB2C");

template <class T, void (*Grow)(void*, s64)>
struct Array_E02BD0 {
    ~Array_E02BD0() { Free(mData); }
    [[gnu::always_inline]] void Push(const T& v) {
        if (mCount >= mCapacity)
            Grow(this, mCapacity == 0 ? 4 : mCapacity * 2);  // cold
        mData[mCount++] = v;
    }
    s32 mCount = 0;
    s32 mCapacity = 0;
    T* mData = nullptr;
};
struct Plain_E02BD0 {
    ~Plain_E02BD0() { Free(mData); }
    s32 mCount = 0;
    s32 mCapacity = 0;
    void* mData = nullptr;
};
struct RawArray_E02BD0 {
    ~RawArray_E02BD0() { Free(mData); }
    s32 mCount;
    s32 mCapacity;
    void* mData;
};
// what the parts builder gets: an array it fills and the bounds (only max x / y are kept)
struct Out_E02BD0 {
    RawArray_E02BD0 mArray;
    AudioVec3 mMin;
    f32 mMax[2];
};

void* Fn_7100E02BD0(Mover_E02BD0* mover, const AudioVec3* up, void* material, u32 mode, f32 step, f32 radius,
                    f32 side) __asm__("Fn_7100E02BD0");

// 0x7100E02BD0
void* Fn_7100E02BD0(Mover_E02BD0* mover, const AudioVec3* up, void* material, u32 mode, f32 step, f32 radius,
                    f32 side) {
    void* mesh = nullptr;
    if (!(side > 0.0f) || !(radius > 0.0f) || !(step > 0.0f) || !(mover->mLength > 0.0f))
        return mesh;
    f32 length = mover->mLength;
    f32 twoPi = kTwoPi_E02BD0;
    Array_E02BD0<AudioVec3, ReserveVerts_E02BD0> verts;
    Array_E02BD0<Quad_E02BD0, ReserveQuads_E02BD0> quads;
    Plain_E02BD0 parts;
    Plain_E02BD0 materials;
    f32 circle = radius * twoPi;
    f32 cuts = length * FastRecip(step);
    s32 n = (s32)__builtin_ceilf(cuts);
    s32 m = (s32)__builtin_ceilf(circle * FastRecip(side));
    s32 ring = m + 1;
    s32 total = ring * n + ring;
    ReserveVerts_E02BD0(&verts, total + 2);
    ReserveQuads_E02BD0(&quads, 2 * total);
    ReserveParts_E02BD0(&parts, 1);
    materials.mCount = 0;
    ReserveMaterials_E02BD0(&materials, 1);
    PushMaterial_E02BD0(&materials, material);

    AudioVec3 normal = *up;
    if (n >= 0) {
        f32 seg = length * FastRecip(__builtin_ceilf(cuts));
        f32 turn = twoPi * FastRecip((f32)ring);
        f32 t = 0.0f;
        s32 i = 0;
        do {
            AudioVec3 p = PathPosition_E02BD0(mover, t);
            AudioVec3 d = PathDirection_E02BD0(mover, t);
            AudioVec3 b = {d.y * normal.z - normal.y * d.z, d.z * normal.x - normal.z * d.x,
                           d.x * normal.y - normal.x * d.y};
            if (!CanNormalize(b)) {
                f32 y = normal.x * -0.0f;
                b.x = normal.y * 0.0f + normal.z * -0.0f;
                b.y = y - normal.z;
                b.z = normal.x * 0.0f + normal.y;
                if (!CanNormalize(b))
                    return nullptr;
            }
            NormalizeInPlace66BAEC(&b);
            normal = {b.y * d.z - d.y * b.z, b.z * d.x - d.z * b.x, b.x * d.y - d.x * b.y};
            if (mode == 1) {
                f32 ox = normal.x * radius;
                f32 oy = normal.y * radius;
                f32 oz = normal.z * radius;
                p.x = p.x - ox;
                p.y = p.y - oy;
                p.z = p.z - oz;
            }
            AudioVec3 nb = {-b.x, -b.y, -b.z};
            Matrix34 frame = MatrixFromColumns650EBC((const Vec3*)&nb, (const Vec3*)&normal, (const Vec3*)&d,
                                                     (const Vec3*)&p);
            if (m >= 0) {
                f32 a = kMinusPi_E02BD0;
                for (s32 k = ring; k != 0; k--) {
                    f32 c = FastCos66BB40(a);
                    f32 s = FastSin6FEC20(a);
                    AudioVec3 q = {c * radius, s * radius, 0.0f};
                    AudioVec3 v = MulPoint_E02BD0(&frame, &q);
                    verts.Push(v);
                    a = turn + a;
                }
            }
            f32 next = seg + t;
            t = next - length >= 0.0f ? length : next;
        } while (i++ != n);
    }

    {
        AudioVec3 o = {0.0f, 0.0f, 0.0f};
        if (mode == 1)
            o = {-(up->x * radius), -(up->y * radius), -(up->z * radius)};
        AudioVec3 p = PathPosition_E02BD0(mover, 0.0f);
        AudioVec3 v = {o.x + p.x, o.y + p.y, o.z + p.z};
        PushVert_E02BD0(&verts, &v);
    }
    {
        AudioVec3 o = {0.0f, 0.0f, 0.0f};
        if (mode == 1)
            o = {-(normal.x * radius), -(normal.y * radius), -(normal.z * radius)};
        AudioVec3 p = PathPosition_E02BD0(mover, length);
        AudioVec3 v = {o.x + p.x, o.y + p.y, o.z + p.z};
        PushVert_E02BD0(&verts, &v);
    }

    for (s32 r = 0; r < n; r++) {
        if (m < 0)
            continue;
        s32 b0 = r * ring;
        s32 b1 = (r + 1) * ring;
        s32 k = 0;
        do {
            s32 k1 = (k + 1) % ring;
            quads.Push({(u32)(b0 + k), (u32)(b0 + k1), (u32)(b1 + k), 0});
            quads.Push({(u32)(b0 + k1), (u32)(b1 + k1), (u32)(b1 + k), 0});
            k++;
        } while (k != ring);
    }
    {
        u32 c0 = verts.mCount - 2;
        for (s32 k = 0; k < m; k++) {
            Quad_E02BD0 q = {c0, (u32)(k + 1), (u32)k, 0};
            PushQuad_E02BD0(&quads, &q);
        }
        Quad_E02BD0 q = {c0, 0, (u32)m, 0};
        PushQuad_E02BD0(&quads, &q);
        u32 c1 = verts.mCount - 1;
        s32 j = total - m;
        for (s32 k = m; k > 0; k--, j++) {
            q = {c1, (u32)(j - 1), (u32)j, 0};
            PushQuad_E02BD0(&quads, &q);
        }
        q = {c1, (u32)(total - 1), (u32)(total + ~m), 0};
        PushQuad_E02BD0(&quads, &q);
    }

    Out_E02BD0 out;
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
        // the original still has the max z in s2 here (Fn_710070C780 does not read it)
        register f32 z __asm__("s2") = maxZ;
        __asm__ volatile("" : : "w"(z));
    }
    BuildParts_E02BD0(&verts, &quads, &out, &parts);
    mesh = operator new(0x50, "NA(0)", nullptr);
    CtorMesh_E02BD0(mesh, &verts, &out, &parts, &materials);
    return mesh;
}
