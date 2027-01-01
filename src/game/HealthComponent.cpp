// The health component: its life and what it does with damage over time.
#include "util/Delegate.h"
#include "util/InlineFree.h"

#include "game/HealthComponent.h"
#include "math/Constants.h"
#include "ui/ComponentLinks.h"
#include "ui/FilteredConnections.h"

extern const void* const vt_CHealthComponent[] __asm__("g_71017DBAC8");  // 0x71017DBAC8

CHealthComponent* CreateHealthComponent(ComponentCreateDesc* desc);  // 0x7100BBC670
struct EntityTable;
void FindLinksOfType(CEntityComponent* self, EntityTable* table, u32 kind, u32 type,
                     HeapItems<u32>* out) __asm__("Fn_71001C2C70");  // 0x71001C2C70

// a component of the entity that tells others when they have to start again
using RestartCallback = Delegate<void(StateContext* ctx)>;
void AddRestartCallback(EntityBase* restarter,
                        const RestartCallback& callback) __asm__("Fn_71003AFF20");  // 0x71003AFF20

[[gnu::always_inline]] inline CHealthComponent::CHealthComponent(ComponentCreateDesc* desc)
    : TPropsComponent(desc, vt_CHealthComponent),
      mTicker(this, &CHealthComponent::Tick),
      mHealth(nullptr),
      mWatcher(kNullHandle) {}

// 0x7100BBC670
CHealthComponent* CreateHealthComponent(ComponentCreateDesc* desc) {  // hot 1
    return new (ComponentAlloc(desc->arena, sizeof(CHealthComponent))) CHealthComponent(desc);  // count 100000 // inline ComponentAlloc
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
[[gnu::always_inline]] static inline void FindSiblingsOfClass(const Entity* entity, u32 type, EntityHandles* out) {
    u64 count = 0;
    for (const u32 *it = entity->mClasses, *end = it + entity->mClassCount; it != end; ++it)
        count += *it == type;
    if (count == 0)
        return;
    ReserveHandles(out, count);
    for (s64 i = 0, n = entity->mComponentCount; i != n; ++i) {
        if (entity->mClasses[i] == type)
            AddHandle(out, &entity->mComponents[i]);
    }
}

// 0x7100C479BC
[[gnu::cold]] void CHealthComponent::OnLoaded(StateContext* ctx) {
    ResolveLinks(this, ctx);
    EntityWorld* world = (EntityWorld*)ctx;
    FindLinksOfType(this, EntitiesOf(ctx), kLinkModifier, kTypeDamageModifier, &mModifiers);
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
[[gnu::cold]] bool CHealthComponent::Restart(StateContext* ctx) {  // hot 100000
    // FindSibling, written out: with the inline function the code is not the original's
    const Entity* entity = mEntity;
    const u32* watcher = &kNoComponent;
    const u32* types = entity->mTypes;
    s64 count = entity->mTypeCount;
    const u32* it = types;
    if (count != 0) {
#pragma nounroll
        for (const u32* end = it + count; it != end; ++it) {
            if (*it == kTypeDamageWatcher)
                goto found;
        }
        goto done;
    }
found:
    if (it != types + count)
        watcher = &entity->mComponents[it - types];
done:
    auto* entities = EntitiesOf(ctx);
    mWatcher = *watcher;
    FindLinksOfType(this, entities, kLinkModifier, kTypeDamageModifier, &mModifiers);
    Reset(ctx);
    return false;
}

// 0x7100A8A83C
[[gnu::cold, gnu::noinline]] void CHealthComponent::Reset(StateContext* ctx) {  // hot
    if (mRecent.mPtr)
        mRecent->Clear();  // cold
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
void CHealthComponent::OnStateChange(StateContext* ctx) {  // hot 100000
    if (IsActive())
        return;
    if (RecentDamages* recent = mRecent.mPtr)
        recent->RemoveListener({this, &CHealthComponent::OnRecentDamage});  // count 10000
    if (mProps->mHasOverTime) {
        if (mOverTime.mCount != 0) {
#pragma nounroll
            for (DamageOverTime *it = mOverTime.begin(), *end = mOverTime.end(); it != end; ++it)  // count 20000
                it->~DamageOverTime();  // cold
        }
        mOverTime.mCount = 0;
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
        if (it->Update((EntityWorld*)ctx, (const Entity*)mEntity, dt))
            ++it;
        else
            it = mOverTime.Erase(it, it + 1);
    }
    if (mOverTime.mCount != 0)
        return;

    SenderInfo sender;
    FillSender(sender, last);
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
            FillOwnSender(sender);
            FirePlainTo(ctx, connection, &sender);
        }
    }
}
