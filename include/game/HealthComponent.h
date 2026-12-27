#pragma once
// CHealthComponent (component type 0xBDE4AB05, vtable 0x71017DBAC8): takes damage for an entity whose health is kept by
// another object. Components that the entity links to can change the damage first. Its listeners are told about each
// damage, and damage over time runs here as in the damage component. The name of the class and all others are guesses.
#include "game/DamageComponent.h"
#include "game/HealthResult.h"
#include "ui/SendStateFrom.h"

void SendStateFrom(CEntityComponent* self, StateId state, StateContext* ctx, SenderInfo* sender);  // 0x710050B0E0

// the object that keeps the health
class Health {
public:
    virtual void Unk00();
    virtual void Unk08();
    virtual void TakeDamage(EntityWorld* world, const DamageSource& source, const DamageInfo& info,
                            HealthResult* result);                                                  // +0x10
    virtual void Set(EntityWorld* world, s32 health);                                               // +0x18
    virtual void OnDamage(EntityWorld* world, const DamageSource& source, const DamageInfo& info);  // +0x20
    virtual bool TakesOverTime(EntityWorld* world, const DamageKind& kind);                         // +0x28
    virtual bool Blocks(EntityWorld* world, const DamageKind& kind);                                // +0x30
    virtual s32 Unk38(EntityWorld* world);
    virtual s32 Unk40(EntityWorld* world);
    virtual s32 GetMax(EntityWorld* world);  // +0x48
};

struct OptionalDamageInfo {
    [[gnu::always_inline]] OptionalDamageInfo() : mValid(false) {}
    [[gnu::always_inline]] ~OptionalDamageInfo() {
        if (mValid)
            mValue.~DamageInfo();
    }

    union {
        DamageInfo mValue;
    };
    bool mValid;  // 0x4A8
};

// a component that changes the damage before it reaches the health, e.g. some kind of armor (type 0x7328C8EB)
class DamageModifier : public CEntityComponent {
public:
    enum Answer : u32 {
        kIgnores = 1,  // it has nothing to do with this damage
        kBlocks = 2,
    };

    // *changed: the damage that is left, *by: who has changed it
    Answer Modify(EntityWorld* world, const DamageSource& source, const DamageInfo& info, OptionalDamageInfo* changed,
                  DamageModifier** by) {
        return VCall<Answer (*)(DamageModifier*, EntityWorld*, const DamageSource&, const DamageInfo&,
                                OptionalDamageInfo*, DamageModifier**)>(0x68)(this, world, source, info, changed, by);
    }
    s32 GetHealth() { return VCall<s32 (*)(DamageModifier*)>(0x70)(this); }
    void OnDamage(EntityWorld* world, const DamageSource& source, const DamageInfo& info, HealthResult* result) {
        VCall<void (*)(DamageModifier*, EntityWorld*, const DamageSource&, const DamageInfo&, HealthResult*)>(0x78)(
            this, world, source, info, result);
    }
    bool TakesOverTime(EntityWorld* world, const DamageKind& kind) {
        return VCall<bool (*)(DamageModifier*, EntityWorld*, const DamageKind&)>(0x80)(this, world, kind);
    }

private:
    template <class Function>
    [[gnu::always_inline]] Function VCall(u32 offset) {
        return *(Function*)(*(u8**)this + offset);
    }
};

// an own or linked component of type 0x6027B2CE that is told about damage
struct DamageWatcher {
    // component: DamageInfo::mSourceComponent
    void OnDamage(EntityWorld* world, const DamageInfo& info, u32 component) __asm__("Fn_7100678714");  // 0x7100678714
};
DamageWatcher* CastToDamageWatcher(EntityBase* entity) __asm__("Fn_7100269F8C");  // 0x7100269F8C, null: it is not one

struct HealthListener {
    struct Target;

    Target* mSelf;
    void (Target::*mFunction)(EntityWorld* world, EntityHandle source, const DamageInfo& info, HealthResult* result);
    void* mUnk18;
};

// the value of kMsgSetHealth
struct SetHealthValue {
    void* vtable;
    s32 mHealth;      // 0x08, without mIsPart
    f32 mPart;        // 0x0C, of the largest health
    bool mIsPart;     // 0x10
    bool mSubtract;   // 0x11, Health::Unk40 from the result
    bool mUnlimited;  // 0x12, more than the largest health is fine
};

struct HealthComponentProps {
    void* vtable;
    bool mHasOverTime;  // 0x08
    u8 _09;
    bool mKeepColliderFlags;  // 0x0A
};

