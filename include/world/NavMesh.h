#pragma once
// The navigation of the characters. A room has a navigation mesh: regions (polygons on the ground, joined at their
// edges), nodes (single places, which of them are linked is kept as a table of bits) and the positions that enemies can
// take (world/PositionSet.h). Its places are in the mesh's own frame, so that a mesh can move along with something; a
// NavPlace is such a place together with the id of its mesh. What a character keeps is in world/Navigator.h. Names are
// guesses; the original's are not known.
#include "audio/AudioVec.h"
#include "math/LoadVec.h"
#include "math/Matrix34.h"
#include "util/Heap.h"

static constexpr u32 kNoNavMesh = 0xFFFFFFFF;

// column 3 is the position
struct NavMeshFrame : Matrix34 {
    [[gnu::always_inline]] AudioVec3 ToLocal(f32 x, f32 y, f32 z) const {
        f32 dx = x - m[0][3], dy = y - m[1][3], dz = z - m[2][3];
        return {m[0][0] * dx + m[1][0] * dy + m[2][0] * dz, m[0][1] * dx + m[1][1] * dy + m[2][1] * dz,
                m[0][2] * dx + m[1][2] * dy + m[2][2] * dz};
    }

    // MulPoint (0x710040C238), inlined
    [[gnu::always_inline]] AudioVec3 ToWorldInline(const AudioVec3& v) const {
        float32x4_t r0 = vld1q_f32(m[0]);
        float32x4_t r1 = vld1q_f32(m[1]);
        float32x4_t r2 = vld1q_f32(m[2]);
        float32x4_t r3 = vdupq_n_f32(0.0f);
        float32x4_t t0 = vzip1q_f32(r0, r2);
        float32x4_t t1 = vzip2q_f32(r0, r2);
        float32x4_t t2 = vzip1q_f32(r1, r3);
        float32x4_t t3 = vzip2q_f32(r1, r3);
        float32x4_t c0 = vzip1q_f32(t0, t2);
        float32x4_t c1 = vzip2q_f32(t0, t2);
        float32x4_t c2 = vzip1q_f32(t1, t3);
        float32x4_t c3 = vzip2q_f32(t1, t3);
        float32x2_t xy = vld1_f32(&v.x);
        float32x2_t z = LoadOne(v.z);
        float32x4_t r = vmulq_lane_f32(c0, xy, 0);
        r = vfmaq_lane_f32(r, c1, xy, 1);
        r = vfmaq_lane_f32(r, c2, z, 0);
        r = vaddq_f32(c3, r);
        AudioVec3 out;
        out.z = vgetq_lane_f32(r, 2);
        out.y = vgetq_lane_f32(r, 1);
        out.x = vgetq_lane_f32(r, 0);
        return out;
    }
};
AudioVec3 TransformPoint(const NavMeshFrame& m,
                         const AudioVec3& v) __asm__("_Z13Mtx34MulPointRK5Mtx34RK5Vec3f");  // 0x710040C238

// a place that characters can go to without walking over regions
struct NavNode {
    static constexpr u32 kType3 = 3;  // what the types mean is not known

    AudioVec3 mPos;     // 0x00
    AudioVec3 mNormal;  // 0x0C, the side it faces
    u32 mUnk18;
    u32 mUnk1C;
    u64 mUnk20;  // the file has 32 bits for this one and the next
    u64 mUnk28;
    u32 mUnk30;
    u32 mType;  // 0x34
};
static_assert(sizeof(NavNode) == 0x38);

// a symmetric relation over n things: the bits of a strict upper triangle
struct PairBits {
    u64 mUnk00;
    u32* mBits;  // 0x08

    bool Test(s32 n, s32 a, s32 b) const __asm__("_ZNK14PairBits94FB604TestEiii");  // 0x710094FB60
};

struct NavVertex {
    f32 x;  // 0x00
    f32 y;  // 0x04
    f32 z;  // 0x08
    u8 _0C[0x28 - 0x0C];
};
static_assert(sizeof(NavVertex) == 0x28);

// where a region touches another one
struct NavEdge {
    // the ways of kind 1 and 2 are not walked
    [[gnu::always_inline]] bool CanBeWalked() const { return !((u32)(mKind - 1) < 2); }

    u32 mSide;     // 0x00, which side of the polygon
    s32 mRegion;   // 0x04, an index, or (negative) a key of NavMesh::mAddedRegions
    u8 _08[8];
    s32 mKind;  // 0x10
};
static_assert(sizeof(NavEdge) == 0x14);

// what takes the place of a region's own shape while the game runs, for example when an obstacle cuts it
struct NavRegionChange {
    s32 mVertexCount;  // 0x000, 0: as before
    u8 _004[0x200 - 4];
    NavVertex* mVertices;  // 0x200
    u8 _208[0x4F8 - 0x208];
    s32 mEdgeCount;  // 0x4F8, 0: as before
    u8 _4FC[0x608 - 0x4FC];
    NavEdge* mEdges;  // 0x608
    s32 mPartCount;   // 0x610, the region is cut into parts
    u8 _614[0x638 - 0x614];
    u32 mRegionId;  // 0x638
};
OFFSET_ASSERT(NavRegionChange, mRegionId, 0x638);

