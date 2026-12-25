// Picks the target under the aiming grid: every grid cell holds the id of what is seen there (bits 1..6,
// an index into the grid's id table at +0x8C). Cells inside the central region (15 % margin, unless the
// global "locked" flag is set) gather per target: the number of cells, the closest cell to the centre, and
// for the cells inside the inner region (35 % margin) the moment their share passes 0.5 % classifies the
// target (3, or 1 / 5 by its scan value: Fn table at world ctx +0x81C20). The targets are sorted
// (Fn_7100B5A8F0); the first with at least 0.01 % of the cells whose 0x157533DD owner is not excluded
// (+0x2D8 bit 3) is picked. The grid's screen point (+0xB64) follows the 0xF29B7124 entity of the params
// (or Fn_710096A710). The result: the picked owner's handle, the cell's position (Fn_71009A47C0) and the
// grid's +0xC04. Names are guesses.
#include "game/EntityWorld.h"
#include "unk/ParamSet.h"
#include "util/Product.h"

extern "C" void* memcpy(void* dst, const void* src, size_t n);

struct Mtx11FF9B0 {
    f32 m[3][4];
};
extern const Mtx11FF9B0 kIdentity11FF9B0 __asm__("g_71013C0168");  // 0x71013C0168
extern u8 gTargetLocked11FF9B0 __asm__("g_71019DCF48");           // 0x71019DCF48, a bool (bit 0 read)
extern u32 gOwnerKind11FF9B0 __asm__("g_71019DEC7C");             // 0x71019DEC7C

struct Vec3_11FF9B0 {
    f32 x, y, z;
};

// stack filter object: one vtable pointer (0x71017BDB50), test at slot +0x10
struct Filter11FF9B0;
struct FilterVtbl11FF9B0 {
    void* mUnk00;
    void* mUnk08;
    bool (*mAccept)(Filter11FF9B0* self, void* objects, u32 handle);  // +0x10
};
struct Filter11FF9B0 {
    const FilterVtbl11FF9B0* mVtbl;
};
extern const FilterVtbl11FF9B0 gFilterVtbl11FF9B0 __asm__("g_71017BDB50");  // 0x71017BDB50

struct IdEntry11FF9B0 {
    u32 mHandle;
    u8 _04[0x10];
};

struct Grid11FF9B0 {
    u8 _00[0x68];
    u8 mCellSpace[0x18];         // 0x68, handed to Fn_71009A47C0
    u32* mCells;                 // 0x80
    u8 _88[4];
    IdEntry11FF9B0 mIds[0x3F];   // 0x8C
    u8 _578[0xB64 - 0x578];
    f32 mScreenX;                // 0xB64
    f32 mScreenY;                // 0xB68
    u32 mWidth;                  // 0xB6C
    u32 mHeight;                 // 0xB70
    u8 _B74[0xC04 - 0xB74];
    u32 mC04;                    // 0xC04
};

struct Owner11FF9B0 {
    u8 _00[0x70];
    Grid11FF9B0* mGrid;  // 0x70
};

struct Target11FF9B0 {
    u32 mKind;      // 0x00
    u32 mHandle;    // 0x04
    u32 mOwner;     // 0x08, handle of the picked 0x157533DD owner
    f32 mBest;      // 0x0C, squared distance of the closest cell to the centre
    u32 mCells;     // 0x10
    u32 mInner;     // 0x14
    u32 mCell;      // 0x18, the closest cell's value
    s32 mX;         // 0x1C
    s32 mY;         // 0x20
};
static_assert(sizeof(Target11FF9B0) == 0x24);

struct TargetList11FF9B0 {
    s32 mCount;
    Target11FF9B0 mData[63];
};

struct Result11FF9B0 {
    u32 mHandle;
    f32 mX, mY, mZ;
    u32 mUnk10;
};

