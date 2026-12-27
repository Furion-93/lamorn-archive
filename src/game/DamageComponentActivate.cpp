// The damage component when it is switched on, and the last damages it keeps for its connections.
#include "unk/ParamSet.h"
#include "game/DamageComponent.h"
#include "ui/ComponentLinks.h"
#include "ui/FilteredConnections.h"
#include "ui/LinkIterator.h"

void* operator new(size_t size, const char* tag, void* unk);  // 0x710001B840

// adds the script functions of the damage component to a table
void AddScriptFunctions(CDamageComponent* self, void* table) __asm__("Fn_7100910BB8");        // 0x7100910BB8
void OnScriptAdded(CDamageComponent* self, void* unk, void* table) __asm__("Fn_7100910BB0");  // 0x7100910BB0

extern const f32 kEpsilon __asm__("g_71013BEEAC");  // 0x71013BEEAC, 0.00001

struct ScriptCallback {
    CDamageComponent* mSelf;
    void* mFunction;
    u64 mUnk10;
    u64 mUnk18;
};
// the script component of the entity, null: there is none (yet)
struct ScriptOwner;
ScriptOwner* FindScriptOwner(
    const ParamSet& entity,
    EntityWorld* world) __asm__("_Z16FindEntity4EA0D0RK8ParamSetP11EntityWorld");  // 0x71004EA0D0
void AddScriptTable(EntityBase* script, const ScriptCallback& callback,
                    u32 id) __asm__("_ZN21IdCallbackOwner40DB383AddERK8CallbackIFvvEEj");  // 0x710040DB38

struct ScriptListenerPtr {
    [[gnu::always_inline]] ~ScriptListenerPtr() {
        if (mPtr)
            Release()->Delete();
    }
    [[gnu::always_inline]] ScriptListener* Release() {
        ScriptListener* ptr = mPtr;
        mPtr = nullptr;
        return ptr;
    }
    ScriptListener* mPtr;
};
ScriptListenerPtr ListenForScript(ScriptOwner* owner,
                                  const ScriptCallback& callback) __asm__("Fn_71003E6A4C");  // 0x71003E6A4C

// 0x710067DBBC
[[gnu::cold, gnu::noinline]] void CDamageComponent::RecordRecent() {
    if (mRecent.mPtr)
        return;
    SharedRecentDamages* shared = new ("NA(0)", nullptr) SharedRecentDamages;
    mRecent.MoveFrom(
        TSharedPtr<RecentDamages>(&shared->mValue, (RefCounted*)shared, TSharedPtr<RecentDamages>::AdoptTag()));
}

// 0x7100F414D8
[[gnu::noinline]] void CDamageComponent::FindSiblings() {  // hot
    const ParamSet& p = *(const ParamSet*)mEntity;  // the keys and components of the entity
    mDamageHandler = p.Lookup(kTypeDamageHandler);
    mDamageParts = p.Lookup(kTypeDamageParts);
}

// 0x7100BE5724
[[gnu::cold, gnu::noinline]] void CDamageComponent::Activate(StateContext* ctx) {
    DropUnkeptLinks(mDef);
    if (HasConnection(kStateDamageRate)) {
        RecordRecent();
        if (mRecent.mPtr) {
            mRecent->AddListener({this, &CDamageComponent::OnRecentDamage});
        }
    }
    mDamageHandler = FindSibling(mEntity, kTypeDamageHandler);
    mDamageParts = FindSibling(mEntity, kTypeDamageParts);

    u32 script = FindSibling(mEntity, kTypeScript);
    if (script != 0xFFFFFFFF) {
        ScriptCallback callback = {this, (void*)AddScriptFunctions};
        if (EntityBase* e = FindTypedEntityOnce((EntityWorld*)ctx, script, kTypeScript))
            AddScriptTable(e, callback, 1);
    } else if (mEntity->flags8C & 0x80) {
        if (ScriptOwner* owner = FindScriptOwner(*(const ParamSet*)mEntity, (EntityWorld*)ctx)) {
            ScriptListenerPtr listener = ListenForScript(owner, {this, (void*)OnScriptAdded});
            mScriptListener.Set(listener.Release());
        }
    }
}

// 0x7100BE5A78
[[gnu::cold, gnu::noinline]] void CDamageComponent::OnRecentDamage(StateContext* ctx, const RecentDamages* recent) {
    FilteredConnectionQuery query;
    FilteredConnectionIter it = BeginConnectionsOf(this, kStateDamageRate, kFilterDamageRate, &query);
    FilteredConnectionIter end = EndConnections(&query);
    for (; it != end; it.Next()) {
        Connection* connection = it.mConnection;
        const DamageRate* rate = (const DamageRate*)connection->filter;
        f32 amount = recent->SumUntil(rate->mTime);
        if (amount >= rate->mAmount || __builtin_fabsf(rate->mAmount - amount) < kEpsilon) {
            SenderInfo sender;
            FillSender(sender);
            FirePlainTo(ctx, connection, &sender);
        }
    }
}

// 0x71007CBB08
[[gnu::cold, gnu::noinline]] void CDamageComponent::Reset(StateContext* ctx) {
    if (mRecent.mPtr)
        mRecent->Clear();
    EndAllOverTime(ctx, this, &mOnOverTimeEnd, &mOverTime);
    mTookDeathFall = false;
    ResetResponses();
}

// 0x7100F415C0
[[gnu::cold, gnu::noinline]] bool CDamageComponent::Restart(StateContext* ctx) {
    FindSiblings();
    UpdateHealthHolder(ctx);
    Reset(ctx);
    return false;
}

// 0x7100416300
void CDamageComponent::UpdateHealthHolder(StateContext* ctx) {
    LinkKindQuery query(this, ctx, kLinkHealthHolder);
    for (LinkIterator it(LinkCursor::First(&query), LinkCursor::End(&query)); !it.IsAtEnd(); it.NextOfKind()) {
        if (it.GetPayload()->mIndex != GetNoIndex() || it.mHandle == 0xFFFFFFFF)
            continue;
        CEntityComponent* component = (CEntityComponent*)FindAliveEntity((EntityWorld*)ctx, it.mHandle);
        if (component && component->mEntity) {
            mHealthHolder = FindSibling(component->mEntity, kTypeHealthHolder);
            return;
        }
    }
    mHealthHolder = FindSibling(mEntity, kTypeHealthHolder);
}

// where the destructor is called
struct TemporaryDamageResponses : DamageResponses {
    using DamageResponses::DamageResponses;
    ~TemporaryDamageResponses() __asm__("Fn_71007CBE7C");  // 0x71007CBE7C
};

// 0x71007CBB80
[[gnu::noinline]] void CDamageComponent::ResetResponses() {
    TemporaryDamageResponses responses(this, &mProps->mResponses);
    mResponses = static_cast<DamageResponses&&>(responses);
}
