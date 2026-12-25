// The health component: its life and what it does with damage over time.
#include "util/InlineFree.h"

#include "game/HealthComponent.h"
#include "ui/ComponentLinks.h"
#include "ui/FilteredConnections.h"

extern const void* const vt_CHealthComponent[] __asm__("g_71017DBAC8");  // 0x71017DBAC8
extern const f32 kEpsilon __asm__("g_71013BEEAC");                       // 0x71013BEEAC, 0.00001

CHealthComponent* CreateHealthComponent(ComponentCreateDesc* desc);  // 0x7100BBC670
struct EntityTable;
void FindLinksOfType(CEntityComponent* self, EntityTable* table, u32 kind, u32 type,
                     HeapItems<u32>* out) __asm__("Fn_71001C2C70");  // 0x71001C2C70

// a component of the entity that tells others when they have to start again
struct RestartCallback {
    CHealthComponent* mSelf;
    void (CHealthComponent::*mFunction)(StateContext* ctx);
    void* mUnk18;
};
void AddRestartCallback(EntityBase* restarter,
                        const RestartCallback& callback) __asm__("Fn_71003AFF20");  // 0x71003AFF20

[[gnu::always_inline]] inline CHealthComponent::CHealthComponent(ComponentCreateDesc* desc)
    : TPropsComponent(desc, vt_CHealthComponent),
      mTicker(this, &CHealthComponent::Tick),
      mHealth(nullptr),
      mWatcher(0xFFFFFFFF) {}

// 0x7100BBC670
[[gnu::cold]] CHealthComponent* CreateHealthComponent(ComponentCreateDesc* desc) {
    return new (ComponentAlloc(desc->arena, sizeof(CHealthComponent))) CHealthComponent(desc);
}

// 0x7100C473B8
[[gnu::cold]] CHealthComponent::~CHealthComponent() {}

// 0x7100738E78
[[gnu::cold, gnu::noinline]] void CHealthComponent::RecordRecent() {
    if (mRecent.mPtr)
        return;
    SharedRecentDamages* shared = new ("NA(0)", nullptr) SharedRecentDamages;
    mRecent.MoveFrom(
        TSharedPtr<RecentDamages>(&shared->mValue, (RefCounted*)shared, TSharedPtr<RecentDamages>::AdoptTag()));
}

// 0x7100C4763C
[[gnu::cold]] void CHealthComponent::Activate(StateContext* ctx) {
    DropUnkeptLinks(mDef);
    mWatcher = FindSibling(mEntity, kTypeDamageWatcher);
    if (HasConnection(kStateDamageRate)) {
        RecordRecent();
        if (mRecent.mPtr)
            mRecent->AddListener({this, &CHealthComponent::OnRecentDamage});
    }
}

// a component that takes part in collisions; the class of several types
struct Collider : EntityBase {
    [[gnu::always_inline]] u32* GetFlags() { return (*(u32 * (**)(Collider*))(*(u8**)this + 0xA8))(this); }
};
void ReserveHandles(EntityHandles* handles, u64 count) __asm__("Fn_710026E1E0");     // 0x710026E1E0
void AddHandle(EntityHandles* handles, const u32* handle) __asm__("Fn_710026DFF8");  // 0x710026DFF8

// the entity's components of that class
[[gnu::always_inline]] static inline void FindSiblingsOfClass(const EntityInfo* entity, u32 type, EntityHandles* out) {
    const EntityComponents* list = (const EntityComponents*)entity;
    u64 count = 0;
    for (const u32 *it = list->mClasses, *end = it + list->mNumClasses; it != end; ++it)
        count += *it == type;
    if (count == 0)
        return;
    ReserveHandles(out, count);
    for (s64 i = 0, n = list->mNumHandles; i != n; ++i) {
        if (list->mClasses[i] == type)
            AddHandle(out, &list->mHandles[i]);
    }
}

