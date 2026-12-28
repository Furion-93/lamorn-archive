#pragma once
// How a character finds its way over a navigation mesh (world/NavMesh.h): the path it follows and what it may enter. It
// belongs to the component for movement (kMovementClass in ai/AiEntity.h). Names are guesses.
#include "game/EntityWorld.h"
#include "world/NavMesh.h"

// a point of a path
struct NavPoint : NavPlace {
    // a character that goes to a point of kind 1, 4 or 5 need not look at the path behind it
    [[gnu::always_inline]] bool EndsLookAhead() const { return mKind <= 5 && ((1u << mKind) & 0x32); }

    u8 _18[0x38 - 0x18];
    s32 mPortal;  // 0x38, the line between two regions that it lies on, < 0: none
    u8 _3C[4];
    u32 mKind;         // 0x40
    u32 mLink;         // 0x44, 0xFFFFFFFF: none; what it names is not known
    u32 mPositionKey;  // 0x48, Position::mKey
    u8 _4C[4];
    bool mIsLoose;  // 0x50, still to be put onto its portal
    u8 _51[7];
};
static_assert(sizeof(NavPoint) == 0x58);

struct NavPath {
    s32 mCount;            // 0x000
    NavPoint mPoints[32];  // 0x008
};
static_assert(sizeof(NavPath) == 0xB08);

// a stretch of a path that can be walked in one go
struct PathLeg {
    s32 mLast;   // the last point it covers
    s32 mPoint;  // the point to head for
};
extern const PathLeg kNoPathLeg __asm__("g_71013CF298");      // {-1, -1}
extern const PathLeg kNoNodePathLeg __asm__("g_71013CF2A0");  // {-1, -1}

struct PathLegs {
    s32 mCount;  // 0x00
    u8 _04[0x60 - 4];
    PathLeg* mItems;  // 0x60
};

// a point of a path over nodes
struct NavNodePoint : NavPlace {
    AudioVec3 GetWorldPosB() const __asm__("_ZNK16FramePoint2C14F010WorldPointEv");  // 0x71002C00B8
    AudioVec3 GetWorldNormal() const __asm__("_ZNK14FrameDir2C11388WorldDirEv");     // 0x71002C1138

    AudioVec3 mNormal;  // 0x18, NavNode::mNormal
    s32 mNode;          // 0x24
};
static_assert(sizeof(NavNodePoint) == 0x28);

struct NavNodePath {
    AudioVec3 GetWorldPos(s32 point) const __asm__("_ZNK17FramePoints2C14F010WorldPointEi");  // 0x71002C14F0
    NavNode* GetNode(s32 point) const __asm__("_ZNK17FramePoints2C14F04PartEi");              // 0x71002C1570
    // where to go after `point`
    AudioVec3 GetNextPos(s32 point) const __asm__("fn_71002C1E24");  // 0x71002C1E24

    NavMeshList* mMeshes;  // 0x000
    u32 mMeshId;           // 0x008
    u8 _00C[4];
    s32 mCount;                // 0x010
    NavNodePoint mPoints[32];  // 0x018
    PathLegs mLegs;            // 0x518
    u8 _580[8];
    f32 mRange;  // 0x588, how far away a node may be
};
OFFSET_ASSERT(NavNodePath, mPoints, 0x18);
OFFSET_ASSERT(NavNodePath, mLegs, 0x518);
OFFSET_ASSERT(NavNodePath, mRange, 0x588);

// what a node has to be like
struct NavNodeQuery {
    AudioVec3 mDir;      // 0x00, zero: any
    AudioVec3 mFacing;   // 0x0C
    bool mChecksFacing;  // 0x18
    f32 mCone;           // 0x1C, cosine of the angle to mDir; -1: any
    f32 mRange;          // 0x20
    s32 mLinkedTo;       // 0x24, a node; -1: any
    u32 mTypes;          // 0x28, one bit per type
};

enum FindNodeResult : u32 {
    kNodeFound = 0,
    kNoNodeInRange = 3,
    kNoMeshForNode = 4,
};
FindNodeResult FindNearestNode(const NavNodePath* path, const AudioVec3* pos, s32* out,
                               const NavNodeQuery* query) __asm__("fn_71003EE768");  // 0x71003EE768

struct Navigator {
    enum Flag : u32 {
        kFlag1 = 1 << 1,
        kFlag2 = 1 << 2,
        kUsesNodes = 1 << 7,
    };

    // two regions between which there was no way a moment ago
    struct FailedRoute {
        u32 mFrom;
        u32 mTo;
        f32 mTime;
        u32 mFlags;
    };

    NavMeshList* mMeshes;    // 0x000
    NavNodePath* mNodePath;  // 0x008
    u32 mMeshId;             // 0x010
    u8 _014[4];
    NavPath mPath;   // 0x018
    PathLegs mLegs;  // 0xB20
    u8 _B88[0xBA8 - 0xB88];
    f32 mRadius;  // 0xBA8, of the character
    f32 mHeight;  // 0xBAC
    u8 _BB0[4];
    u32 mCosts[2];  // 0xBB4
    u8 _BBC[0xBDC - 0xBBC];
    f32 mSearchRange;  // 0xBDC, for a region when there is none below
    u32 mFlags;        // 0xBE0
    u32 mMask;         // 0xBE4
    u8 _BE8[8];
    u8 mAccessFlags[4];  // 0xBF0, with mAccessIds: what a region may ask for before it can be entered
    u32 mAccessIds[4];   // 0xBF4, handles
    f32 mCost;           // 0xC04
    u32 mLayers;         // 0xC08
    u8 _C0C[0xC14 - 0xC0C];
    s32 mFailedCount;         // 0xC14
    FailedRoute mFailed[15];  // 0xC18
    u8 _D08[0xD0E - 0xD08];
    bool mHasPath;       // 0xD0E
    bool mHasPositions;  // 0xD0F
    u8 _D10;
    bool mHasNoLimits;  // 0xD11
    u8 _D12;
    u8 mCanFly;  // 0xD13, not 0: moves up and down freely
    u8 _D14;
    bool mStartsWithNodes;  // 0xD15, the path over nodes comes before the other one
};
OFFSET_ASSERT(Navigator, mPath, 0x18);
OFFSET_ASSERT(Navigator, mLegs, 0xB20);
OFFSET_ASSERT(Navigator, mRadius, 0xBA8);
OFFSET_ASSERT(Navigator, mSearchRange, 0xBDC);
OFFSET_ASSERT(Navigator, mAccessFlags, 0xBF0);
OFFSET_ASSERT(Navigator, mCost, 0xC04);
OFFSET_ASSERT(Navigator, mFailed, 0xC18);
OFFSET_ASSERT(Navigator, mHasPath, 0xD0E);
OFFSET_ASSERT(Navigator, mStartsWithNodes, 0xD15);

enum WayResult : u32 {
    kWayIsFree = 0,
    kWayHasNoMesh = 1,
    kNoRegionAtStart = 2,
    kNoRegionAtEnd = 3,
    kNoWay = 4,
};
// whether there is a way between two places; mayLeaveNodes: also from a node to a place that has none
WayResult CheckWay(Navigator* self, const AudioVec3* from, const AudioVec3* to, u32 flags,
                   bool mayLeaveNodes) __asm__("Fn_71003EE1C8");  // 0x71003EE1C8

// the component for movement (kMovementClass)
struct MovementComponent {
    u8 _00[0x20];
    struct AiEntity* mEntity;  // 0x20, see ai/AiEntity.h
    u8 _28[0xA8 - 0x28];
    Navigator* mNavigator;  // 0xA8
};