struct NavRegion {
    s32 mVertexCount;  // 0x00
    u8 _04[4];
    NavVertex* mVertices;  // 0x08
    u8 _10[0x10];
    NavRegionChange* mChange;  // 0x20
    u8 _28[8];
    s32 mEdgeCount;  // 0x30
    u8 _34[4];
    NavEdge* mEdges;  // 0x38
    u32 mLayers;      // 0x40, two masks with 16 bits each
    f32 mHeight;      // 0x44, how much room there is; a guess
    u8 _48[4];
    AudioVec3 mNormal;  // 0x4C, of its plane
    u32 mId;            // 0x58
    u8 _5C[4];
    AudioVec3 mPoint;  // 0x60, a point of its plane
    u8 _6C[0x158 - 0x6C];

    [[gnu::always_inline]] u32 GetId() const { return mChange ? mChange->mRegionId : mId; }
};
static_assert(sizeof(NavRegion) == 0x158);

// Which regions can be reached from which. A mesh has several such tables, for different ways to move.
struct NavReach {
    struct Table {
        virtual ~Table();
        virtual void Unk10();
        virtual void Unk18();
        virtual void Unk20();
        virtual void Unk28();
        virtual bool CanReach(s32 set, u32 from, u32 to);  // +0x30
    };

    // whether there can be a way; yes when the table doesn't know
    [[gnu::always_inline]] bool CanReach(const NavRegion* from, const NavRegion* to) const {
        if (from == to)
            return true;
        u32 fromId = from->GetId();
        u32 toId = to->GetId();
        if (fromId == toId)
            return true;
        s32 set = *mSets;
        if (set < 0)
            return true;
        return mTable && mTable->CanReach(set, fromId, toId);
    }

    s32 mSetCount;     // 0x00
    s32 mSetCapacity;  // 0x04
    const s32* mSets;  // 0x08, only the first one is used here
    Table* mTable;     // 0x10
};

// a region that was added while the game runs, in a tree sorted by its key
struct NavAddedRegion {
    NavAddedRegion* mLess;     // 0x00
    NavAddedRegion* mGreater;  // 0x08
    u8 _10[0xC];
    s32 mKey;  // 0x1C, negative
    u8 _20[4];
    typedef NavRegion* UnalignedRegion __attribute__((aligned(4)));
    UnalignedRegion mRegion;  // 0x24

    [[gnu::always_inline]] NavRegion* GetRegion() const { return mRegion; }
};

struct NavMesh {
    AudioVec3 ToLocal(const AudioVec3& p) const
        __asm__("_ZNK11Owner506DAC7ToLocalERK11Vec3_506DAC");  // 0x7100506DAC
    bool AreNodesLinked(s32 a, s32 b) const __asm__("_ZNK15PairOwner51AE586LinkedEii");  // 0x710051AE58

    u8 _00000[0x14AD0];
    s32 mRegionCount;     // 0x14AD0
    NavRegion* mRegions;  // 0x14AD8
    u8 _14AE0[0x14B08 - 0x14AE0];
    NavReach* mReachB;  // 0x14B08, the second of three
    NavReach* mReachC;  // 0x14B10
    u8 _14B18[0x14B34 - 0x14B18];
    f32 mEdgeMargin;  // 0x14B34
    u8 _14B38[0x1558C - 0x14B38];
    s32 mAddedRegionCount;  // 0x1558C
    u8 _15590[0x155A0 - 0x15590];
    NavAddedRegion* mAddedRegions;  // 0x155A0, the top of the tree
    u8 _155A8[0x235F0 - 0x155A8];
    NavMeshFrame mFrame;  // 0x235F0
    f32 mTime;            // 0x23620
    u32 mId;              // 0x23624, also PositionSet::mKey
    u8 _23628[0x23688 - 0x23628];
    s32 mNodeCount;   // 0x23688
    NavNode* mNodes;  // 0x23690
    u8 _23698[0x236B8 - 0x23698];
    PairBits mNodeLinks;  // 0x236B8
};
OFFSET_ASSERT(NavMesh, mRegions, 0x14AD8);
OFFSET_ASSERT(NavMesh, mReachC, 0x14B10);
OFFSET_ASSERT(NavMesh, mEdgeMargin, 0x14B34);
OFFSET_ASSERT(NavMesh, mAddedRegions, 0x155A0);
OFFSET_ASSERT(NavMesh, mFrame, 0x235F0);
OFFSET_ASSERT(NavMesh, mId, 0x23624);
OFFSET_ASSERT(NavMesh, mNodes, 0x23690);
OFFSET_ASSERT(NavMesh, mNodeLinks, 0x236B8);

struct NavMeshList {
    NavMesh* Find(u32 id) const __asm__("_ZNK15BigIdObjectList4FindEj");  // 0x71002C15D0

