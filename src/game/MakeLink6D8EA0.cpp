// Builds the link record of an object: its handles, and when the target is a live entity of type
// 0xC9EEBC83 the entity's lookup result, whether its GUID is registered in the world's sorted GUID
// table, and the parameters Init6D9154 reads from the entity's definition. Names are guesses.
#include "game/EntityWorld.h"
#include "util/RefCounted.h"

// the same object as gNullResource, addressed directly (lld relaxed this GOT load in the original)
extern RefCounted gNullResourceDirect __asm__("gNullResource");

// TSharedPtr (util/SharedPtr.h) on the directly addressed empty owner
struct Ref {
    void* mPtr;
    RefCounted* mOwner;
    Ref() : mPtr(nullptr), mOwner(&gNullResourceDirect) { mOwner->AddRef(); }
    ~Ref() {
        if (__atomic_sub_fetch(&mOwner->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
            mOwner->Destroy();  // cold
    }
    [[gnu::always_inline]] void MoveFrom(Ref& other) {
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

struct Guid {
    u64 lo, hi;
};

struct GuidTable {
    s32 mCount;  // 0x00
    u8 _04[0x25A0 - 0x04];
    Guid* mGuids;  // 0x25A0, sorted
};

struct WorldData {
    u8 _00[0x7F660];
    GuidTable mGuidTable;  // 0x7F660
};

struct WorldOwner {
    u8 _00[0x08];
    WorldData* mData;  // 0x08
};

struct World {
    u8 _00[0x10];
    WorldOwner* mOwner;  // 0x10
};

struct Def {
    u8 _00[0x30];
    u8 mKind;  // 0x30
    u8 _31[2];
    u8 mFlag33;  // 0x33
};

struct LinkSource {
    u8 _00[0x18];
    u32 mHandle18;  // 0x18
    u8 _1C[0x14];
    Def* mDef;  // 0x30
    u8 _38[0x50];
    u32 mTarget;  // 0x88
};

struct EntityData {
    u8 _00[0x10];
    Guid mGuid;  // 0x10
};

struct LinkEntity : EntityBase {
    EntityData* GetData() const { return *(EntityData* const*)&mUnk08[8]; }  // 0x10
};

// the parameters Init6D9154 fills in (0x28 bytes)
struct LinkParams {
    u32 mId;             // 0x00
    Ref mRef;            // 0x08
    f32 mScale = 10.0f;  // 0x18
    u8 mUnk1C = 0;       // 0x1C
    u8 mUnk1D = 1;       // 0x1D
    u8 mUnk1E = 0;       // 0x1E
    u8 mUnk1F = 1;       // 0x1F
    u8 mUnk20 = 1;       // 0x20
    u8 mUnk21 = 0;       // 0x21
    u8 mUnk22 = 0;       // 0x22
    u8 mUnk23 = 0;       // 0x23
    u8 mUnk24 = 0;       // 0x24
    u8 mUnk25 = 0;       // 0x25
    u16 mUnk26 = 1;      // 0x26
};

struct LinkTail {
    u64 a, b;
};

struct Link {
    u32 mTarget = kNullHandle;     // 0x00
    u32 mSource = kNullHandle;     // 0x04
    u64 mLookup = 0;               // 0x08
    u64 mUnk10 = 0;                // 0x10
    u32 mKind = 0xFFFFFFFF;        // 0x18
    u32 mRegistered = 0xFFFFFFFF;  // 0x1C
    LinkParams mParams = {0};      // 0x20
    u8 mFlag48 = 0;                // 0x48
};

extern u32 gLinkLookupKey __asm__("g_71013D174C");
extern u64 gNullGuidLo __asm__("g_71013CE3B0");
extern u64 gNullGuidHi __asm__("g_71013CE3B8");

void FindLinksOfType(LinkEntity* e, void* list, u32 key, u32 kind, u64* out) __asm__("Fn_71001C2C70");
Guid* LowerBoundGuid(Guid* begin, Guid* end, const Guid* key) __asm__("Fn_71006D9310");
struct Obj6D9154;
void Init6D9154(Obj6D9154* self, u8* a1);  // 0x71006D9154

Link MakeLink(LinkSource* self, World* world)
    __asm__("_Z14MakeLink6D8EA0P9Obj6D8EA0P11World6D8EA0");

// U: equiv covers 100 % without differences but notes "byte > 1" (the move of the parameters after
// Init6D9154 is taken by the original only); not understood yet
// Status M: equiv INCONCLUSIVE 100 / 100 % (eqbatch, big budget, weak notes only); mutations: different 4
// (33.3 %), inconclusive 8 (66.7 %).
// 0x71006D8EA0
Link MakeLink(LinkSource* self, World* world) {
    Link r;
    u32 target = self->mTarget;
    r.mTarget = target;
    r.mSource = self->mHandle18;
    r.mKind = self->mDef->mKind;
    LinkEntity* e =
        (LinkEntity*)FindTypedEntityOnce((EntityWorld*)world, target, 0xC9EEBC83);
    if (e) {
        FindLinksOfType(e, ((EntityWorld*)world)->mObjectTable, gLinkLookupKey, 0xD298FC35, &r.mLookup);
        Guid* guid = &e->GetData()->mGuid;
        bool registered;
        if (guid->lo == gNullGuidLo && guid->hi == gNullGuidHi) {
            registered = false;  // cold
        } else {
            GuidTable* t = &world->mOwner->mData->mGuidTable;
            Guid* it = LowerBoundGuid(t->mGuids, t->mGuids + t->mCount, guid);
            registered = it != t->mGuids + t->mCount;
        }
        r.mRegistered = registered;
        LinkParams p = {0};
        Init6D9154((Obj6D9154*)((u8*)e->mProps + 0x30), (u8*)&p);
        r.mParams.mId = p.mId;
        r.mParams.mRef.MoveFrom(p.mRef);
        *(LinkTail*)&r.mParams.mScale = *(LinkTail*)&p.mScale;
    }
    r.mFlag48 = self->mDef->mFlag33;
    return r;
}