// what the world knows about collisions, as far as it is known
struct CollisionSettings {
    u8 _00000[0xAEE64];
    u32 mHealthFlags;  // 0xAEE64, for the collider of an entity with a CHealthComponent
};

class CHealthComponent : public TPropsComponent<HealthComponentProps> {
public:
    enum : u32 {
        kTypeHealth = 0xBDE4AB05,
        // messages
        kMsgDamage = 0x696164D5,
        kMsgKill = 0x40CEDDA1,
        kMsgForgetRecent = 0xF879237F,
        kMsgSetHealth = 0xBF9B2587,

        kTypeDamageWatcher = 0x6027B2CE,
        kTypeDamageModifier = 0x7328C8EB,
        kTypeRestarter = 0x7DB10F4C,
        kClassCollider = 0x3F069BE4,
        kLinkModifier = 0x4954A807,
        // states of a connection: a damage over time begins, one has ended
        kStateOverTimeStarted = 0x8B404BAC,
        kStateOverTimeEnded = 0x4416CFC1,
        // there was as much damage within some time as the connection's filter (DamageRate) says
        kStateDamageRate = 0xF0716361,
        kFilterDamageRate = CDamageComponent::kFilterDamageRate,
    };

    explicit CHealthComponent(ComponentCreateDesc* desc);
    ~CHealthComponent();  // 0x7100C473B8, vtable slot 0

    void Activate(StateContext* ctx);                     // 0x7100C4763C, vtable +0x20
    void OnLoaded(StateContext* ctx);                     // 0x7100C479BC, vtable +0x28
    void HandleMessage(StateContext* ctx, Message* msg);  // 0x7100B570DC, vtable +0x30
    void OnStateChange(StateContext* ctx);                // 0x7100C477C0, vtable +0x38
    bool Restart(StateContext* ctx);                      // 0x7100A8A780, vtable +0x50, false
    void Connect(StateContext* ctx);                      // 0x7100C47878, vtable +0x60
    void Tick(StateContext* ctx, f32 dt);                 // 0x710101A0B0, while damage over time runs

    // result: starts with the defaults
    void TakeDamage(EntityWorld* world, const DamageSource& source, const DamageInfo& info, HealthResult* result);
    void Kill(EntityWorld* world, const DamageSource& source, HealthResult* result);  // 0x710101A3A4
    void KillByMsg(StateContext* ctx, Message* msg);                                  // 0x7100B572D8
    void DamageByMsg(StateContext* ctx, Message* msg, const MessageValue* value);     // 0x7100B5736C
    void SetHealthByMsg(StateContext* ctx, const SetHealthValue* value);              // 0x7100B57434

    // forgets the damage so far and the listeners
    void Reset(StateContext* ctx);  // 0x7100A8A83C
    void RecordRecent();            // 0x7100738E78, from now on the last damages are kept
    void OnRecentDamage(StateContext* ctx, const RecentDamages* recent);  // 0x710101A248

private:
    bool TakesOverTime(EntityWorld* world, const DamageKind& kind) __asm__("Fn_710027239C");  // 0x710027239C
    // false: one like that runs already, it starts again
    bool IsNewOverTime(u32 source, const DamageInfo::OptionalOverTime& damage);                     // 0x710101A54C
    void StartOverTime(EntityWorld* world, const DamageOverTime& damage) __asm__("Fn_710101A5C4");  // 0x710101A5C4
    void AddRecent(EntityWorld* world, const DamageInfo& info, const HealthResult* result,
                   EntityHandle unk);  // 0x710026DBC4
    void TellListeners(EntityWorld* world, EntityHandle source, const DamageInfo& info,
                       HealthResult* result) __asm__("Fn_710026A2E4");  // 0x710026A2E4
    bool StartOverTimeOf(EntityWorld* world, const DamageSource& source, const DamageInfo& info);

    u8 _038[8];
    Ticker mTicker;                        // 0x40
    Health* mHealth;                       // 0x80, null: there is none
    HeapItems<HealthListener> mListeners;  // 0x88
    DamageListenerList mUnk98;
    DamageOverTimeList mOverTime;       // 0xB0
    HeapItems<u32> mModifiers;          // 0xC0, handles of DamageModifiers
    TSharedPtr<RecentDamages> mRecent;  // 0xD0, null: nobody asks for them
    u32 mWatcher;                       // 0xE0, handle of a DamageWatcher
} __attribute__((aligned(64)));
SIZE_ASSERT(CHealthComponent, 0x100);
