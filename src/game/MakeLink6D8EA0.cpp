// Builds the link record of an object: its handles, and when the target is a live entity of type
// 0xC9EEBC83 the entity's lookup result, whether its GUID is registered in the world's sorted GUID
// table, and the parameters Init6D9154 reads from the entity's definition. Names are guesses.
#include "game/EntityWorld.h"
#include "util/RefCounted.h"

// the same object as gNullResource, addressed directly (lld relaxed this GOT load in the original)
extern RefCounted gNullResourceDirect __asm__("gNullResource");

// TSharedPtr (util/SharedPtr.h) on the directly addressed empty owner
struct Ref6D8EA0 {
    void* mPtr;
    RefCounted* mOwner;
    Ref6D8EA0() : mPtr(nullptr), mOwner(&gNullResourceDirect) { mOwner->AddRef(); }
    ~Ref6D8EA0() {
        if (__atomic_sub_fetch(&mOwner->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
            mOwner->Destroy();  // cold
    }
    [[gnu::always_inline]] void MoveFrom(Ref6D8EA0& other) {
        if (mPtr != other.mPtr) {
            if (__atomic_sub_fetch(&mOwner->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
                mOwner->Destroy();  // cold
            mPtr = other.mPtr;
            mOwner = other.mOwner;
            other.mPtr = nullptr;
            other.mOwner = &gNullResourceDirect;
            other.mOwner->AddRef();
        }
    }
};

struct Guid6D8EA0 {
    u64 lo, hi;
};

struct GuidTable6D8EA0 {
    s32 mCount;          // 0x00
    u8 _04[0x25A0 - 0x04];
    Guid6D8EA0* mGuids;  // 0x25A0, sorted
};

struct WorldData6D8EA0 {
    u8 _00[0x7F660];
    GuidTable6D8EA0 mGuidTable;  // 0x7F660
};

struct WorldOwner6D8EA0 {
    u8 _00[0x08];
    WorldData6D8EA0* mData;  // 0x08
};

struct World6D8EA0 {
    u8 _00[0x10];
    WorldOwner6D8EA0* mOwner;  // 0x10
};

struct Def6D8EA0 {
    u8 _00[0x30];
    u8 mKind;    // 0x30
    u8 _31[2];
    u8 mFlag33;  // 0x33
};

struct Obj6D8EA0 {
    u8 _00[0x18];
    u32 mHandle18;    // 0x18
    u8 _1C[0x14];
    Def6D8EA0* mDef;  // 0x30
    u8 _38[0x50];
    u32 mTarget;      // 0x88
};

struct LinkEntity6D8EA0 : EntityBase {};

struct EntityData6D8EA0 {
    u8 _00[0x10];
    Guid6D8EA0 mGuid;  // 0x10
};

// the parameters Init6D9154 fills in (0x28 bytes)
struct LinkParams6D8EA0 {
    u32 mId;                   // 0x00
    Ref6D8EA0 mRef;         // 0x08
    f32 mScale = 10.0f;        // 0x18
    u8 m1C = 0;                // 0x1C
    u8 m1D = 1;                // 0x1D
    u8 m1E = 0;                // 0x1E
    u8 m1F = 1;                // 0x1F
    u8 m20 = 1;                // 0x20
    u8 m21 = 0;                // 0x21
    u8 m22 = 0;                // 0x22
    u8 m23 = 0;                // 0x23
    u8 m24 = 0;                // 0x24
    u8 m25 = 0;                // 0x25
    u16 m26 = 1;               // 0x26
};

struct LinkTail6D8EA0 {
    u64 a, b;
};

struct Link6D8EA0 {
    u32 mTarget = 0xFFFFFFFF;    // 0x00
    u32 mSource = 0xFFFFFFFF;    // 0x04
    u64 mLookup = 0;             // 0x08
    u64 m10 = 0;                 // 0x10
    u32 mKind = 0xFFFFFFFF;      // 0x18
    u32 mRegistered = 0xFFFFFFFF;  // 0x1C
    LinkParams6D8EA0 mParams = {0};  // 0x20
    u8 mFlag48 = 0;              // 0x48
};

extern u32 gLinkLookupKey6D8EA0 __asm__("g_71013D174C");
extern u64 gNullGuidLo6D8EA0 __asm__("g_71013CE3B0");
extern u64 gNullGuidHi6D8EA0 __asm__("g_71013CE3B8");

void Lookup6D8EA0(LinkEntity6D8EA0* e, void* list, u32 key, u32 kind, u64* out) __asm__("Fn_71001C2C70");
Guid6D8EA0* LowerBoundGuid6D8EA0(Guid6D8EA0* begin, Guid6D8EA0* end, const Guid6D8EA0* key) __asm__("Fn_71006D9310");
struct Obj6D9154;
void Init6D9154(Obj6D9154* self, u8* a1);  // 0x71006D9154

Link6D8EA0 MakeLink6D8EA0(Obj6D8EA0* self, World6D8EA0* world);

// U: equiv covers 100 % without differences but notes "byte > 1" (the move of the parameters after
// Init6D9154 is taken by the original only); not understood yet
// Status M: equiv INCONCLUSIVE 100 / 100 % (eqbatch, big budget, weak notes only); mutations: different 4 (33.3 %), inconclusive 8 (66.7 %).
// 0x71006D8EA0
Link6D8EA0 MakeLink6D8EA0(Obj6D8EA0* self, World6D8EA0* world) {
    Link6D8EA0 r;
    u32 target = self->mTarget;
    r.mTarget = target;
    r.mSource = self->mHandle18;
    r.mKind = self->mDef->mKind;
    LinkEntity6D8EA0* e =
        (LinkEntity6D8EA0*)FindTypedEntityOnce((EntityWorld*)world, target, 0xC9EEBC83);
    if (e) {
        Lookup6D8EA0(e, (u8*)world + 0x38, gLinkLookupKey6D8EA0, 0xD298FC35, &r.mLookup);
        Guid6D8EA0* guid = &(*(EntityData6D8EA0**)((u8*)e + 0x10))->mGuid;
        bool registered;
        if (guid->lo == gNullGuidLo6D8EA0 && guid->hi == gNullGuidHi6D8EA0) {
            registered = false;  // cold
        } else {
            GuidTable6D8EA0* t = &world->mOwner->mData->mGuidTable;
            Guid6D8EA0* it = LowerBoundGuid6D8EA0(t->mGuids, t->mGuids + t->mCount, guid);
            registered = it != t->mGuids + t->mCount;
        }
        r.mRegistered = registered;
        LinkParams6D8EA0 p = {0};
        Init6D9154((Obj6D9154*)(*(u8**)((u8*)e + 0x30) + 0x30), (u8*)&p);
        r.mParams.mId = p.mId;
        r.mParams.mRef.MoveFrom(p.mRef);
        *(LinkTail6D8EA0*)&r.mParams.mScale = *(LinkTail6D8EA0*)&p.mScale;
    }
    r.mFlag48 = self->mDef->mFlag33;
    return r;
}
