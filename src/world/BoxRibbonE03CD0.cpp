// Builds a box ribbon mesh along a mover's path: the path (length +0xA8) is cut into ceil(length / step)
// segments; every sample gives four vertices (position -+ the side normal times half the width, -+ up times
// half the height). With a thickness a second, inner box (half sizes + thickness) follows, joined to the
// outer one at both ends. The quads join the samples' boxes; the bounds are taken, then the mesh object
// (0x50 bytes) is made from the arrays and the material. Returns null for a zero step, width, height or
// path. Names are guesses.
// Status M: hand-made states (tools/synth/BoxRibbonE03CD0.py, equiv --real --no-step-in with the options given
// there): REAL-EQUAL at 100 % / 99 % in 64 states, 17/24 mutations noticed (the rest only in the bounds and a
// vertex passed on the stack, weak). Fn_710070C780 counts s0-s7 as read, so the bounds' max z is left in s2.
#include "audio/AudioVec.h"
#include "util/Heap.h"

void Free(void* ptr);  // 0x7100002A38

struct MoverE03CD0 {
    u8 _00[0xA8];
    f32 mLength;  // 0xA8
};
AudioVec3 PathPositionE03CD0(MoverE03CD0* mover, f32 t) __asm__("Fn_710009BEF8");
AudioVec3 PathDirectionE03CD0(MoverE03CD0* mover, f32 t) __asm__("fn_710020AA48");
AudioVec3 EndNormalE03CD0(const AudioVec3* dir, const AudioVec3* normal, const AudioVec3* up)
    __asm__("_Z10Init70C4F0P9Obj70C4F0PhS1_");
void NormalizeInPlaceE03CD0(AudioVec3* v) __asm__("_Z22NormalizeInPlace66BAECP9AudioVec3");

void ReserveVertsE03CD0(void* array, s64 count) __asm__("_Z24ReservePacked12HeapArrayP9HeapArrayI8Packed12Em");
void ReserveQuadsE03CD0(void* array, s64 count) __asm__("_Z30ReservePacked16HeapArray70D3FCP9HeapArrayI8Packed16Em");
void ReservePartsE03CD0(void* array, u64 count) __asm__("_Z21ReservePodElems70D360P12PodElemArrayILm32EEm");
void ReserveMaterialsE03CD0(void* array, u64 count) __asm__("_Z25ReserveHeapPodElems70C604P11Array70C604m");
void PushMaterialE03CD0(void* array, void* material) __asm__("Fn_710070C474");
void PushVertE03CD0(void* array, const AudioVec3* v) __asm__("fn_710069F8F8");
struct QuadE03CD0 {
    u32 a, b, c, d;
};
void PushQuadE03CD0(void* array, const QuadE03CD0* q) __asm__("Fn_710070C40C");
void BuildPartsE03CD0(void* verts, void* quads, void* out, void* parts) __asm__("Fn_710070C780");
void CtorMeshE03CD0(void* self, void* verts, void* out, void* parts, void* materials) __asm__("Fn_710070C6F0");
void* operator new(size_t size, const char* tag, void* heap);

extern const AudioVec3 kUnitYE03CD0 __asm__("g_71013BFA88");  // {0, 1, 0}
extern const AudioVec3 kSideE03CD0 __asm__("g_71013BFAAC");   // {-1, 0, 0}: the normal before the first sample

// the bounds before any vertex: min +1e12, max -1e12
struct BoundsE03CD0 {
    AudioVec3 mMin;
    f32 mMax[2];
};
extern const BoundsE03CD0 kEmptyBoundsE03CD0 __asm__("g_71013C2E70");

template <class T, void (*Grow)(void*, s64)>
struct ArrayE03CD0 {
    ~ArrayE03CD0() { Free(mData); }
    [[gnu::always_inline]] void Push(const T& v) {
        if (mCount >= mCapacity)
            Grow(this, mCapacity == 0 ? 4 : mCapacity * 2);  // cold
        mData[mCount++] = v;
    }
    s32 mCount = 0;
    s32 mCapacity = 0;
    T* mData = nullptr;
};

struct PlainE03CD0 {
    ~PlainE03CD0() { Free(mData); }
    s32 mCount = 0;
    s32 mCapacity = 0;
    void* mData = nullptr;
};
struct RawArrayE03CD0 {
    ~RawArrayE03CD0() { Free(mData); }
    s32 mCount;
    s32 mCapacity;
    void* mData;
};

// what the parts builder gets: an array it fills and the bounds (only max x / y are kept)
struct OutE03CD0 {
    RawArrayE03CD0 mArray;
    BoundsE03CD0 mBounds;
};

