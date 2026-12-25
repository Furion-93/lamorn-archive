// Takes the shape record of the current variant (or the default one), transforms it into local space with
// the inverse of `world` (Fn_71003C2B88) and keeps it with a side mode taken from its sixth plane. On the
// first call it builds the shared object (kind 3, Fn_710099B150) with two callbacks, registers it and its
// three parts (Fn_71007C5E78) at the manager at +0x3F8. Then it stores the key, notifies the listeners
// at +0x410, clears the three part lists' flags and returns a copy of the shared handle at +0x400.
// Callers 0x71003AF4B8 and 0x710101F0F8. Names are guesses.
// Status M: REAL-EQUAL, 93 % / 93 %, 96 hand-made states, 20 of 24 mutants differ; with the transform native too
// (0x71003C2B88,0x7100D5B300,0x7100D5B400,0x7100438AC4) 91 % / 92 % and 22 of 24. The other 2: the value a lock word
// holds while it is taken (needs a second thread), and the copy of the planes of the source shape, which the
// transform does not read.
//   tools/synthsnap.py 0x71003AF508 tools/synth/RegionUpdate3AF508.py
//   MP4_EQUIV_STRICT_BYTES=1 MP4_EQUIV_POINTEE_AT=0x7100109BF4=0x10,0x71007C5E78=0x10 tools/equiv.py 0x71003AF508
//     --real --no-step-in --max-insns 400000 --max-calls 1000 --native 0x71001098B8,0x71001098EC,0x71000BFA54
#include "math/Transform.h"
#include "util/SharedHandle.h"


template <typename T, int N>
struct FixedVec3AF508 {
    s32 mCount;
    T mItems[N];

    FixedVec3AF508& operator=(const FixedVec3AF508& o) {
        if (this != &o) {
            T* d = mItems;
            for (const T *s = o.mItems, *e = o.mItems + o.mCount; s != e; ++s, ++d)
                *d = *s;
            mCount = o.mCount;
        }
        return *this;
    }
};

struct Plane3AF508 {
    f32 x, y, z, w;
};
struct Point3AF508 {
    f32 x, y, z;
};

struct Shape3AF508 {
    FixedVec3AF508<Plane3AF508, 6> mPlanes;  // 0x00
    FixedVec3AF508<Point3AF508, 8> mPoints;  // 0x64
    bool mFlag;                              // 0xC8

    Shape3AF508() = default;
    Shape3AF508(const Shape3AF508& o) {
        mPlanes.mCount = o.mPlanes.mCount;
        for (s32 i = 0; i < o.mPlanes.mCount; i++)
            mPlanes.mItems[i] = o.mPlanes.mItems[i];
        mPoints.mCount = o.mPoints.mCount;
        for (s32 i = 0; i < o.mPoints.mCount; i++)
            mPoints.mItems[i] = o.mPoints.mItems[i];
        mFlag = o.mFlag;
    }
};
static_assert(sizeof(Shape3AF508) == 0xCC);

Shape3AF508 TransformShape3AF508(const Matrix34* m, const Shape3AF508* shape) __asm__("Fn_71003C2B88");

struct ShapeSet3AF508 {
    u8 unk00[0xD0];
    u8* mVariantOf;          // 0xD0, variant index per slot
    u8 unkD8[8];
    Shape3AF508* mVariants;  // 0xE0
    void* mHasVariants;      // 0xE8
};

struct Source3AF508 {
    struct Def {
        u8 unk00[0x28];
        ShapeSet3AF508* mShapes;  // 0x28
    }* mDef;
    u64 mKey;
};

struct Callback3AF508 {
    void* mContext;
    void (*mFn)();
    u64 unk10, unk18;
};

struct Listener3AF508 {
    virtual void V00();
    virtual void V08();
    virtual void Notify();  // +0x10
};
struct ListenerSlot3AF508 {
    u64 unk00;
    Listener3AF508* mListener;
};

struct Part3AF508 {
    u8 unk00[0x50];
    u32 mDirty;  // 0x50
};
struct PartSlot3AF508 {
    u64 unk00;
    Part3AF508* mPart;
};
struct PartList3AF508 {
    s32 mCount;
    PartSlot3AF508* mItems;
};

struct Manager3AF508 {
    u8 unk00[8];
};

struct Region3AF508 {
    u8 unk000[0x288];
    Shape3AF508 mShape;         // 0x288
    s32 mSide;                  // 0x354
    u8 unk358[0x10];
    s32 mMode;                  // 0x368
    u8 unk36C[8];
    u32 mSlot;                  // 0x374
    u8 unk378[0x50];
    PartList3AF508 mParts[3];   // 0x3C8
    Manager3AF508 mManager;     // 0x3F8
    SharedHandle mHandle;       // 0x400
    s32 mListenerCount;         // 0x410
    ListenerSlot3AF508* mListeners;  // 0x418
    u8 unk420[8];
    u64 mKey0;                  // 0x428
    u64 mKey1;                  // 0x430
    u8 mFlag;                   // 0x438
};
static_assert(__builtin_offsetof(Region3AF508, mParts) == 0x3C8);
static_assert(__builtin_offsetof(Region3AF508, mFlag) == 0x438);

