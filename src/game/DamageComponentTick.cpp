// The tick of the damage component: damage over time and the age of the last damages.
#include "util/InlineFree.h"

#include "game/DamageComponent.h"

// adds a copy to the list and tells it to the event
void AddOverTime(StateContext* ctx, CDamageComponent* self, DamageListenerList* event, DamageOverTimeList* list,
                 const DamageOverTime& damage) __asm__("Fn_710073DDC0");  // 0x710073DDC0

// 0x71009ACF10
void CDamageComponent::StartOverTime(StateContext* ctx, const DamageOverTime& damage) {
    if ((mOverTime.mCount | mNewOverTime.mCount) == 0) {
        SenderInfo sender;
        sender.sender = damage.mComponent;
        sender.valid = false;
        FirePlain(ctx, kStateOverTimeStarted, &sender);
    }
    mTicker.SetActive(true);
    AddOverTime(ctx, this, &mListeners910, &mNewOverTime, damage);
}

// 0x7100F410F0
[[gnu::cold]] void CDamageComponent::Tick(StateContext* ctx, f32 dt) {
    if (RecentDamages* recent = mRecent.mPtr)
        recent->AddTime(dt);

    if (mNewOverTime.mCount != 0) {
        mOverTime.Reserve((s64)mOverTime.mCount + mNewOverTime.mCount);
        for (DamageOverTime* it = mNewOverTime.begin(); it != mNewOverTime.end(); ++it)
            mOverTime.Add(static_cast<DamageOverTime&&>(*it));
        mNewOverTime.Clear();
    }

    s64 numBefore = mOverTime.mCount;
    u32 last = kNullHandle;  // who did the last damage
    for (DamageOverTime *it = mOverTime.begin(), *end = mOverTime.end(); it != end; ++it) {
        last = it->mComponent;
        if (!it->mIsActive || !it->Update((EntityWorld*)ctx, (const ParamSet*)mEntity, dt))
            it->mIsActive = false;
    }

    DamageOverTimeList ended;
    ended.Reserve(mOverTime.mCount);
    for (DamageOverTime* it = mOverTime.begin(); it != mOverTime.end();) {
        if (it->mIsActive) {
            ++it;
        } else {
            ended.Add(static_cast<DamageOverTime&&>(*it));
            it = mOverTime.Erase(it, it + 1);
        }
    }
    for (DamageOverTime* it = ended.begin(); it != ended.end();)
        it = EndOverTime(ctx, this, &mOnOverTimeEnd, &ended, &it);

    if (numBefore != 0 && mOverTime.mCount == 0) {
        {
            SenderInfo sender;
            sender.sender = last;
            sender.valid = false;
            ConnectionArgs args(ConnectionArgs::Direct{});
            Fire(ctx, kStateOverTimeEnded, &args, &sender);
        }
        if (!mRecent.mPtr || mRecent->mCount <= 0)
            mTicker.SetActive(false);
    }
}
