// What the scan visor looks at. Every cell of a small grid over the screen holds the number of the entity that is
// seen there. All cells that belong to an entity are counted, with the one closest to the middle of the screen. As soon
// as an entity fills enough of the inner part of the screen it gets a rank: things that are known but not scanned
// completely come first, then the new ones, last those that are scanned completely. The first entity of the sorted list
// that is large enough and can be scanned is picked. The function also sets where the middle of the grid is: at the
// player's lock-on or where they aim. Names and the meaning of the ranks are guesses.
// Status M: equiv finds no difference with tools/synth/PickTarget11FF9B0.py (99 % / 99 %).
#include "game/EntityWorld.h"
#include "game/MapDirectory.h"
#include "game/PlayerAim.h"
#include "math/Transform.h"
#include "unk/ParamSet.h"
#include "util/Product.h"

extern const Matrix34 kIdentityMatrix __asm__("g_71013C0168");  // 0x71013C0168
extern u8 gHasPicked __asm__("g_71019DCF48");                   // 0x71019DCF48, bit 0: something was picked last time
extern u32 gNodeKind __asm__("g_71019DEC7C");                   // 0x71019DEC7C

static constexpr u32 kNoHandle = 0xFFFFFFFF;

// a component of an entity that can be scanned
struct Scannable {
    static constexpr u32 kClass = 0x157533DD;
    enum : u16 {
        kNoRank = 4,       // keeps the last rank
        kNotPickable = 8,
    };
    struct Props {
        u8 _00[0x83];
        bool mKnownFromStart;  // 0x83
    };

    u8 _000[0x18];
    u32 mHandle;  // 0x018
    u8 _01C[0x30 - 0x1C];
    Props* mProps;  // 0x030
    u8 _038[0x2C4 - 0x38];
    EnumRef mEntry;  // 0x2C4, what it adds to in the map directory
    u16 mFlags;      // 0x2D8
};
OFFSET_ASSERT(Scannable, mEntry, 0x2C4);
OFFSET_ASSERT(Scannable, mFlags, 0x2D8);

// the entity itself, as far as it is needed here
struct SeenEntity : ParamSet {
    static constexpr u16 kKnown = 0x100;  // of the flags at 0x8C

    u16 GetFlags() const { return *(const u16*)((const u8*)this + 0x8C); }
};

// decides which of several scannable components of an entity counts; an object with nothing but a vtable
struct HandleFilter {
    struct Functions {
        void* mUnk00;
        void* mUnk08;
        bool (*mAccepts)(HandleFilter* self, void* objects, u32 handle);  // +0x10
    };
    const Functions* mFunctions;
};
extern const HandleFilter::Functions gScannableFilter __asm__("g_71017BDB50");  // 0x71017BDB50

struct ScanGrid {
    // what a cell holds
    enum : u32 {
        kEntityMask = 0x7E,  // the number of an entity from 1 on, times 2; 0 without one. Behind bit 8 is the depth.
    };
    struct Id {
        u32 mHandle;
        u8 _04[0x10];
    };

    u32 GetNumCells() const { return mWidth * mHeight; }

    u8 _000[0x68];
    u8 mView[0x18];    // 0x068, for GetCellPosition
    u32* mCells;       // 0x080
    u8 _088[4];
    Id mIds[0x3F];     // 0x08C, the entities by their number - 1
    u8 _578[0xB64 - 0x578];
    f32 mCenterX;      // 0xB64, from 0 to 1
    f32 mCenterY;      // 0xB68
    u32 mWidth;        // 0xB6C
    u32 mHeight;       // 0xB70
    u8 _B74[0xC04 - 0xB74];
    u32 mUnkC04;       // 0xC04, handed out with the result
};
OFFSET_ASSERT(ScanGrid, mWidth, 0xB6C);

struct ScanGridOwner {
    u8 _00[0x70];
    ScanGrid* mGrid;  // 0x70
};