struct KeyEntry11FF9B0 {
    u32 mKey;
    u8 _04[0x10];
};
struct Slot11FF9B0 {
    s32 mGroup;
    s32 mIndex;
};
struct Group11FF9B0 {
    u8 _00[0xC8];
    u8 mActive;  // 0xC8
    u8 _C9[7];
};
struct ScanValue11FF9B0 {
    f32 mValue;
    u8 _04[4];
};
struct ScanTable11FF9B0 {
    u8 _00[0x70];
    s32 mSlotCount;              // 0x70
    u8 _74[4];
    KeyEntry11FF9B0* mSlotKeys;  // 0x78, sorted
    u8 _80[8];
    Slot11FF9B0* mSlots;         // 0x88
    u8 _90[0x10];
    struct {
        Group11FF9B0* mGroups;   // 0xA0 + 0x10 * group
        u8 _08[8];
    } mGroupLists[1];
    u8 _B0[0x148 - 0xB0];
    s32 mValueCount;             // 0x148
    u8 _14C[4];
    KeyEntry11FF9B0* mValueKeys; // 0x150, sorted
    u8 _158[8];
    ScanValue11FF9B0* mValues;   // 0x160
};

struct CtxInner11FF9B0 {
    u8 _00[8];
    u8* mTables;  // 0x08, the scan table at +0x81C20
};
struct Ctx11FF9B0 {
    u8 _00[0x10];
    CtxInner11FF9B0* mInner;  // 0x10
};

struct Scan11FF9B0 {
    u8 _00[0x83];
    u8 mScanned;  // 0x83
};

struct Ret220FB4_11FF9B0 {
    Mtx11FF9B0 mMtx;
    bool mValid;  // 0x30
    u8 _31[7];
};
struct Ret96A710_11FF9B0 {
    f32 mX, mY;
    bool mValid;  // 0x08
    u8 _09[0xF];
};

Ret220FB4_11FF9B0 TransformOf11FF9B0(EntityBase* e, EntityWorld* world) __asm__("_Z10Init220FB4P9Obj220FB4Phffffffff");
void* ModelOf11FF9B0(EntityBase* e, void* objects, u32 kind) __asm__("Fn_7100CAB2EC");
Mtx11FF9B0 ModelTransform11FF9B0(void* model, EntityWorld* world) __asm__("_Z9Get2211ACP9Obj2211ACm");
Vec3_11FF9B0 Project11FF9B0(void* view, EntityWorld* world, const Vec3_11FF9B0* p, s32 unclipped)
    __asm__("_Z18ProjectPoint1B2110P10View1B2110PvPK11Vec3f1B2110i");
u32 ViewId11FF9B0(EntityWorld* world) __asm__("Fn_71000591E0");
Ret96A710_11FF9B0 ScreenPoint11FF9B0(EntityWorld* world, const ParamSet* params, u32 id, u32 clip)
    __asm__("Fn_710096A710");
Vec3_11FF9B0 CellPosition11FF9B0(u32 cell, s32 x, s32 y, void* space) __asm__("Fn_71009A47C0");
void SortTargets11FF9B0(Target11FF9B0* begin, Target11FF9B0* end) __asm__("Fn_7100B5A8F0");

Result11FF9B0 PickTarget11FF9B0(EntityWorld* world, Owner11FF9B0* owner, const ParamSet* params)
    __asm__("fn_71011FF9B0");

inline void* operator new(size_t, void* where) noexcept {
    return where;
}

static inline KeyEntry11FF9B0* LowerBound11FF9B0(KeyEntry11FF9B0* begin, s32 count, u32 key) {
    KeyEntry11FF9B0* it = begin;
    if (count > 0) {
        s64 len = (u64)((char*)(begin + count) - (char*)begin) / sizeof(KeyEntry11FF9B0);
        do {
            s64 half = (u64)len >> 1;
            KeyEntry11FF9B0* mid = it + half;
            bool less = mid->mKey < key;
            len = less ? len - half - 1 : half;
            it = less ? mid + 1 : it;
        } while (len > 0);
    }
    return it;
}

// the 0x157533DD owner of a target entity: its first 0x157533DD parameter the filter accepts
static inline EntityBase* OwnerOf11FF9B0(EntityWorld* world, const ParamSet* p, Filter11FF9B0* filter) {
    filter->mVtbl = &gFilterVtbl11FF9B0;
    const u32* value = &kParamDefault;
    for (s64 i = 0; i < p->mCount; i++) {
        if (p->mKeys[i] == 0x157533DD) {
            if (filter->mVtbl->mAccept(filter, (u8*)world + 0x38, p->mValues[i])) {
                value = &p->mValues[i];
                break;
            }
        }
    }
    return FindTypedEntity(world, *value, 0x157533DD);
}