// 0x7100C479BC
[[gnu::cold]] void CHealthComponent::OnLoaded(StateContext* ctx) {
    ResolveLinks(this, ctx);
    EntityWorld* world = (EntityWorld*)ctx;
    FindLinksOfType(this, (EntityTable*)((u8*)ctx + 0x38), kLinkModifier, kTypeDamageModifier, &mModifiers);
    if (mProps->mKeepColliderFlags)
        return;
    EntityHandles colliders;
    FindSiblingsOfClass(mEntity, kClassCollider, &colliders);
    if (colliders.mCount == 1) {
        if (EntityBase* collider = FindTypedEntityOnce18(world, colliders.mData[0], kClassCollider)) {
            u32* flags = ((Collider*)collider)->GetFlags();
            *flags |= world->mCollision->mHealthFlags;
        }
    }
}

// 0x7100A8A780
[[gnu::cold]] bool CHealthComponent::Restart(StateContext* ctx) {
    mWatcher = FindSibling(mEntity, kTypeDamageWatcher);
    FindLinksOfType(this, (EntityTable*)((u8*)ctx + 0x38), kLinkModifier, kTypeDamageModifier, &mModifiers);
    Reset(ctx);
    return false;
}

// 0x7100A8A83C
[[gnu::cold, gnu::noinline]] void CHealthComponent::Reset(StateContext* ctx) {
    if (mRecent.mPtr)
        mRecent->Clear();
    mOverTime.Clear();
    mListeners.mCount = 0;
}

// 0x7100C47878
[[gnu::cold]] void CHealthComponent::Connect(StateContext* ctx) {
    mTicker.Add(mEntity);
    mTicker.SetActive(false);
    if (EntityBase* restarter =
            FindTypedEntityOnce((EntityWorld*)ctx, FindSibling(mEntity, kTypeRestarter), kTypeRestarter))
        AddRestartCallback(restarter, {this, &CHealthComponent::Reset});
}

// 0x7100C477C0
[[gnu::cold]] void CHealthComponent::OnStateChange(StateContext* ctx) {
    if (IsActive())
        return;
    if (RecentDamages* recent = mRecent.mPtr)
        recent->RemoveListener({this, &CHealthComponent::OnRecentDamage});
    if (mProps->mHasOverTime) {
        mOverTime.Clear();
        mTicker.SetActive(false);
    }
}

// 0x710101A0B0
[[gnu::cold]] void CHealthComponent::Tick(StateContext* ctx, f32 dt) {
    if (RecentDamages* recent = mRecent.mPtr)
        recent->AddTime(dt);
    if (mOverTime.mCount == 0)
        return;

    u32 last;  // who did the last damage
    for (DamageOverTime* it = mOverTime.begin(); it != mOverTime.end();) {
        last = it->mComponent;
        if (it->Update((EntityWorld*)ctx, (const ParamSet*)mEntity, dt))
            ++it;
        else
            it = mOverTime.Erase(it, it + 1);
    }
    if (mOverTime.mCount != 0)
        return;

    SenderInfo sender;
    sender.sender = last;
    sender.valid = false;
    SendStateFrom(this, {kStateOverTimeEnded}, ctx, &sender);
    if (!IsActive() || ((!mRecent.mPtr || mRecent->mCount <= 0) && mOverTime.mCount <= 0))
        mTicker.SetActive(false);
}

// 0x710101A248
[[gnu::cold]] void CHealthComponent::OnRecentDamage(StateContext* ctx, const RecentDamages* recent) {
    FilteredConnectionQuery query;
    FilteredConnectionIter it = BeginConnectionsOf(this, kStateDamageRate, kFilterDamageRate, &query);
    FilteredConnectionIter end = EndConnections(&query);
    for (; it != end; it.Next()) {
        Connection* connection = it.mConnection;
        const DamageRate* rate = (const DamageRate*)connection->filter;
        if (recent->SumUntil(rate->mTime) > rate->mAmount) {
            SenderInfo sender;
            FillSender(sender);
            FirePlainTo(ctx, connection, &sender);
        }
    }
}