void* BuildBoxRibbonE03CD0(MoverE03CD0* mover, const AudioVec3* upIn, void* material, f32 step, f32 width,
                           f32 height, f32 thickness) __asm__("Fn_7100E03CD0");
void* BuildBoxRibbonE03CD0(MoverE03CD0* mover, const AudioVec3* upIn, void* material, f32 step, f32 width,
                           f32 height, f32 thickness) {
    if (height <= 0.0f || width <= 0.0f || step <= 0.0f || mover->mLength <= 0.0f)
        return nullptr;
    f32 length = mover->mLength;
    ArrayE03CD0<AudioVec3, ReserveVertsE03CD0> verts;
    ArrayE03CD0<QuadE03CD0, ReserveQuadsE03CD0> quads;
    PlainE03CD0 parts;
    PlainE03CD0 materials;
    s32 layers = thickness > 0.0f ? 2 : 1;
    f32 halfW = width * 0.5f;
    f32 halfH = height * 0.5f;
    f32 cuts = length * FastRecip(step);
    s32 n = (s32)__builtin_ceilf(cuts);
    f32 seg = length * FastRecip(__builtin_ceilf(cuts));
    ReserveVertsE03CD0(&verts, (2 * n + 2) * 2 * layers);
    ReserveQuadsE03CD0(&quads, (n * 4 * layers + (thickness > 0.0f ? 8 : 0)) * 2);
    ReservePartsE03CD0(&parts, 1);
    materials.mCount = 0;
    ReserveMaterialsE03CD0(&materials, 1);
    PushMaterialE03CD0(&materials, material);

    AudioVec3 side0 = kSideE03CD0;
    for (s32 layer = 0; layer < layers; layer++) {
        f32 off = layer == 1 ? thickness : 0.0f;
        AudioVec3 up = *upIn;
        f32 hh = halfH + off;
        f32 hw = halfW + off;
        AudioVec3 normal = side0;
        f32 hh0 = hh * 0.0f;  // the up offset is kUnitY * hh
        f32 t = 0.0f;
        for (s32 i = n; i > 0; i--) {
            AudioVec3 p = PathPositionE03CD0(mover, t);
            AudioVec3 d = PathDirectionE03CD0(mover, t);
            AudioVec3 side = {d.y * up.z - d.z * up.y, d.z * up.x - d.x * up.z, d.x * up.y - d.y * up.x};
            if (CanNormalize(side)) {
                NormalizeInPlaceE03CD0(&side);
                normal = side;
            }
            up = kUnitYE03CD0;
            AudioVec3 w = {hw * normal.x, hw * normal.y, hw * normal.z};
            AudioVec3 a = {p.x - w.x, p.y - w.y, p.z - w.z};
            AudioVec3 b = {p.x + w.x, p.y + w.y, p.z + w.z};
            verts.Push({a.x - hh0, a.y - hh, a.z - hh0});
            verts.Push({b.x - hh0, b.y - hh, b.z - hh0});
            verts.Push({a.x + hh0, a.y + hh, a.z + hh0});
            verts.Push({b.x + hh0, b.y + hh, b.z + hh0});
            t = seg + t;
        }
        {
            AudioVec3 p = PathPositionE03CD0(mover, length);
            AudioVec3 d = PathDirectionE03CD0(mover, length);
            AudioVec3 end = EndNormalE03CD0(&d, &normal, &up);
            AudioVec3 w = {hw * end.x, hw * end.y, hw * end.z};
            AudioVec3 a = {p.x - w.x, p.y - w.y, p.z - w.z};
            AudioVec3 b = {p.x + w.x, p.y + w.y, p.z + w.z};
            AudioVec3 v = {a.x - hh0, a.y - hh, a.z - hh0};
            PushVertE03CD0(&verts, &v);
            v = {b.x - hh0, b.y - hh, b.z - hh0};
            PushVertE03CD0(&verts, &v);
            v = {a.x + hh0, a.y + hh, a.z + hh0};
            PushVertE03CD0(&verts, &v);
            v = {b.x + hh0, b.y + hh, b.z + hh0};
            PushVertE03CD0(&verts, &v);
        }
    }

    // the quads: the four sides of every segment's box, the inner box turned the other way
    QuadE03CD0 q;
    for (s32 i = 0; i < n; i++) {
        u32 v = 4 * i;
        q = {v, v + 1, v + 5, 0};
        PushQuadE03CD0(&quads, &q);
        q = {v, v + 5, v + 4, 0};
        PushQuadE03CD0(&quads, &q);
        q = {v + 3, v + 2, v + 7, 0};
        PushQuadE03CD0(&quads, &q);
        q = {v + 2, v + 6, v + 7, 0};
        PushQuadE03CD0(&quads, &q);
        q = {v, v + 4, v + 2, 0};
        PushQuadE03CD0(&quads, &q);
        q = {v + 4, v + 6, v + 2, 0};
        PushQuadE03CD0(&quads, &q);
        q = {v + 1, v + 3, v + 7, 0};
        PushQuadE03CD0(&quads, &q);
        q = {v + 7, v + 5, v + 1, 0};
        PushQuadE03CD0(&quads, &q);
    }
    if (thickness > 0.0f) {
        u32 h = verts.mCount / 2;
        for (s32 i = 0; i < n; i++) {
            u32 v = h + 4 * i;
            q = {v, v + 5, v + 1, 0};
            PushQuadE03CD0(&quads, &q);
            q = {v, v + 4, v + 5, 0};
            PushQuadE03CD0(&quads, &q);
            q = {v + 3, v + 7, v + 2, 0};
            PushQuadE03CD0(&quads, &q);
            q = {v + 2, v + 7, v + 6, 0};
            PushQuadE03CD0(&quads, &q);
            q = {v, v + 2, v + 4, 0};
            PushQuadE03CD0(&quads, &q);
            q = {v + 4, v + 2, v + 6, 0};
            PushQuadE03CD0(&quads, &q);
            q = {v + 1, v + 7, v + 3, 0};
            PushQuadE03CD0(&quads, &q);
            q = {v + 7, v + 1, v + 5, 0};
            PushQuadE03CD0(&quads, &q);
        }
        // the ends: the outer box's first and last samples joined to the inner one's
        q = {0, h, h + 1, 0};
        PushQuadE03CD0(&quads, &q);
        q = {0, h + 1, 1, 0};
        PushQuadE03CD0(&quads, &q);
        q = {1, h + 1, h + 3, 0};
        PushQuadE03CD0(&quads, &q);
        q = {1, h + 3, 3, 0};
        PushQuadE03CD0(&quads, &q);
        q = {3, h + 3, h + 2, 0};
        PushQuadE03CD0(&quads, &q);
        q = {3, h + 2, 2, 0};
        PushQuadE03CD0(&quads, &q);
        q = {2, h + 2, h, 0};
        PushQuadE03CD0(&quads, &q);
        q = {2, h, 0, 0};
        PushQuadE03CD0(&quads, &q);
        u32 c = verts.mCount;
        q = {h - 4, c - 3, c - 4, 0};
        PushQuadE03CD0(&quads, &q);
        q = {h - 4, h - 3, c - 3, 0};
        PushQuadE03CD0(&quads, &q);
        q = {h - 3, c - 1, c - 3, 0};
        PushQuadE03CD0(&quads, &q);
        q = {h - 3, h - 1, c - 1, 0};
        PushQuadE03CD0(&quads, &q);
        q = {h - 1, c - 2, c - 1, 0};
        PushQuadE03CD0(&quads, &q);
        q = {h - 1, h - 2, c - 2, 0};
        PushQuadE03CD0(&quads, &q);
        q = {h - 2, c - 4, c - 2, 0};
        PushQuadE03CD0(&quads, &q);
        q = {h - 2, h - 4, c - 4, 0};
        PushQuadE03CD0(&quads, &q);
    }

    OutE03CD0 out;
    out.mBounds = kEmptyBoundsE03CD0;
    f32 maxZ = 0.0f;  // (with no vertex the original has the 0.0 of the layer loop in s2)
    if (verts.mCount != 0) {
        // max x / y in two lanes, the max with z in four (only x / y are kept), the min in four
        float32x2_t maxXY = vdup_n_f32(-1e12f);
        float32x4_t max4 = vcombine_f32(maxXY, vset_lane_f32(-1e12f, vdup_n_f32(0.0f), 0));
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
    }
    {
        // the original still has the max z in s2 here (Fn_710070C780 counts s0-s7 as read)
        register f32 z __asm__("s2") = maxZ;
        __asm__ volatile("" : : "w"(z));
    }
    out.mArray.mCount = 0;
    out.mArray.mCapacity = 0;
    out.mArray.mData = nullptr;
    BuildPartsE03CD0(&verts, &quads, &out, &parts);
    void* mesh = operator new(0x50, "NA(0)", nullptr);
    CtorMeshE03CD0(mesh, &verts, &out, &parts, &materials);
    return mesh;
}
