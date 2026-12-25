// Trigger test of a component against a grid of boxes: unless the object's parameter 0xFD46F49E names a handle
// or the component already has a link of kind 0xD7CA4B42 to the object (Fn_710008307C), it runs its start
// callbacks (+0x58), takes the object's bounds (vtable +0x70), collects the cells of the grid entity (+0x40, type
// 0x7240E1B9) that the bounds touch (Fn_7100425810) and, for every cell that passes the filters (+0x78) and whose
// box (the cell's translation +- the grid's margin) overlaps the bounds, tests the object's shapes against a
// sphere at the cell's position with the margin as radius (Fn_710055B210); a hit runs the hit callbacks (+0x68).
// Callbacks are pointer-to-member calls; the range of a list is taken once, before the first call, as in the
// original (a callback that changes the list does not change the walk). Names are guesses.
// equiv: REAL-EQUAL 97 % with tools/synth/Test4253C0.py (--real --no-step-in --native 0x7100F52440,0x710122CFE4);
// a wrong box test or callback argument is DIFFERENT, a wrong position only weak (a stack buffer of a stub).
#include "types.h"

struct World4253C0;
class Object4253C0;

class Target4253C0 {};
using Start4253C0 = void (Target4253C0::*)(World4253C0* world, Object4253C0* obj);
using Hit4253C0 = void (Target4253C0::*)(World4253C0* world, u32 cell, Object4253C0* obj);
using Filter4253C0 = bool (Target4253C0::*)(World4253C0* world, u32 cell, Object4253C0* obj);

template <class F>
struct Callback4253C0 {
    Target4253C0* mTarget;
    F mFn;
    u64 _18;
};
template <class F>
struct Callbacks4253C0 {
    s32 mCount;
    u8 _04[4];
    Callback4253C0<F>* mData;

    Callback4253C0<F>* begin() const { return mData; }
    Callback4253C0<F>* end() const { return mData + mCount; }
};

struct Bounds4253C0 {
    f32 mMin[3];
    f32 mMax[3];
};

struct Transform4253C0 {
    u8 mMatrix[0x30];  // 0x00
    u64 mScaleXY;      // 0x30
    u32 mScaleZ;       // 0x38
    u8 _3C[0xC];       // 0x3C, zero
};

struct Shape4253C0;
struct ShapeRef4253C0 {
    Shape4253C0* mShape;
    u64 _08;
};
struct Shapes4253C0 {
    s32 mCount;
    u8 _04[0x2C];
    ShapeRef4253C0* mData;  // 0x30

    ShapeRef4253C0* begin() const { return mData; }
    ShapeRef4253C0* end() const { return mData + mCount; }
};
// the sphere (centre, radius) touches the shape
struct Sphere4253C0 {
    f32 mCentre[3];
    f32 mRadius;  // 0x0C
};
bool ShapeTouchesSphere55B210(const Sphere4253C0* sphere, Shape4253C0* shape, const Transform4253C0* xf)
    __asm__("Fn_710055B210");

class Object4253C0 {
public:
    virtual void V00();
    virtual void V08();
    virtual void V10();
    virtual void V18();
    virtual void V20();
    virtual void V28();
    virtual void V30();
    virtual void V38();
    virtual void V40();
    virtual void V48();
    virtual void V50();
    virtual void V58();
    virtual void V60();
    virtual void V68();
    virtual Bounds4253C0 GetBounds(World4253C0* world);  // +0x70
    virtual void V78();
    virtual Shapes4253C0* GetShapes();                   // +0x80
    virtual void V88();
    virtual void V90();
    virtual void V98();
    virtual void VA0();
    virtual void VA8();
    virtual void VB0();
    virtual void VB8();
    virtual void VC0();
    virtual void VC8();
    virtual void VD0();
    virtual void VD8();
    virtual const u8* GetMatrix();                       // +0xE0, 0x30 bytes
    virtual const u8* GetScale();                        // +0xE8, 12 bytes
    u8 _08[0x18];
    u8* mParams;  // 0x20: values +0xB0, count +0xE8, keys +0xF0
};

struct Margin4253C0 {
    u8 _00[0x5C];
    f32 mMargin;  // 0x5C
};

struct Cells4253C0 {
    s32 mCount;
    u16 mCells[0xA2];

    const u16* begin() const { return mCells; }
    const u16* end() const { return mCells + mCount; }
};

class Grid4253C0 {
public:
    virtual void V00();
    virtual void V08();
    virtual u32 GetTypeId();  // +0x10
    u8 _08[0x10];
    u32 mId;                  // 0x18
    u8 mFlags;                // 0x1C, bits 1..2: 2 = alive
    u8 _1D[0x30 - 0x1D];
    Margin4253C0* mParams;    // 0x30
    u8 _38[0xC0 - 0x38];
    u8 mGrid[0xD0];           // 0xC0
    s32 mCount;               // 0x190
    u8 _194[0x1B8 - 0x194];
    const f32 (*mMatrices)[12];  // 0x1B8, 3x4 each
};

struct Slot4253C0 {
    Grid4253C0* mEntity;
    u64 _08;
};
struct World4253C0 {
    u8 _00[0x38];
    u8 mDb[0x570128];        // 0x38
    Slot4253C0 mSlots[1];    // 0x570160, by handle & 0x1FFFF
};

