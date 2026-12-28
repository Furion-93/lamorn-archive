// The component that decides how entities hit each other. Names are guesses.
#include "game/ComponentTypes.h"
#include "game/EntityLookup.h"
#include "game/HitSource.h"
#include "ui/ComponentLinks.h"
#include "ui/FilteredConnections.h"

struct MaskOwner;
struct MaskEntry;
u64 BuildEntryMask(MaskOwner* self, const MaskEntry* entries, u64 count, bool checkKeys);  // 0x7100324D00

extern const MaskEntry kHitFlags[] __asm__("g_71018FFD68");  // 0x71018FFD68, the bits of HitHalf::mFlags
extern const DamageInfo kNoDamage __asm__("g_71018FF5D8");   // 0x71018FF5D8

// a copy, although the value is not needed any more
[[gnu::always_inline]] static inline void Copy(HitHalf* to, const HitHalf& half) {
    *to = half;
}

extern const u32 kStateHit __asm__("g_71018FF5D4");  // 0x71018FF5D4, 0x6F31009A; its name is not known
enum : u32 { kFilterHitNumber = 0x0CEAE520 };

// a function of its own in the original as well: the two tests stay apart
[[gnu::always_inline]] static inline bool IsHitNumber(s32 number) {
    return number <= 20;
}

// 0x71002FFEA8
[[gnu::noinline]] void DamageHandler::FireHitConnections(StateContext* ctx, s32 number) {  // hot
    if (number < 0)
        return;
    if (!IsHitNumber(number))  // warm 1
        return;
    FilteredConnectionQuery query = MakeConnectionQueryInline(this, kStateHit, kFilterHitNumber);  // warm 1
    FilteredConnectionIter it = BeginConnections(&query);  // warm 1
    Connection* end = query.mList->End();  // warm 1
#pragma nounroll
    for (; it.mConnection != end; it.Next()) {  // warm 1
        Connection* connection = it.mConnection;  // warm 1
        if (((MessageValue*)connection->filter)->i == number) {  // warm 1
            ConnectionArgs args;  // warm 1
            SenderInfo sender;  // warm 1
            sender.sender = mId;  // warm 1
            sender.valid = false;  // warm 1
            FireConnection(this, ctx, connection, &args, &sender);  // warm 1
        }  // inline ~TRef
    }
}

// 0x7100306954
void DamageHandler::MakeHalves(StateContext* ctx, const HitRules* rules, const HitSource* source, HitHalf* first,
                               HitHalf* second) {  // hot
    *first = HitHalf::kNone;
    *second = HitHalf::kNone;
    DamageSource unknown({kNullHandle}, {kNullHandle}, &kNoHandle, 0);
    mSelector.Select(ctx, rules, &mVariables.mVariables, &unknown, nullptr);
    if (mSelector.mIndex == -1)
        return;
    u64 flags = BuildEntryMask((MaskOwner*)&mConditions.mConditions, kHitFlags, 39, true);
    if (flags == 1) {
        if (mConditions.mReaction.mMakesHalves)
            Copy(second, MakeHitHalf({GetIdOf(source->mEntity)}, 1, {source->mOtherComponent}));  // cold
        return;                                                                                   // cold
    }
    EntityHandle entity = {GetIdOf(source->mEntity)};
    bool hasDamage = source->mDamage.mValid;
    *second = HitHalf(
        entity,
        hasDamage ? WithHitFlags(source->mDamage.mValue, flags, source->mSourceComponent)
                  : HitDamage(AddFlags(kNoDamage, HitHalf::GetDamageFlags(flags), source->mSourceComponent)),  // cold
        flags, source->mOtherDamage.mValid ? source->mOtherDamage.mValue.mInfo.mKind.mType : kNoRef,
        {source->mOtherComponent}, {kNullHandle}, OptionalPlace(), OptionalValue<HitHalf::Position>());
}