// an entity that covers cells of the grid
struct ScanTarget {
    // the smallest comes first
    enum Rank : u32 {
        kKnown = 1,     // seen before, but not scanned completely
        kNew = 3,       // not known yet
        kComplete = 5,  // scanned completely
        kUnranked = 7,  // too small, or it can't be scanned
    };

    u32 mRank;           // 0x00
    u32 mEntity;         // 0x04
    u32 mScannable;      // 0x08, handle of its component once it is picked
    f32 mDistance;       // 0x0C, of the closest cell to the middle, squared
    u32 mNumCells;       // 0x10
    u32 mNumInnerCells;  // 0x14
    u32 mCell;           // 0x18, what the closest cell holds
    s32 mX;              // 0x1C, where it is
    s32 mY;              // 0x20
};
SIZE_ASSERT(ScanTarget, 0x24);

struct ScanTargets {
    // the one for the entity, a new one when there is none yet
    [[gnu::always_inline]] ScanTarget* Get(u32 entity) {
        for (ScanTarget *t = mTargets, *end = t + mCount; t != end; ++t)
            if (t->mEntity == entity)
                return t;
        ScanTarget* added = &mTargets[mCount++];
        *added = {ScanTarget::kUnranked, entity, kNoHandle, 3.4028235e38f, 0, 0, 0, 0, 0};
        return added;
    }

    s32 mCount;
    ScanTarget mTargets[63];
};

struct ScanResult {
    u32 mScannable;  // kNoHandle: nothing is picked
    f32 mX, mY, mZ;
    u32 mUnk10;      // ScanGrid::mUnkC04
};
[[gnu::always_inline]] static inline ScanResult NothingPicked() {
    return ScanResult{kNoHandle, 0, 0, 0, kNoHandle};
}

struct Vec3 {
    f32 x, y, z;
};
struct OptMatrix {
    Matrix34 mMatrix;
    bool mHas;  // 0x30
    u8 _31[7];
};
struct OptScreenPoint {
    f32 mX, mY;
    bool mHas;  // 0x08
    u8 _09[0xF];
};

OptMatrix GetAimMatrix(EntityBase* lockOn, EntityWorld* world) __asm__("_Z10Init220FB4P9Obj220FB4Phffffffff");
void* FindNode(EntityBase* lockOn, void* objects, u32 kind) __asm__("Fn_7100CAB2EC");       // 0x7100CAB2EC
Matrix34 GetNodeMatrix(void* node, EntityWorld* world) __asm__("_Z9Get2211ACP9Obj2211ACm");  // 0x71002211AC
// 0x71001B2110, x and y from -1 to 1, z is the depth
Vec3 ProjectPoint(void* view, EntityWorld* world, const Vec3* point,
                  s32 unk) __asm__("_Z18ProjectPoint1B2110P10View1B2110PvPK11Vec3f1B2110i");
u32 GetCurrentView(EntityWorld* world) __asm__("Fn_71000591E0");  // 0x71000591E0
OptScreenPoint GetAimPoint(EntityWorld* world, const ParamSet* player, u32 view, u32 unk) __asm__("Fn_710096A710");
// 0x71009A47C0, in the world
Vec3 GetCellPosition(u32 cell, s32 x, s32 y, void* view) __asm__("Fn_71009A47C0");
void SortTargets(ScanTarget* begin, ScanTarget* end) __asm__("Fn_7100B5A8F0");            // by rank, then by distance

ScanResult PickScanTarget(EntityWorld* world, ScanGridOwner* owner, const ParamSet* player) __asm__("fn_71011FF9B0");

[[gnu::always_inline]] static inline const SeenEntity* FindEntity(EntityWorld* world, u32 handle) {
    if (handle == kNoHandle)
        return nullptr;
    EntityBase* found = FindAliveEntity(world, handle);
    return found ? *(const SeenEntity**)((u8*)found + 0x20) : nullptr;
}