struct Filter08307C {
    const void* mVtbl;
    u32 mHandle;
};
extern const void* const gFilterVt4253C0[] __asm__("g_71017BDB00");  // 0x71017BDB00
extern const u32 kNoHandle4253C0 __asm__("g_71013CE3C0");             // 0x71013CE3C0, -1
extern const f32 kIdentity4253C0[12] __asm__("g_71013C0168");         // 0x71013C0168

struct Self4253C0;
s32 FindLink08307C(Self4253C0* self, void* db, u32 kind, Filter08307C* filter) __asm__("Fn_710008307C");
void CollectCells425810(u8* grid, World4253C0* world, Cells4253C0* out, const Bounds4253C0* bounds) __asm__(
    "Fn_7100425810");

struct Self4253C0 {
    u8 _00[0x40];
    u32 mGridHandle;                     // 0x40
    u8 _44[0x58 - 0x44];
    Callbacks4253C0<Start4253C0> mStart;   // 0x58
    Callbacks4253C0<Hit4253C0> mHit;       // 0x68
    Callbacks4253C0<Filter4253C0> mFilter; // 0x78
};

void Test4253C0(Self4253C0* self, World4253C0* world, void* unused, Object4253C0* obj) __asm__(
    "_Z10Init4253C0P9Obj4253C0PhmS1_ffffffff");  // 0x71004253C0

// 0x71004253C0
void Test4253C0(Self4253C0* self, World4253C0* world, void* unused, Object4253C0* obj) {
    u8* ps = obj->mParams;
    {
        s32 n = *(s32*)(ps + 0xE8);
        const u32* keys = *(const u32**)(ps + 0xF0);
        const u32* k = keys;
        for (s32 i = n; i != 0 && *k != 0xFD46F49E; i--)
            k++;
        const u32* v = k == keys + n ? &kNoHandle4253C0
                                     : (const u32*)(*(u8**)(ps + 0xB0) + ((const u8*)k - (const u8*)keys));
        if (*v != 0xFFFFFFFF)
            return;
    }
    Filter08307C filter;
    filter.mVtbl = gFilterVt4253C0;
    filter.mHandle = *(ps ? (const u32*)(ps + 0x18) : &kNoHandle4253C0);
    if (FindLink08307C(self, world->mDb, 0xD7CA4B42, &filter) != -1)
        return;

    for (Callback4253C0<Start4253C0>& c : self->mStart) {
        (c.mTarget->*c.mFn)(world, obj);
    }
    Bounds4253C0 bounds = obj->GetBounds(world);

    Grid4253C0* grid = nullptr;
    u32 h = self->mGridHandle;
    if (h != 0xFFFFFFFF) {
        Grid4253C0* e = world->mSlots[h & 0x1FFFF].mEntity;
        if (e && e->mId == h && (e->mFlags & 6) == 2 && e->GetTypeId() == 0x7240E1B9)
            grid = e;
    }
    Cells4253C0 cells;
    cells.mCount = 0;
    CollectCells425810(grid->mGrid, world, &cells, &bounds);
    f32 margin = grid->mParams->mMargin;
    Sphere4253C0 sphere = {{0.0f, 0.0f, 0.0f}, margin};
    f32* pos = sphere.mCentre;
    for (u32 cell : cells) {
        bool pass = true;
        for (Callback4253C0<Filter4253C0>& c : self->mFilter) {
            if (!(c.mTarget->*c.mFn)(world, cell, obj)) {
                pass = false;
                break;
            }
        }
        if (!pass)
            continue;
        const f32* m = (s32)cell < grid->mCount ? grid->mMatrices[cell] : kIdentity4253C0;
        pos[0] = m[3];
        pos[1] = m[7];
        pos[2] = m[11];
        f32 lo[3] = {pos[0] - margin, pos[1] - margin, pos[2] - margin};
        f32 hi[3] = {pos[0] + margin, margin + pos[1], margin + pos[2]};
        if (bounds.mMin[0] > hi[0] || bounds.mMin[1] > hi[1] || bounds.mMin[2] > hi[2] || lo[0] > bounds.mMax[0] ||
            lo[1] > bounds.mMax[1] || lo[2] > bounds.mMax[2])
            continue;
        const u8* matrix = obj->GetMatrix();
        const u8* scale = obj->GetScale();
        Transform4253C0 xf;
        __builtin_memcpy(xf.mMatrix, matrix, 0x30);
        xf.mScaleXY = *(const u64*)scale;
        xf.mScaleZ = *(const u32*)(scale + 8);
        __builtin_memset(xf._3C, 0, 0xC);
        Shapes4253C0* shapes = obj->GetShapes();
        bool hit = false;
        for (auto& e : *shapes) {
            Shape4253C0* s = e.mShape;
            if (s && ShapeTouchesSphere55B210(&sphere, s, &xf)) {
                hit = true;
                break;
            }
        }
        if (!hit)
            continue;
        for (Callback4253C0<Hit4253C0>& c : self->mHit) {
            (c.mTarget->*c.mFn)(world, cell, obj);
        }
    }
}