// a component of type kTypeLife that can be killed; its name is not known
struct UnkC0AF4F1D : CEntityComponent {
    enum : u32 { kType = kTypeLife };
    struct Cause {
        u32 mSource;  // handle
        OptionalPlace mPlace;
    };
    struct Props {
        u8 _00[0xA4];
        u8 mUnkA4[1];  // the size is not known
    };

    void Kill(StateContext* ctx, const Cause& cause, u32 unk) __asm__("Fn_7100305D10");  // 0x7100305D10
    void Kill(StateContext* ctx, const Cause& cause, u32 unk, const void* effects,
              bool instantly) __asm__("Fn_71005457C0");  // 0x71005457C0

    u8 _28[8];
    const Props* mProps;  // 0x30
};
OFFSET_ASSERT(UnkC0AF4F1D, mProps, 0x30);

// a component of type 0x3175DF36
struct Unk3175DF36 {
    // it is told what becomes of the damage
    void OnApply(StateContext* ctx, const DamageInfo& info, const DamageSource& source,
                 const DamageOutcome& outcome) __asm__("_Z10Init46BF6CP9Obj46BF6CmmPhS1_");  // 0x710046BF6C
};
Unk3175DF36* CastUnk3175DF36(EntityBase* component) __asm__("fn_710073F574");  // 0x710073F574, null: another type
EntityBase* CastEntity(EntityBase* component)
    __asm__("_Z16CastEntity3000ACP10EntityBase");  // 0x71003000AC, null: another type

// is the hit already among these? may put it in the place of a weaker one
bool ContainsHit(HeapItems<HitPair>* hits, const HitPair& hit) __asm__("Fn_7100400DFC");  // 0x7100400DFC

[[gnu::always_inline]] static inline Collider* FindCollider(StateContext* ctx, u32 handle) {
    return (Collider*)FindTypedEntityEven18((EntityWorld*)ctx, handle, Collider::kClass);
}

// has the entity a collider of type kTypeCollider?
[[gnu::always_inline]] static inline bool HasCollider97E65DDD(StateContext* ctx, u32 handle) {
    const EntityInfo* entity = FindEntity(ctx, handle);
    return entity && CastEntity(FindLiveEntity((EntityWorld*)ctx, FindSiblingOfClass(entity, Collider::kClass)));
}

[[gnu::always_inline]] static inline bool HasHealthComponent(StateContext* ctx, u32 handle) {
    const EntityInfo* entity = FindEntity(ctx, handle);
    return entity && FindSibling(entity, kTypeHealth) != kNullHandle;  // kTypeHealth
}

[[gnu::always_inline]] static inline f32 Max(f32 a, f32 b) {
    return a - b >= 0.0f ? a : b;
}

// M, equiv: EQUAL, other block layout
// 0x7100305C9C
void DamageHandler::Ignore(u32 handle, f32 time) {  // hot
    if (handle == kNullHandle || __builtin_fabsf(time) < kAsGoodAsZero || IsIgnored(handle))
        return;
    if (mIgnored.mCount < mIgnored.mCapacity) {
        Ignored* ignored = &mIgnored.mItems[mIgnored.mCount++];
        ignored->mHandle = handle;
        ignored->mTime = time;
    }
}

// M, equiv: EQUAL, other block layout
// 0x7100305D18
[[gnu::noinline]] void DamageHandler::StopIgnoring(u32 handle) {  // hot
    Ignored* it = (Ignored*)FindIgnored(handle);
    if (it == mIgnored.mItems + mIgnored.mCount)
        return;
    s64 kept = it - mIgnored.mItems;
#pragma nounroll
    for (Ignored* next = it + 1; next != mIgnored.mItems + mIgnored.mCount; ++next)
        mIgnored.mItems[kept++] = *next;
    mIgnored.mCount = kept;
}

[[gnu::always_inline]] static inline void Copy(HitPair* to, const HitPair& hit) {
    *to = hit;
}