void ReserveManager3AF508(Manager3AF508* m, u32 n) __asm__("_Z9Get86FB90P9Obj86FB90j");
// {control, object} as the callees pass it (returned through x8, its destructor written out inline)
struct Handle3AF508 {
    SharedControl* mControl;
    void* mObject;
    ~Handle3AF508() {}
};
Handle3AF508 MakeShared3AF508(const u8* kind) __asm__("Fn_710099B150");
void ReleaseHandle3AF508(Handle3AF508* h) __asm__("Fn_710010A098");
void SetCallbackA3AF508(void* object, const Callback3AF508* cb) __asm__("Fn_71001098B8");
void SetCallbackB3AF508(void* object, const Callback3AF508* cb) __asm__("Fn_71001098EC");
void Register3AF508(Manager3AF508* m, const Handle3AF508* h) __asm__("Fn_7100109920");
void MakePart3AF508(Handle3AF508* out, Region3AF508* self, Manager3AF508* m, PartList3AF508* parts, s32 index)
    __asm__("Fn_71007C5E78");
void AddPart3AF508(Manager3AF508* m, const Handle3AF508* owner, const Handle3AF508* part) __asm__("Fn_7100109BF4");
void CallbackA3AF508() __asm__("Fn_71000A52A0");
void CallbackB3AF508() __asm__("Fn_71001BBF68");

// SharedHandle's destructor, inline: the strong reference, then the weak one
[[gnu::always_inline]] inline void DropHandle3AF508(Handle3AF508* h) {
    SharedControl* c = h->mControl;
    c->mLock.Lock();
    c = h->mControl;
    if (--c->mStrongCount == 0) {
        h->mObject = nullptr;
        c->mLock.Unlock();
        c->DestroyObject();
    } else {
        c->mLock.Unlock();
    }
    c = h->mControl;
    c->mLock.Lock();
    c = h->mControl;
    if (--c->mWeakCount == 0)
        delete c;
    else
        c->mLock.Unlock();
}

SharedHandle UpdateRegion3AF508(Region3AF508* self, Source3AF508* src, u8 flag, const Matrix34* world)
    __asm__("Fn_71003AF508");

// 0x71001098B8,0x7100109BF4,0x71007C5E78), but only 31 % covered and 2/16 mutations caught.
// Not matching: 489 differing lines (frame layout).
// 0x71003AF508
SharedHandle UpdateRegion3AF508(Region3AF508* self, Source3AF508* src, u8 flag, const Matrix34* world) {  // hot
    ShapeSet3AF508* set = src->mDef->mShapes;
    const Shape3AF508* shape =
        set->mHasVariants ? &set->mVariants[set->mVariantOf[self->mSlot]] : (const Shape3AF508*)set;
    Shape3AF508 local(*shape);
    Matrix34 inv = InvertMatrix34(*world);
    Shape3AF508 t = TransformShape3AF508(&inv, &local);
    self->mFlag = flag;
    s32 mode = 0;
    if (t.mPlanes.mCount != 0) {
        mode = t.mPlanes.mItems[5].x > 0.0f ? 0 : 3;
        mode = t.mPlanes.mItems[5].y > 0.0f ? mode : 2;
    }
    self->mMode = mode;
    self->mShape.mPlanes = t.mPlanes;
    self->mShape.mPoints = t.mPoints;
    self->mShape.mFlag = t.mFlag;
    self->mSide = mode;
    if (!self->mHandle.mObject) {
        Manager3AF508* m = &self->mManager;
        ReserveManager3AF508(m, 10);
        u8 kind = 3;
        Handle3AF508 h = MakeShared3AF508(&kind);
        {
            gNullSharedControl.AddRef();
            Handle3AF508 empty = {&gNullSharedControl, nullptr};
            ReleaseHandle3AF508(&empty);
        }
        Callback3AF508 a = {self, CallbackA3AF508, 0, 0};
        SetCallbackA3AF508(h.mObject, &a);
        Callback3AF508 b = {self, CallbackB3AF508, 0, 0};
        SetCallbackB3AF508(h.mObject, &b);
        Register3AF508(m, &h);
        for (s32 i = 0; i < 3; i++) {
            Handle3AF508 part;
            MakePart3AF508(&part, self, m, &self->mParts[i], i);
            AddPart3AF508(m, &h, &part);
            DropHandle3AF508(&part);
        }
        DropHandle3AF508(&h);
    }
    self->mKey0 = ((u64*)src)[0];
    self->mKey1 = ((u64*)src)[1];
    for (ListenerSlot3AF508 *s = self->mListeners, *end = s + self->mListenerCount; s != end; s++)
        s->mListener->Notify();
    for (s32 k = 0; k < 3; k++) {
        PartList3AF508& l = self->mParts[k];
        for (s32 i = 0; i < l.mCount; i++)
            l.mItems[i].mPart->mDirty = 0;
    }
    SharedControl* c = self->mHandle.mControl;
    c->AddRef();
    return SharedHandle(c, self->mHandle.mObject);
}