    [[gnu::always_inline]] NavMesh* FindInline(u32 id) const {
        for (NavMesh *const *it = mItems, *const *end = it + mCount; it != end; ++it) {
            if ((*it)->mId == id)
                return *it;
        }
        return nullptr;
    }

    s32 mCount;        // 0x00
    NavMesh** mItems;  // 0x08
};

// a place in the frame of a mesh
struct NavPlace {
    AudioVec3 GetWorldPos() const __asm__("_ZNK16LocalPoint2BAD3C10WorldPointEv");    // 0x71002BAD3C
    void SetWorldPos(const AudioVec3* pos) __asm__("_ZN16LocalPoint2BFAFC6UpdateEPKf");  // 0x71002BFAFC

    [[gnu::always_inline]] NavMesh* FindMesh() const {
        u32 id = mMeshId;
        return id != kNoNavMesh ? mMeshes->FindInline(id) : nullptr;
    }
    // GetWorldPos, inlined; mPos itself when the mesh is gone
    [[gnu::always_inline]] AudioVec3 GetWorldPosInline() const {
        NavMesh* mesh = FindMesh();
        AudioVec3 r;
        if (mesh)
            r = mesh->mFrame.ToWorldInline(mPos);
        else
            r = mPos;
        return r;
    }

    NavMeshList* mMeshes;  // 0x00
    u32 mMeshId;           // 0x08
    AudioVec3 mPos;        // 0x0C
};
static_assert(sizeof(NavPlace) == 0x18);

// some regions of a mesh; up to 64 without memory from the heap
struct NavRegionList {
    s32 mCount;              // 0x000
    bool mIsOnHeap;          // 0x004
    s32 mInlineCount;        // 0x008
    NavRegion* mInline[64];  // 0x010
    s32 mHeapCount;          // 0x210
    u32 mHeapCapacity;       // 0x214
    NavRegion** mHeap;       // 0x218
    NavRegion** mItems;      // 0x220

    [[gnu::always_inline]] NavRegionList() {
        mCount = 0;
        mIsOnHeap = false;
        mInlineCount = 0;
        mHeapCount = 0;
        mHeapCapacity = 0;
        mHeap = nullptr;
        mItems = mInline;
    }
    [[gnu::always_inline]] ~NavRegionList() { HeapFree(mHeap); }
};
static_assert(sizeof(NavRegionList) == 0x228);

struct NavBox {
    AudioVec3 mMin;
    AudioVec3 mMax;
};

// what a way through the regions costs
struct NavCosts {
    u32 mValues[2];
    f32 mValue;
};

// The regions below a point (mesh frame) that a character may enter; returns their number. For `flags` and what
// follows see Navigator.
s32 FindRegionsAt(NavMesh* mesh, NavRegionList* out, const AudioVec3* pos, u32 flags, u32 mask, u32 canFly,
                  const u8* accessFlags, const u32* accessIds, u32 layers, u32 unk) __asm__("Fn_710019FF48");
// the nearest such region within a range
NavRegion* FindNearestRegion(NavMesh* mesh, const AudioVec3* pos, u32 flags, u32 mask, u32 canFly,
                             const u8* accessFlags, const u32* accessIds, u32 layers, f32 range, u32 unk0, u32 unk1,
                             u32 unk2) __asm__("Fn_71001A15E4");
// such regions that touch a box
u32 FindRegionsInBox(NavMesh* mesh, NavRegionList* out, const NavBox* box, u32 flags, u32 mask, u32 canFly,
                     const u8* accessFlags, const u32* accessIds, u32 layers, u32 unk) __asm__("Fn_71001BA6EC");
// 0 when there is a way from one region to the other
u32 CheckRoute(NavMesh* mesh, NavRegion* from, NavRegion* to, u32 flags,
               const NavCosts* costs) __asm__("_Z9Get22B478P9Obj22B478PhS1_jS1_");  // 0x710022B478

// the end of a straight walk over the regions
struct NavWalkEnd {
    AudioVec3 mPos;      // 0x00
    u32 mRegionId;       // 0x0C, where it ends
    u32 mStartRegionId;  // 0x10
    s32 mSide;           // 0x14, of the region, where it can't go on; -1: none
    bool mIsBlocked;     // 0x18, it did not come as far as it should
    u8 _19[3];
    bool mIsValid;  // 0x1C
};
// ends a walk from `from` to `to`, but at most `range` away
NavWalkEnd MakeWalkEnd(const AudioVec3* from, const AudioVec3* to, f32 range, const NavRegion* region, s32 side,
                       const NavRegion* start, const NavMesh* mesh)
    __asm__("_Z14PlaneHit22CC30PK9AudioVec3S1_fPK11Plane22CC30iPK11Owner22CC30PK10Base22CC30");  // 0x710022CC30
// walks from `from` in a direction (x, z) until something is in the way; radius and height are those of the character
NavWalkEnd WalkRegions(NavMesh* mesh, NavRegion* start, const AudioVec3* from, const f32* dir, u16 mask, u32 mask2,
                       const u8* accessFlags, const u32* accessIds, f32 range, f32 radius,
                       f32 height) __asm__("fn_710022B978");  // 0x710022B978