[[gnu::always_inline]] inline void DamageHandler::ApplyHalves(StateContext* ctx, const HitSource& source, HitPair* hit,
                                                              const OptionalPlace& place, s32 part) {
    if (hit->mFirst.mFlags & HitHalf::kHitsAgain || HasCollider97E65DDD(ctx, GetIdOf(source.mEntity))) {
        StopIgnoring(source.mComponent);
        StopIgnoring(GetIdOf(source.mEntity));
        if (Collider* collider = FindCollider(ctx, source.mOtherComponent)) {
            collider->StopIgnoring(source.mComponent);
            collider->StopIgnoring(GetIdOf(source.mEntity));
        }
    }
    u32 other = GetIdOf(source.mEntity);
    if (HasHealthComponent(ctx, other))
        return;
    u32 own = source.mOtherComponent != kNullHandle ? source.mOtherComponent : GetIdOf(source.mOtherEntity);
    if (source.mComponent != kNullHandle)
        other = source.mComponent;

    if (hit->mSecond.mFlags & HitHalf::kDealsDamage) {
        OnDamageOutcome onApply;
        if (mProps->mUnk50) {
            if (Unk3175DF36* component = CastUnk3175DF36(FindLiveEntity((EntityWorld*)ctx, mUnk1F88)))
                onApply = OnDamageOutcome(component, &Unk3175DF36::OnApply);
        }
        if (Collider* collider = FindCollider(ctx, source.mOtherComponent))
            hit->mFirst.mDamage.DealToShapes(ctx, own, other, kNoEntityId, collider->GetShapes(),
                                             OnHealthResult(), onApply);
        else
            hit->mFirst.mDamage.DealToPart(ctx, own, other, kNoEntityId, &place, OptionalPlace(), OnHealthResult(),
                                           onApply, part);
    }

    u64 flags = hit->mSecond.mFlags;
    if (!(flags & (HitHalf::kInstantKill | HitHalf::kKill)))
        return;
    if (auto* killed = (UnkC0AF4F1D*)FindTypedEntityEven((EntityWorld*)ctx, mUnk1F80, UnkC0AF4F1D::kType)) {
        if (flags & HitHalf::kInstantKill)
            killed->Kill(ctx, {other, OptionalPlace()}, 5, killed->mProps->mUnkA4, true);
        else
            killed->Kill(ctx, {other, OptionalPlace()}, 5);
    } else if (auto* damage = (CDamageComponent*)FindTypedEntityEven((EntityWorld*)ctx, mDamageComponent,
                                                                     kTypeDamage)) {
        damage->InstantKillSelf(ctx);
    }
}

// M, equiv --real --no-step-in over tools/synth/Hit2FF5EC.py: no difference, 98 % covered; other block layout
// 0x71002FF5EC
HitPair DamageHandler::Hit(StateContext* ctx, const HitRules* rules, HitSource source, OptionalPlace place,
                           s32 unk) {  // hot
    HitPair hit;
    if (IsIgnored(source.mComponent) || IsIgnored(GetIdOf(source.mEntity)))
        return hit;

    Copy(&hit, Evaluate(ctx, rules, &source));
    if (hit.mSecond.mFlags != 1 || hit.mFirst.mFlags != 1) {
        if (!ContainsHit(&mHits, hit) && mHits.mCount < mHits.mCapacity)
            new (&mHits.mItems[mHits.mCount++]) HitPair(hit);
        [[clang::always_inline]] Ignore(source.mComponent, mProps->mIgnoreTime);
        if (source.mComponent == kNullHandle || source.mIgnoreTime > 0.0f) {
            [[clang::noinline]] Ignore(GetIdOf(source.mEntity), Max(source.mIgnoreTime, mProps->mIgnoreTime));
        }
        if (hit.mFirst.mFlags != 1)
            ApplyHalves(ctx, source, &hit, place, unk);
    }

    FireHitConnections(ctx, mConditions.mReaction.mHitNumber);
    s32 state = mConditions.mReaction.mState;
    if (state >= -1 && state <= 4) {
#pragma nounroll
        for (Listener& listener : mListeners)
            (listener.mSelf->*listener.mFunction)(ctx, state);
    }
    return hit;
}
