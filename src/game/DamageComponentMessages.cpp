// The damage component's messages, and what it does when it is switched off.
#include "game/DamageComponent.h"
#include "ui/Message.h"

// 0x7100948080
[[gnu::noinline]] DamagePlaces MakeDamagePlaces(const SenderInfo& sender, const Entity* entity) {
    DamagePlaces places;
    u32 id = sender.sender;
    bool valid = sender.mPlace.mValid;
    bool isPlaced;
    if (valid) {
        CopyBytes(&places.mPlaces[0].mPlace, &sender.mPlace, sizeof(Matrix34));
        CopyBytes(&places.mPlaces[1].mPlace, &sender.mPlace, sizeof(Matrix34));
        isPlaced = true;
    } else {
        isPlaced = false;  // cold
    }
    places.mPlaces[1].mPlace.mValid = isPlaced;
    places.mCount = 3;
    places.mPlaces[0].sender = id;
    places.mPlaces[0].mPlace.mValid = valid;
    places.mPlaces[1].sender = id;
    places.mPlaces[2].sender = entity->mHandle;
    places.mPlaces[2].mPlace.mValid = true;
    CopyBytes(&places.mPlaces[2].mPlace, entity->mPlace, sizeof(Matrix34));
    return places;
}

// 0x7100947EFC
[[gnu::noinline]] void CDamageComponent::DamageByMsg(StateContext* ctx, Message* msg,
                                                     const MessageValue* value) {  // hot
    if (!IsActive())
        return;
    DamageSource source({msg->sender.sender}, {GetEntityId()}, &kNoHandle, 0);
    DamageInfo info(*(const DamageInfoProps*)&value->u, ((EntityWorld*)ctx)->mUnk6F0288, this);
    info.mHitPlace = static_cast<const OptionalPlace&>(msg->sender.mPlace);
    ProcessDamage(ctx, source, info, OptionalDamagePlaces(MakeDamagePlaces(msg->sender, mEntity)));
}

// 0x710048FCE8
void CDamageComponent::OnStateChange(StateContext* ctx) {
    if (IsActive())
        return;
    if (RecentDamages* recent = mRecent.mPtr)
        recent->mListeners.Remove({this, &CDamageComponent::OnRecentDamage});  // cold
    EndAllOverTime(ctx, this, &mOnOverTimeEnd, &mOverTime);
    EndAllOverTime(ctx, this, &mOnOverTimeEnd, &mNewOverTime);
    mTicker.SetActive(false);
}

// 0x7100947944
void CDamageComponent::HandleMessage(StateContext* ctx, Message* msg) {
    switch ((u32)msg->id) {
    case kMsgDamage:
        return DamageByMsg(ctx, msg, msg->value);
    case kMsgForgetRecent:
        if (IsActive() && mRecent.mPtr)
            mRecent->Clear();
        return;
    case kMsgEnable:
        return Enable();
    case kMsgDisable:
        return Disable();
    case kMsgUseResponseSet:
        if (IsActive())
            mResponses.Use(&msg->value->u);
        return;
    case kMsgUseAlternateResponseSet:
        if (IsActive())
            mResponses.Use(&mProps->mAlternateSet.mId);
        return;
    case kMsgUseDefaultResponseSet:
        if (IsActive())
            mResponses.UseDefault();
        return;
    case kMsgSetDefaultResponseSet:
        if (IsActive())
            mResponses.SetDefault(&msg->value->u);
        return;
    case kMsgSetAndUseDefaultResponseSet:
        if (IsActive())
            mResponses.SetAndUseDefault(&msg->value->u);
        return;
    case 'XDEL':  // hot
        if (RecentDamages* recent = mRecent.mPtr)
            recent->mListeners.Remove({this, &CDamageComponent::OnRecentDamage});  // cold
        mTicker.Remove();
        if (mListeners8B0.mHead)
            mListeners8B0.DetachAll();  // cold
        if (mListeners8C8.mHead)
            mListeners8C8.DetachAll();  // cold
        if (mListeners8E0.mHead)
            mListeners8E0.DetachAll();  // cold
        if (mHealthListeners.mHead)
            mHealthListeners.DetachAll();  // cold
        mScriptListener.Clear();
        mListener3F8.Clear();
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