// the first scannable component of an entity that the filter accepts
[[gnu::always_inline]] static inline Scannable* FindScannable(EntityWorld* world, const SeenEntity* entity) {
    HandleFilter filter{&gScannableFilter};
    const u32* handle = &kParamDefault;
    for (s64 i = 0; i < entity->mCount; i++) {
        if (entity->mKeys[i] == Scannable::kClass &&
            filter.mFunctions->mAccepts(&filter, (u8*)world + 0x38, entity->mValues[i])) {
            handle = &entity->mValues[i];
            break;
        }
    }
    return (Scannable*)FindTypedEntity(world, *handle, Scannable::kClass);
}

// whether the map directory lists the entry of the component
[[gnu::always_inline]] static inline bool IsListed(const MapDirectory* directory, const EnumRef& entry) {
    const MapPosition* position = directory->FindPlace(entry.mId);
    if (!position)
        return false;
    const MapItem* items = directory->mTabs[position->mTab].mItems;
    return items && items[position->mItem].mIsListed;
}

[[gnu::always_inline]] static inline ScanTarget::Rank GetRank(EntityWorld* world, const SeenEntity* entity,
                                                              const Scannable* scannable) {
    const MapDirectory* directory = GetState((StateContext*)world)->mMapDirectory;
    f32 scanned = directory ? directory->GetKnowledge(scannable->mEntry, -1.0f) : -1.0f;
    bool isKnown = scannable->mProps->mKnownFromStart || (directory && IsListed(directory, scannable->mEntry)) ||
                   entity->GetFlags() & SeenEntity::kKnown;
    if (!(scanned < 1.0f))
        return isKnown ? ScanTarget::kComplete : ScanTarget::kUnranked;
    return isKnown ? ScanTarget::kKnown : ScanTarget::kNew;
}

// whether a cell is at least this part of the screen away from its edges
[[gnu::always_inline]] static inline bool IsInside(const ScanGrid* grid, s32 x, s32 y, f32 margin) {
    s32 marginX = (s32)((f32)grid->mWidth * margin) / 2;
    s32 marginY = (s32)((f32)grid->mHeight * margin) / 2;
    return x >= marginX && x <= (s32)grid->mWidth - marginX && y >= marginY && y <= (s32)grid->mHeight - marginY;
}

// counts the cells of every entity
[[gnu::always_inline]] static inline void CountCells(EntityWorld* world, const ScanGrid* grid, ScanTargets* targets) {
    static constexpr f32 kOuterMargin = 0.15f;
    static constexpr f32 kInnerMargin = 0.35f;
    static constexpr f32 kRankedPart = 0.005f;  // of the screen

    const u32* cells = grid->mCells;
    for (const u32* cell = cells; cell < cells + grid->GetNumCells(); ++cell) {
        u32 number = *cell & ScanGrid::kEntityMask;
        if (!number)
            continue;
        u32 entityHandle = grid->mIds[(number >> 1) - 1].mHandle;
        if (entityHandle == kNoHandle)
            continue;
        u32 index = cell - cells;
        s32 y = index / grid->mWidth;
        s32 x = index - y * grid->mWidth;
        // what was picked last time may be near the edge
        if (!(gHasPicked & 1) && !IsInside(grid, x, y, kOuterMargin))
            continue;
        ScanTarget* target = targets->Get(entityHandle);
        target->mNumCells++;
        if (IsInside(grid, x, y, kInnerMargin)) {
            f32 numCells = (f32)grid->GetNumCells();
            f32 before = (f32)target->mNumInnerCells / numCells;
            f32 now = (f32)++target->mNumInnerCells / numCells;
            if (before < kRankedPart && now >= kRankedPart) {
                const SeenEntity* entity = FindEntity(world, target->mEntity);
                const Scannable* scannable = entity ? FindScannable(world, entity) : nullptr;
                if (scannable && !(scannable->mFlags & Scannable::kNoRank)) {
                    ScanTarget::Rank rank = GetRank(world, entity, scannable);
                    if (rank != ScanTarget::kUnranked)
                        target->mRank = rank;
                }
            }
        }
        s32 fromMiddleX = x - (s32)((grid->mWidth - 1) >> 1);
        s32 fromMiddleY = y - (s32)((grid->mHeight - 1) >> 1);
        f32 distance = (f32)(fromMiddleX * fromMiddleX + fromMiddleY * fromMiddleY);
        if (distance > target->mDistance)
            continue;
        target->mDistance = distance;
        target->mCell = *cell;
        target->mX = x;
        target->mY = y;
    }
}

