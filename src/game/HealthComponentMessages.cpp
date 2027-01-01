// The health component's messages.
#include "game/HealthComponent.h"
#include "ui/Message.h"

// the handle of the component's entity; the two functions below call it instead of having it inline
const EntityHandle* GetEntityHandle(const CEntityComponent* component) __asm__("_Z14ParamUserUnk18PK9ParamUser");

// 0x7100B572D8
[[gnu::cold, gnu::noinline]] void CHealthComponent::KillByMsg(StateContext* ctx, Message* msg) {  // hot 100000
    if (!IsActive())
        return;
    EntityHandle sender = {msg->sender.sender};
    DamageSource source(sender, *GetEntityHandle(this), &kNoHandle, 0);
    HealthResult result;
    Kill((EntityWorld*)ctx, source, &result);
}

// 0x7100B5736C
[[gnu::noinline]] void CHealthComponent::DamageByMsg(StateContext* ctx, Message* msg, const MessageValue* value) {
    if (!IsActive())
        return;
    EntityWorld* world = (EntityWorld*)ctx;
    DamageSource source({msg->sender.sender}, *GetEntityHandle(this), &kNoHandle, 0);
    HealthResult result;
    DamageInfo info(*(const DamageInfoProps*)&value->u, world->mUnk6F0288, this);
    TakeDamage(world, source, info, &result);
}

// 0x7100B57434
[[gnu::cold, gnu::noinline]] void CHealthComponent::SetHealthByMsg(StateContext* ctx, const SetHealthValue* value) {
    EntityWorld* world = (EntityWorld*)ctx;
    if (!IsActive() || !mHealth)
        return;
    s32 health;
    if (value->mIsPart) {
        s32 max = mHealth->GetMax(world);
        if (value->mSubtract)
            health = (s32)(value->mPart * (f32)mHealth->GetMax(world)) - mHealth->Unk40(world);
        else
            health = (s32)(value->mPart * (f32)max);
    } else {
        health = value->mHealth;
    }
    s32 max = value->mUnlimited ? 0x7FFFFFFF : mHealth->GetMax(world);
    mHealth->Set(world, health < 0 ? 0 : health < max ? health : max);
}

// 0x7100B570DC
[[gnu::cold]] void CHealthComponent::HandleMessage(StateContext* ctx, Message* msg) {
    switch ((u32)msg->id) {
    case kMsgDamage:
        return DamageByMsg(ctx, msg, msg->value);
    case kMsgKill:
        return KillByMsg(ctx, msg);
    case kMsgForgetRecent:
        if (IsActive() && mRecent.mPtr)
            mRecent->Clear();
        return;
    case kMsgSetHealth:
        return SetHealthByMsg(ctx, (const SetHealthValue*)msg->value);
    case 'XDEL':
        if (RecentDamages* recent = mRecent.mPtr)
            recent->RemoveListener({this, &CHealthComponent::OnRecentDamage});
        mHealth = nullptr;
        mTicker.Remove();
        return;
    case 'ACTV':
        return HandleActivate(this, ctx, msg);
    case 'ACMP':
        return HandleActivateComponent(this, ctx, msg);
    case 'ICTV':
        return HandleDeactivate(this, ctx, msg);
    case 'ICMP':
        return HandleDeactivateComponent(this, ctx, msg);
    default:
        return BaseHandleMessage(this, ctx, msg);
    }
}