static inline const ParamSet* ParamsOf11FF9B0(EntityWorld* world, u32 h) {
    if (h == 0xFFFFFFFF)
        return nullptr;
    EntityBase* e = FindAliveEntity(world, h);
    if (!e)
        return nullptr;
    return *(const ParamSet**)((u8*)e + 0x20);
}

// 0x71011FF9B0
Result11FF9B0 PickTarget11FF9B0(EntityWorld* world, Owner11FF9B0* owner, const ParamSet* params) {
    Grid11FF9B0* grid = owner->mGrid;
    if (!grid)
        return Result11FF9B0{0xFFFFFFFF, 0, 0, 0, 0xFFFFFFFF};
    struct {
        Mtx11FF9B0 mtx;
        TargetList11FF9B0 list;
        union {
            Filter11FF9B0 filter;
            Ret220FB4_11FF9B0 transform;
            Ret96A710_11FF9B0 screen;
            Vec3_11FF9B0 point;
        } u;
    } f;
    Mtx11FF9B0& mtx = f.mtx;
    TargetList11FF9B0& list = f.list;
    auto& u = f.u;
    list.mCount = 0;
    u32* cells = grid->mCells;
    for (u32* cell = cells; cell < cells + grid->mWidth * grid->mHeight; ++cell) {
        u32 w = grid->mWidth, h = grid->mHeight;
        u32 v = *cell & 0x7E;
        s32 x = 0, y = 0;
        f32 dist = 3.4028235e38f;
        const u32* hp = &kParamDefault;
        if (v) {
            u32 idx = (u64)((char*)cell - (char*)cells) >> 2;
            u32 row = idx / w;
            u32 col = idx - row * w;
            s32 dx = col - ((w - 1) >> 1);
            s32 dy = row - ((h - 1) >> 1);
            dist = (f32)(dx * dx + dy * dy);
            x = col;
            y = row;
            hp = &grid->mIds[(v >> 1) - 1].mHandle;
        }
        u32 handle = *hp;
        if (handle == 0xFFFFFFFF)
            continue;
        if (!(gTargetLocked11FF9B0 & 1)) {
            s32 hw = (s32)((f32)w * 0.15f) / 2;
            if (x < hw)
                continue;
            s32 hh = (s32)((f32)h * 0.15f) / 2;
            if (x > (s32)w - hw || y < hh || y > (s32)h - hh)
                continue;
        }
        Target11FF9B0* t = list.mData;
        Target11FF9B0* end = list.mData + list.mCount;
        for (; t != end; ++t)
            if (t->mHandle == handle)
                break;
        if (t == end) {
            Target11FF9B0* n = &list.mData[list.mCount];
            n->mKind = 7;
            n->mY = 0;
            n->mHandle = handle;
            n->mOwner = 0xFFFFFFFF;
            n->mBest = 3.4028235e38f;
            n->mCells = 0;
            n->mInner = 0;
            n->mCell = 0;
            n->mX = 0;
            t = &list.mData[list.mCount++];
        }
        t->mCells++;
        s32 iw = (s32)((f32)grid->mWidth * 0.35f) / 2;
        bool inner = false;
        if (x >= iw) {
            s32 ih = (s32)((f32)grid->mHeight * 0.35f) / 2;
            inner = x <= (s32)grid->mWidth - iw && y >= ih && y <= (s32)grid->mHeight - ih;
        }
        if (inner) {
            u32 n = t->mInner;
            u32 total = grid->mWidth * grid->mHeight;
            t->mInner = n + 1;
            if ((f32)n / (f32)total < 0.005f && (f32)(n + 1) / (f32)(grid->mWidth * grid->mHeight) >= 0.005f) {
                const ParamSet* p = ParamsOf11FF9B0(world, t->mHandle);
                EntityBase* o;
                if (p && (o = OwnerOf11FF9B0(world, p, &u.filter)) && !(*(u16*)((u8*)o + 0x2D8) & 4)) {
                    ScanTable11FF9B0* table =
                        *(ScanTable11FF9B0**)(((Ctx11FF9B0*)world)->mInner->mTables + 0x81C20);
                    u32 key = *(u32*)((u8*)o + 0x2C4);
                    f32 scan = -1.0f;
                    bool active = false;
                    if (table) {
                        KeyEntry11FF9B0* vk = table->mValueKeys;
                        KeyEntry11FF9B0* it = LowerBound11FF9B0(vk, table->mValueCount, key);
                        if (it != vk + table->mValueCount && !(*(u32*)((u8*)o + 0x2C4) < it->mKey) &&
                            table->mValues)
                            scan = table->mValues[it - vk].mValue;
                    }
                    Scan11FF9B0* sc = *(Scan11FF9B0**)((u8*)o + 0x30);
                    if (sc->mScanned) {
                        active = true;
                    } else if (table) {
                        KeyEntry11FF9B0* sk = table->mSlotKeys;
                        KeyEntry11FF9B0* it = LowerBound11FF9B0(sk, table->mSlotCount, key);
                        if (it != sk + table->mSlotCount && !(*(u32*)((u8*)o + 0x2C4) < it->mKey) &&
                            table->mSlots) {
                            Slot11FF9B0* s = &table->mSlots[it - sk];
                            Group11FF9B0* g = table->mGroupLists[s->mGroup].mGroups;
                            if (g && g[s->mIndex].mActive)
                                active = true;
                        }
                    }
                    if (!active && (*(u16*)((u8*)p + 0x8C) & 0x100))
                        active = true;
                    if (active)
                        t->mKind = scan < 1.0f ? 1 : 5;
                    else if (scan < 1.0f)
                        t->mKind = 3;
                }
            }
        }
        if (dist > t->mBest)
            continue;
        t->mBest = dist;
        t->mY = y;
        t->mCell = *cell;
        t->mX = x;
    }
    gTargetLocked11FF9B0 = 0;
    SortTargets11FF9B0(list.mData, list.mData + list.mCount);
    Target11FF9B0* picked = nullptr;
    for (Target11FF9B0 *t = list.mData, *end = list.mData + list.mCount; t != end; ++t) {
        if ((f32)t->mCells / (f32)(grid->mWidth * grid->mHeight) < 1e-4f)
            continue;
        const ParamSet* p = ParamsOf11FF9B0(world, t->mHandle);
        if (!p)
            continue;
        EntityBase* o = OwnerOf11FF9B0(world, p, &u.filter);
        if (!o || (*(u16*)((u8*)o + 0x2D8) & 8))
            continue;
        t->mOwner = o->mHandle;
        gTargetLocked11FF9B0 = 1;
        picked = t;
        break;
    }
    EntityBase* focus = FindTypedEntity(world, params->GetSel(0xF29B7124), 0xF29B7124);
    f32 sx, sy;
    bool ok;
    if (focus) {
        u.transform = TransformOf11FF9B0(focus, world);
        if (u.transform.mValid) {
            memcpy(&mtx, &u.transform, sizeof(mtx));
        } else if (void* model = ModelOf11FF9B0(focus, (u8*)world + 0x38, gOwnerKind11FF9B0)) {
            new (&mtx) Mtx11FF9B0(ModelTransform11FF9B0(model, world));
        } else {
            memcpy(&mtx, &kIdentity11FF9B0, sizeof(mtx));
        }
        u.point = Vec3_11FF9B0{mtx.m[0][3] + mtx.m[0][2], mtx.m[1][3] + mtx.m[1][2], mtx.m[2][3] + mtx.m[2][2]};
        Vec3_11FF9B0 s = Project11FF9B0(*(void**)((u8*)world + 0x6F0298), world, &u.point, 0);
        ok = s.z >= 0.0f && s.z < 1.0f;
        sx = s.x;
        sy = s.y;
    } else {
        u32 id = ViewId11FF9B0(world);
        u.screen = ScreenPoint11FF9B0(world, params, id, 1);
        ok = u.screen.mValid;
        sx = u.screen.mX;
        sy = u.screen.mY;
    }
    if (ok) {
        grid->mScreenX = Product(sx, 0.5f) + 0.5f;
        grid->mScreenY = Product(sy, 0.5f) + 0.5f;
    }
    if (!picked)
        return Result11FF9B0{0xFFFFFFFF, 0, 0, 0, 0xFFFFFFFF};
    Vec3_11FF9B0 pos = CellPosition11FF9B0(picked->mCell, picked->mX, picked->mY, grid->mCellSpace);
    return Result11FF9B0{picked->mOwner, pos.x, pos.y, pos.z, grid->mC04};
}
