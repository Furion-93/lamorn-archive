// Sets the points and branches of one bolt for drawing (effect/ElectricSystem.h) and counts its segments, which are
// added to those of the effect. Names are guesses.
#include <float.h>

#include "effect/ElectricSystem.h"
#include "util/Heap.h"

void* operator new[](size_t size, const char* tag, void* heap);  // 0x71000227C0
void Free(void* ptr);                                           // 0x7100002A38

// adds a branch with the items from *begin to *end
void AddBranch(BoltBranches* branches, u8 (**begin)[0x10], u8 (**end)[0x10]) __asm__("Fn_71001D5378");  // 0x71001D5378

void SetBolt(ElectricRenderData* data, u32 index, const BoltPoints* points, const BoltBranches* branches) __asm__(
    "_Z14SetCurve1D40ACP12Curves1D40ACjPK16PointArray1D40ACPK12Groups1D40AC");  // 0x71001D40AC

// 0x71001D40AC
void SetBolt(ElectricRenderData* data, u32 index, const BoltPoints* points, const BoltBranches* branches) {
    DrawnBolt* bolt = data->mBolts.mData[index].mBolt;
    bolt->mNumSegments = points->mCount - 1;
    s32 count = points->mCount;
    s32 capacity = points->mCapacity;
    BoltPoint* copy = nullptr;
    if (capacity != 0)
        copy = (BoltPoint*)operator new[](capacity * sizeof(BoltPoint), "NA(0)", nullptr);
    for (s32 i = 0; i < count; i++)
        copy[i] = points->mData[i];
    f32 length = 0.0f;
    for (s32 i = 0; i + 1 < count; i++) {
        const Vec3& to = copy[i + 1].mPlace.mPos;
        const Vec3& from = copy[i].mPlace.mPos;
        f32 dx = to.x - from.x;
        f32 dy = to.y - from.y;
        f32 dz = to.z - from.z;
        length += FastSqrt(dy * dy + dx * dx + dz * dz);
    }
    if (length > FLT_EPSILON)
        length = 1.0f / length;

    bolt->mPoints.mCount = 0;
    HeapFree(bolt->mPoints.mData);
    bolt->mPoints.mCount = count;
    bolt->mPoints.mCapacity = capacity;
    bolt->mPoints.mData = copy;
    bolt->mInverseLength = length;

    BoltBranches& own = bolt->mBranches;
    for (BoltBranch *b = own.mData, *end = b + own.mCount; b != end; ++b)
        b->Destroy();
    own.mCount = 0;
    u32 wanted = branches->mCount;
    if ((u32)own.mCapacity < wanted) {
        BoltBranch* fresh = (BoltBranch*)operator new[](wanted * sizeof(BoltBranch), "NA(0)", nullptr);
        BoltBranch* old = own.mData;
        for (s32 i = 0; i < own.mCount; i++) {
            fresh[i] = old[i];
            old[i].mCount = 0;
            old[i].mCapacity = 0;
            old[i].mData = nullptr;
        }
        for (BoltBranch *b = own.mData, *end = b + own.mCount; b != end; ++b)
            b->Destroy();
        Free(own.mData);
        own.mData = fresh;
        own.mCapacity = wanted;
    }
    for (const BoltBranch *it = branches->mData, *last = it + branches->mCount; it != last; ++it) {
        const BoltBranch& branch = *it;
        u8 (*begin)[0x10] = branch.mData;
        u8 (*end)[0x10] = branch.mData + branch.mCount;
        AddBranch(&own, &begin, &end);
        bolt->mNumSegments += points->mCount * branch.mCount - 1;
    }
    data->mNumSegments += bolt->mNumSegments + branches->mCount + 1;
}
