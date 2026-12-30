// The size of an entity: taken from one of several of its components (a callback, a stored value, half the larger
// horizontal extent of a bounding box), else 0 or 0.5 depending on which other components it has. Names are guesses.
#include "game/ComponentClasses.h"
#include "game/ComponentTypes.h"
#include "game/EntityFlags.h"
#include "game/EntityWorld.h"
#include "math/Box.h"
#include "math/MinMax.h"
#include "unk/ParamSet.h"
#include "util/Atomic.h"
#include "util/VirtualSlots.h"

extern const f32 kSizeEpsilon __asm__("g_71013BEEAC");  // 0x71013BEEAC

// entities asked through other virtual functions than EntityBase::GetTypeId
struct Shape : VirtualSlots<3> {
    virtual Box GetBox();  // +0x18
};

struct SharedCount {
    virtual void Unk00();
    virtual void Dispose();  // +0x08
    s32 mUses;  // 0x08
};

// the part of a phys::Body that is read here
struct BodyShape {
    u8 _00[0x168];
    Shape* mShape;        // 0x168
    SharedCount* mCount;  // 0x170
};

// a component of class kColliderClass
struct Collider : EntityHead {
    virtual void Unk20();
    virtual void Unk28();
    virtual void Unk30();
    virtual void Unk38();
    virtual void Unk40();
    virtual void Unk48();
    virtual void Unk50();
    virtual void Unk58();
    virtual void Unk60();
    virtual void Unk68();
    virtual Box GetBox(EntityWorld* world);            // +0x70
};

struct CallbackTarget;
struct SizeCallback {
    CallbackTarget* mObj;
    f32 (CallbackTarget::*mFn)(EntityWorld* world);
    u64 _18;
};

struct SizeData {
    u8 _00[0x4C];
    f32 m4C;  // 0x4C
    f32 m50;  // 0x50
    f32 m54;  // 0x54
    u8 _58[0x12C - 0x58];
    f32 m12C;  // 0x12C
    u8 _130[2];
    u8 mHas12C;  // 0x132
};

struct SizeEntity : EntityBase {
    const SizeData* GetData() const { return (const SizeData*)mProps; }

    u8 _144[0x1C0 - 0x144];
    s32 mCallbackCount;  // 0x1C0
    u8 _1C4[0x208 - 0x1C4];
    f32 m208;    // 0x208
    u8 mUse208;  // 0x20C
    u8 _20D[0x230 - 0x20D];
    f32 m230;  // 0x230
    u8 _234[0x2A0 - 0x234];
    SizeCallback* mCallbacks;  // 0x2A0
};

static inline SizeEntity* FindSized(EntityWorld* world, u32 handle, u32 type) {
    return (SizeEntity*)FindTypedEntity(world, handle, type);
}

static inline Collider* FindCollider(EntityWorld* world, u32 handle, u32 type) {
    if (handle == kNullHandle)
        return nullptr;
    Collider* e = LiveAtNonNull<Collider>(world, handle);
    if (e && e->GetClassType() == type && e->GetClassType() == type)
        return e;
    return nullptr;
}

static inline f32 HalfExtent(const Box& b) {
    f32 dz = b.mMax.z - b.mMin.z;
    f32 dx = b.mMax.x - b.mMin.x;
    f32 d = Max(dx, dz);
    d = d * 0.5f;
    return __builtin_fabsf(d) < kSizeEpsilon ? 0.5f : d;
}

f32 GetTargetSize(EntityWorld* world, const ParamSet* params, s32 mode)
    __asm__("_Z15ParamSize2A1930P11EntityWorldPK12Params2A1930i");  // 0x71002A1930

// M: 0x8D4 vs 0x940 bytes; the original repeats the name lookup per path and keeps the default-value
// address in its own blocks
// 0x71002A1930
f32 GetTargetSize(EntityWorld* world, const ParamSet* params, s32 mode) {
    if (params->mEntityFlags & kEntityIsPlayer) {
        if (SizeEntity* e = FindSized(world, params->Find(kTypePlayerLocomotion), kTypePlayerLocomotion)) {
            s32 n = e->mCallbackCount - 1;
            if (n < 0)
                return 0.0f;
            SizeCallback& cb = e->mCallbacks[n];
            return (cb.mObj->*cb.mFn)(world);
        }
    }
    if (params->mEntityFlags & kEntityUnk100) {
        if (SizeEntity* e = FindSized(world, params->Find(kTypePositioning), kTypePositioning)) {
            if (mode == 1)
                return e->m230;
            return e->mUse208 ? e->m208 : e->GetData()->m54;
        }
        if (mode == 1) {
            if (SizeEntity* e = FindSized(world, params->Find(kTypeEntitySize), kTypeEntitySize)) {
                const SizeData* d = e->GetData();
                if (d->mHas12C)
                    return d->m12C;
            }
        }
    }
    if (SizeEntity* e = FindSized(world, params->Find(kTypeTargetable), kTypeTargetable))
        return e->GetData()->m4C;
    if (Collider* v = FindCollider(world, params->FindOfClass(kColliderClass), kColliderClass))
        return HalfExtent(v->GetBox(world));
    u32 handle = params->Find(kTypeCharacterPhysics);
    if (handle == kNullHandle)
        handle = params->FindOfClass(kMoverClass);
    if (MoverComponent* mover = LiveOfClass<MoverComponent>(world, handle, kMoverClass)) {
        if (BodyShape* owner = (BodyShape*)mover->GetBody(world)) {
            Shape* shape = owner->mShape;
            SharedCount* count = owner->mCount;
            __atomic_fetch_add(&count->mUses, 1, __ATOMIC_SEQ_CST);
            f32 size;
            if (shape)
                size = HalfExtent(shape->GetBox());
            if (DropCount(&count->mUses) <= 0)
                count->Dispose();
            if (shape)
                return size;
        }
    }
    if (params->Find(kTypeInteraction) != kNullHandle)
        return 0.0f;
    if (params->Find(kTypeCoverPoint) != kNullHandle)
        return 0.0f;
    if (params->Find(kTypeEntitySize) != kNullHandle)
        return 0.0f;
    return params->Find(kTypeFollowerValueForwarder) == kNullHandle ? 0.5f : 0.0f;
}
