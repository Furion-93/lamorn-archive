#pragma once
// For meshes that are built along the path of a mover (world/RibbonMesh70BB50.cpp, BoxRibbonE03CD0.cpp). Names are
// guesses.
#include "audio/AudioVec.h"
#include "util/FastMath.h"
#include "util/Heap.h"

void Free(void* ptr);  // 0x7100002A38
void* operator new(size_t size, const char* tag, void* heap);

struct PathMover {
    u8 _00[0xA8];
    f32 mPathLength;  // 0xA8
};
AudioVec3 GetPathPosition(PathMover* mover, f32 distance) __asm__("Fn_710009BEF8");
AudioVec3 GetPathDirection(PathMover* mover, f32 distance) __asm__("fn_710020AA48");
// To the side of dir; lastSide when there is none
AudioVec3 GetSide(const AudioVec3* dir, const AudioVec3* lastSide,
                  const AudioVec3* up) __asm__("_Z10Init70C4F0P9Obj70C4F0PhS1_");

extern const AudioVec3 kUp __asm__("g_71013BFA88");         // {0, 1, 0}
extern const AudioVec3 kFirstSide __asm__("g_71013BFAAC");  // {-1, 0, 0}, as long as no direction gives one

struct MeshTriangle {
    u32 a, b, c;    // vertices
    u32 mMaterial;  // in the list of materials
};

void ReserveVertices(void* array, s64 count) __asm__("_Z24ReservePacked12HeapArrayP9HeapArrayI8Packed12Em");
void ReserveTriangles(void* array, s64 count) __asm__("_Z30ReservePacked16HeapArray70D3FCP9HeapArrayI8Packed16Em");
void ReserveParts(void* array, u64 count) __asm__("_Z21ReservePodElems70D360P12PodElemArrayILm32EEm");
void ReserveMaterials(void* array, u64 count) __asm__("_Z25ReserveHeapPodElems70C604P11Array70C604m");
void PushVertex(void* array, const AudioVec3* vertex) __asm__("fn_710069F8F8");
void PushTriangle(void* array, const MeshTriangle* triangle) __asm__("Fn_710070C40C");
void PushMaterial(void* array, void* material) __asm__("Fn_710070C474");

template <class T, void (*Reserve)(void*, s64)>
struct MeshArray {
    ~MeshArray() { Free(mData); }
    [[gnu::always_inline]] void Push(const T& v) {
        if (mCount >= mCapacity)
            Reserve(this, mCapacity == 0 ? 4 : mCapacity * 2);  // cold
        mData[mCount++] = v;
    }

    s32 mCount = 0;
    s32 mCapacity = 0;
    T* mData = nullptr;
};
using VertexArray = MeshArray<AudioVec3, ReserveVertices>;
using TriangleArray = MeshArray<MeshTriangle, ReserveTriangles>;

struct MeshPointerArray {
    ~MeshPointerArray() { Free(mData); }

    s32 mCount = 0;
    s32 mCapacity = 0;
    void* mData = nullptr;
};

// The bounds of the vertices. The original does not write the largest z; what gets this does not read it?
struct MeshBounds {
    AudioVec3 mMin;
    f32 mMax[2];
};

// the vertices as they are drawn, made from the lists
struct MeshBuffers {
    struct Array {
        ~Array() { Free(mData); }

        s32 mCount;
        s32 mCapacity;
        void* mData;
    };

    Array mArray;
    MeshBounds mBounds;
};
void BuildMeshBuffers(void* vertices, void* triangles, MeshBuffers* out, void* parts) __asm__("Fn_710070C780");

static constexpr s32 kPathMeshSize = 0x50;
void ConstructPathMesh(void* self, void* vertices, MeshBuffers* buffers, void* parts,
                       void* materials) __asm__("Fn_710070C6F0");

// Makes *bounds larger, from the largest values {-1e12, -1e12} on; max4 has the largest z, which goes nowhere
struct BoundsBuilder {
    [[gnu::always_inline]] BoundsBuilder()
        : mMaxXY(vdup_n_f32(-1e12f)), mMax(vcombine_f32(mMaxXY, vset_lane_f32(-1e12f, vdup_n_f32(0.0f), 0))) {}
    [[gnu::always_inline]] void Add(MeshBounds* bounds, const AudioVec3& v) {
        float32x2_t xy = vld1_f32(&v.x);
        mMaxXY = vmax_f32(mMaxXY, xy);
        float32x4_t point = vcombine_f32(xy, vcreate_f32((u64) __builtin_bit_cast(u32, v.z)));
        float32x4_t min = vld1q_f32(&bounds->mMin.x);
        vst1_f32(bounds->mMax, mMaxXY);
        mMax = vmaxq_f32(mMax, point);
        min = vminq_f32(min, point);
        vst1_f32(&bounds->mMin.x, vget_low_f32(min));
        bounds->mMin.z = vgetq_lane_f32(min, 2);
    }
    [[gnu::always_inline]] f32 GetMaxZ() const { return vgetq_lane_f32(mMax, 2); }

    float32x2_t mMaxXY;
    float32x4_t mMax;
};
