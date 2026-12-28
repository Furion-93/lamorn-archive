// CoverCombat_ShouldAbandonCoverPoint: whether an enemy gives up its cover point. It does so when the point is gone, in
// another room or not active, when it was told to or has been there too long, when one of two optional checks fails, or
// when the sight test between it and the point says so (it is not known which way round). It never does while a script
// forces the point, and it stays for some seconds at least. Names are guesses, except that of the script function.
// Status M (tools/synth/CanAttackBFE858.py: REAL-EQUAL 99 %). Not byte for byte (230 differences): the original keeps
// the hurried flag as a value and branches on it again (no jump threading), puts the early returns of +0x400/+0x3FE
// before the rest and the pre-checks last.
#include "ai/CoverCombat.h"
#include "game/ComponentTypes.h"

void Free(void* ptr);  // 0x7100002A38

// has a state at +0x88, which is 8 when the enemy may hurry
struct StateHolder : AiComponent {
    u8 _30[0x88 - 0x30];
    s32 mState;  // 0x88
};
struct NavigationState : AiComponent {
    u8 _30[0x54F - 0x30];
    bool mIsActive;  // 0x54F
};

// an optional id (0x7100198C50, through x8)
struct OptionalRoom {
    u32 mValue;
    bool mHas;
    u8 _05[0x18 - 5];
};
OptionalRoom GetRoomOf(EntityWorld* world, AiEntity* entity) __asm__("Fn_7100198C50");

// the state Fn_7100600E90 builds (two buffers)
struct CheckData {
    u64 _00;
    void* mA;  // 0x08
    u64 _10;
    void* mB;  // 0x18
    u8 _20[0x50 - 0x20];
    ~CheckData() {
        Free(mB);
        Free(mA);
    }
};
CheckData MakeCheckData(EntityBase* obj, EntityWorld* world) __asm__("_Z10Init600E90P9Obj600E90m");
bool Check5B05A8(CoverCombat* self, EntityWorld* world, EntityBase* point, CheckData* state) __asm__("Fn_71005B05A8");
bool Check5B0334(EntityWorld* world, EntityBase* point) __asm__("Fn_71005B0334");
const u32* GetSightFilter(EntityWorld* world) __asm__("Fn_71005EBEE0");

struct SightQuery {
    u32 mKind;    // 0x00
    u32 mId;      // 0x04
    u8 _08[0x1C - 0x08];
    Vec3 mFrom;   // 0x1C
    Vec3 mTo;     // 0x28
    f32 mRange;   // 0x34
    bool mFlag;   // 0x38
    u8 _39[7];
    u64 mExtra;   // 0x40
    u32 mFilter;  // 0x48
};
bool TestSight(EntityWorld* world, SightQuery* query) __asm__("Fn_71002B8AC0");

[[gnu::always_inline]] inline EntityBase* FindLive(EntityEntry* table, u32 handle) {
    if (handle == kNullHandle)
        return nullptr;
    EntityBase* e = table[SlotOf(handle)].mEntity;
    if (!e || e->mHandle != handle || !IsAlive(e))
        return nullptr;
    return e;
}

// a component that is there for sure; its type is asked and dropped, as in the original
template <class T>
[[gnu::always_inline]] inline T* Get(EntityEntry* table, u32 handle) {
    EntityBase* e = table[SlotOf(handle)].mEntity;
    e->GetTypeId();
    return (T*)e;
}

bool ShouldAbandonCoverPoint(CoverCombat* self,
                             EntityWorld* world) __asm__("_Z15CanAttackBFE858P11AimerBFE858P11WorldBFE858");

// 0x7100BFE858
bool ShouldAbandonCoverPoint(CoverCombat* self, EntityWorld* world) {  // hot
    if (!self->mUsesPoint)
        return true;
    EntityEntry* table = world->mEntries;
    EntityBase* point = FindLive(table, Get<PointUser>(table, self->mPointUser)->mPoint);
    if (!point || point->GetTypeId() != kTypeCoverPoint)
        return true;  // cold
    AiEntity* entity = self->mEntity;
    {
        OptionalRoom room = GetRoomOf(world, entity);
        const u32* def = &entity->mRoom->mId;
        const u32* p = room.mHas ? &room.mValue : def;
        if (EntityOf(point)->mRoom->mId != *p)
            return true;  // cold
    }
    if (!IsActive(point))
        return true;  // cold
    if (self->mForcedPoint != kNullHandle)
        return false;
    if (self->mMustStay)
        return false;
    if (self->mMustLeave)
        return true;  // cold
    bool hurried = false;
    EntityBase* again = FindLive(table, Get<PointUser>(table, self->mPointUser)->mPoint);
    if (again && again->GetTypeId() == kTypeCoverPoint) {
        hurried = Get<StateHolder>(table, self->mUnkB8)->mState == 8 || self->mIsHurried;
        if (hurried && self->mTime3CC < 1.0f)
            return false;
    }
    if (!hurried && self->mTime3D0 < 2.0f)
        return false;
    CoverCombatProps* props = self->mProps;
    if (props->mLeavesInTime) {
        if (self->mTime3D4 > 0.25f)
            return true;  // cold
        if (props->mCheck9D && self->mTime3C8 > 10.0f)
            return true;  // cold
    }
    bool navigating = Get<NavigationState>(table, self->mNavigation)->mIsActive;
    if ((navigating || !hurried) && self->mProps->mCheck9D) {
        CheckData state = MakeCheckData(Get<EntityBase>(table, self->mUnk94), world);  // cold
        if (!Check5B05A8(self, world, point, &state))                                  // cold
            return true;                                                               // cold
    }
    if (self->mProps->mCheck9E)
        if (!Check5B0334(world, point))  // cold
            return true;                 // cold
    if (!navigating)
        return false;
    f32 range = self->mProps->mSightRange;
    if (!(range > 0.0f))
        return false;
    SightQuery query;
    query.mFrom = self->mEntity->mTransform->mPos;
    query.mTo = EntityOf(point)->mTransform->mPos;
    query.mRange = range;
    query.mFlag = false;
    query.mExtra = 0;
    query.mFilter = *GetSightFilter(world);
    query.mKind = 1;
    query.mId = self->mEntity->mHandle;
    if (!TestSight(world, &query))
        return false;
    return true;
}