// the first one that is large enough and can be scanned; its component is stored in it
[[gnu::always_inline]] static inline ScanTarget* PickTarget(EntityWorld* world, const ScanGrid* grid,
                                                            ScanTargets* targets) {
    static constexpr f32 kSmallestPart = 1e-4f;  // of the screen

    for (ScanTarget *t = targets->mTargets, *end = t + targets->mCount; t != end; ++t) {
        if ((f32)t->mNumCells / (f32)grid->GetNumCells() < kSmallestPart)
            continue;
        const SeenEntity* entity = FindEntity(world, t->mEntity);
        const Scannable* scannable = entity ? FindScannable(world, entity) : nullptr;
        if (!scannable || scannable->mFlags & Scannable::kNotPickable)
            continue;
        t->mScannable = scannable->mHandle;
        return t;
    }
    return nullptr;
}

// moves the middle of the grid to where the player aims
[[gnu::always_inline]] static inline void UpdateCenter(EntityWorld* world, ScanGrid* grid, const ParamSet* player) {
    f32 x, y;
    if (EntityBase* lockOn = FindTypedEntity(world, player->GetSel(kLockOnClass), kLockOnClass)) {
        OptMatrix aim = GetAimMatrix(lockOn, world);
        Matrix34 matrix;
        if (aim.mHas)
            matrix = aim.mMatrix;
        else if (void* node = FindNode(lockOn, (u8*)world + 0x38, gNodeKind))
            matrix = GetNodeMatrix(node, world);
        else
            matrix = kIdentityMatrix;
        // one unit in front of it
        const auto& m = matrix.m;
        Vec3 point{m[0][3] + m[0][2], m[1][3] + m[1][2], m[2][3] + m[2][2]};
        Vec3 onScreen = ProjectPoint(*(void**)((u8*)world + 0x6F0298), world, &point, 0);
        if (!(onScreen.z >= 0.0f && onScreen.z < 1.0f))
            return;
        x = onScreen.x;
        y = onScreen.y;
    } else {
        OptScreenPoint aim = GetAimPoint(world, player, GetCurrentView(world), 1);
        if (!aim.mHas)
            return;
        x = aim.mX;
        y = aim.mY;
    }
    grid->mCenterX = Product(x, 0.5f) + 0.5f;
    grid->mCenterY = Product(y, 0.5f) + 0.5f;
}

// 0x71011FF9B0
ScanResult PickScanTarget(EntityWorld* world, ScanGridOwner* owner, const ParamSet* player) {
    ScanGrid* grid = owner->mGrid;
    if (!grid)
        return NothingPicked();
    ScanTargets targets;
    targets.mCount = 0;
    CountCells(world, grid, &targets);
    gHasPicked = 0;
    SortTargets(targets.mTargets, targets.mTargets + targets.mCount);
    ScanTarget* picked = PickTarget(world, grid, &targets);
    if (picked)
        gHasPicked = 1;
    UpdateCenter(world, grid, player);
    if (!picked)
        return NothingPicked();
    Vec3 position = GetCellPosition(picked->mCell, picked->mX, picked->mY, grid->mView);
    return ScanResult{picked->mScannable, position.x, position.y, position.z, grid->mUnkC04};
}
