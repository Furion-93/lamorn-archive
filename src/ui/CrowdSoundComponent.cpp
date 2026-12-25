// CCrowdSoundComponent: see include/ui/CrowdSoundComponent.h.
#include "ui/CrowdSoundComponent.h"

#include "game/EntityWorld.h"
#include "game/PlayerSession.h"
#include "util/FastMath.h"
#include "util/HeapFreeSel.h"
#include "util/Opaque.h"

extern u8 vt_CCrowdSoundComponent[] __asm__("g_71017D08C8");   // 0x71017D08C8
extern PlaceTransform kIdentityPlace __asm__("g_71018745F0");  // 0x71018745F0, set at the start
extern const Mtx34 kIdentity __asm__("g_71013C0168");          // 0x71013C0168

template <>
TPropsComponent<CrowdSoundProps>::~TPropsComponent() __asm__("Fn_71002ED5C4");  // 0x71002ED5C4

// a copy of the name with its hash
void ConstructSoundName(CrowdSoundName* self, const String* name) __asm__("_ZN18HashedString597B00C2ERK6String");
u32 GetComponentOfType(EntityInfo* entity, u32 type) __asm__(
    "_Z17LookupValue3ADE40PK19KeyValueLists3ADE40j");                                 // 0x71003ADE40, -1: there is none
void SetSize(CrowdList<bool>* list, u64 count, bool value) __asm__("Fn_7100636738");  // 0x7100636738
void QueueUpdate(u8* queue, void* self, void* arg) __asm__("Fn_71006BAB18");          // 0x71006BAB18

// --- creation

// 0x7100597A10
CCrowdSoundComponent* CreateCrowdSound(ComponentCreateDesc* desc) __asm__("Fn_7100597A10");
CCrowdSoundComponent* CreateCrowdSound(ComponentCreateDesc* desc) {
    return new (ComponentAlloc(desc->arena, 0x100)) CCrowdSoundComponent((ComponentDesc*)desc);
}

// 0x7100597A84
[[gnu::noinline]] CCrowdSoundComponent::CCrowdSoundComponent(ComponentDesc* desc) : TPropsComponent(desc) {
    *(const void**)this = vt_CCrowdSoundComponent;
    mPlaces = 0xFFFFFFFF;
    mNearest = kNobody;
    ConstructSoundName(&mNearSound, &mProps->mNearSound);
    ConstructSoundName(&mSingleSound, &mProps->mSingleSound);
    ConstructSoundName(&mCrowdSound, &mProps->mCrowdSound);
    ConstructSoundName(&mCrowdSingleSound, &mProps->mCrowdSingleSound);
    mTimeLeft = 0.0f;
    mIsUsed.mCount = 0;
    mIsUsed.mCapacity = 0;
    mIsUsed.mData = nullptr;
}

// 0x710041D8D8
[[gnu::noinline]] CCrowdSoundComponent::~CCrowdSoundComponent() {
    Free(mIsUsed.mData);
}

// 0x7100FA5498
void CCrowdSoundComponent::Delete() {
    this->~CCrowdSoundComponent();
    HeapFree(this);
}

// 0x7100FA5C80
u32 CCrowdSoundComponent::GetType() const {
    return kTypeCrowdSound;
}
// 0x7100FA48F8
u32 CCrowdSoundComponent::GetClassType() const {
    return kClassCrowdSound;
}

// --- the crowd

// an entity with renderers, as far as it is known
struct RendererEntity {
    u8 _00[0xF8];
    s32 mNumRenderers;  // 0xF8
    u8 _FC[0x120 - 0xFC];
    ImageRenderer** mRenderers;  // 0x120
};

// profile: _ZNK20CCrowdSoundComponent13FindInstancesEv
[[gnu::always_inline]] inline CharacterInstances* CCrowdSoundComponent::FindInstances() const {  // hot 100
    const RendererEntity* entity = (const RendererEntity*)mEntity;
#pragma nounroll
    for (ImageRenderer **it = entity->mRenderers, **end = it + entity->mNumRenderers; it != end; it++) {
        ImageRenderer* renderer = *it;                      // count 200
        if (renderer->GetType() == kTypeCrowd)              // count 200
            return ((CrowdRenderer*)renderer)->mInstances;  // count 60
    }
    return nullptr;  // count 40
}

// 0x71005FA0D0
[[gnu::noinline]] CrowdInstancesRef CCrowdSoundComponent::GetInstances() const {  // hot 100
    return CrowdInstancesRef(FindInstances());
}

[[gnu::always_inline]] inline const PlacesComponent* CCrowdSoundComponent::GetPlaces(StateContext* ctx) const {
    PlacesComponent* places = (PlacesComponent*)((EntityWorld*)ctx)->mEntries[mPlaces & 0x1FFFF].mEntity;
    places->GetTypeId();
    return places;
}

// profile: _ZNK20CCrowdSoundComponent10FindPlacesEP12StateContext
[[gnu::always_inline]] inline const PlacesComponent* CCrowdSoundComponent::FindPlaces(StateContext* ctx) const {
    // The callers use the result without a test; Opaque keeps the compiler from leaving out the checks for it.
    return Opaque((PlacesComponent*)FindTypedEntityOnce((EntityWorld*)ctx, mPlaces,  // inline FindTypedEntityOnce
                                                        PlacesComponent::kType));
}

[[gnu::always_inline]] inline bool CCrowdSoundComponent::IsLargeCrowd(StateContext* ctx) const {
    return mProps->mHasCrowdSounds && GetPlaces(ctx)->mNumPlacesInUse >= mProps->mMinCrowd;
}

[[gnu::always_inline]] static inline const Mtx34* GetPlaceMatrix(const PlacesComponent* places, u16 place) {
    const Mtx34* matrix = &places->mTransforms[place];
    return place < places->mNumPlaces ? matrix : &kIdentity;
}
// profile: _ZL6GetWhoPK15PlacesComponentt
[[gnu::always_inline]] static inline u32 GetWho(const PlacesComponent* places, u16 place) {
    if (place < places->mNumPlaces)
        return places->mUnk1A8[place];
    return CCrowdSoundComponent::kNobody;  // cold
}

struct PlayerContext {
    u8 _00[0x6F0298];
    PlayerSession* mSession;  // 0x6F0298
};
OFFSET_ASSERT(PlayerContext, mSession, 0x6F0298);

// the entity that stands for the player
// profile: _ZL15GetPlayerEntityP12StateContext
[[gnu::always_inline]] static inline const EntityInfo* GetPlayerEntity(StateContext* ctx) {
    const PlayerHandle* player = ((PlayerContext*)ctx)->mSession->mPlayer;
    const u32* handle;
    if (player->mUnk188)
        handle = &player->mUnk188->mHandle;  // cold
    else
        handle = player->mUnk190 ? &player->mUnk190->mHandle : &player->mHandle;
    return (const EntityInfo*)((EntityWorld*)ctx)->mEntries[*handle & 0x1FFFF].mEntity;
}

[[gnu::always_inline]] inline u16 CCrowdSoundComponent::FindNearestPlace(StateContext* ctx) const {
    const Mtx34& player = *(const Mtx34*)GetPlayerEntity(ctx)->ref;
    f32 x = player.m[0][3];
    f32 y = player.m[1][3];
    f32 z = player.m[2][3];
    const PlacesComponent* places = GetPlaces(ctx);
    f32 min = __FLT_MAX__;
    u16 nearest = kNoPlace;
#pragma nounroll
    for (const u16 *it = places->mPlacesInUse, *end = it + places->mNumPlacesInUse; it != end; it++) {
        u16 place = *it;
        if (mIsUsed.mData[place]) {
            const Mtx34& m = *GetPlaceMatrix(places, place);
            f32 dx = x - m.m[0][3];
            f32 dy = y - m.m[1][3];
            f32 dz = z - m.m[2][3];
            f32 distance = dx * dx + dy * dy + dz * dz;
            if (distance < min) {
                min = distance;
                nearest = place;
            }
        }
    }
    return nearest;
}

[[gnu::always_inline]] static inline PlaceTransform GetMiddle(const PlacesComponent* places) {
    f32 x = 0.0f, y = 0.0f, z = 0.0f, count = 0.0f;
    if (s32 n = places->mNumPlacesInUse) {
#pragma nounroll
        for (const u16 *it = places->mPlacesInUse, *end = it + n; it != end; it++) {
            const Mtx34& m = *GetPlaceMatrix(places, *it);
            f32 px = m.m[0][3];
            f32 py = m.m[1][3];
            f32 pz = m.m[2][3];
            x += px;
            y += py;
            z += pz;
        }
        count = (f32)n;
    }
    f32 scale = FastRecip(count);
    PlaceTransform middle = kIdentityPlace;
    middle.mPosition[0] = x * scale;
    middle.mPosition[1] = y * scale;
    middle.mPosition[2] = z * scale;
    return middle;
}

// --- the sounds

[[gnu::always_inline]] static inline void Play(CharacterInstances* instances, const CrowdSoundName* name, s32 place) {
    if (instances->mSounds)
        if (CrowdSoundGroup* group = instances->mSounds->FindGroup(name))
            group->Play(instances, place);
}
[[gnu::always_inline]] static inline void Stop(CharacterInstances* instances, const CrowdSoundName* name) {
    if (instances->mSounds)
        if (CrowdSoundGroup* group = instances->mSounds->FindGroup(name))
            group->Stop(instances);
}

[[gnu::always_inline]] inline void CCrowdSoundComponent::RestartInterval() {
    u32* seed = (u32*)mEntity->calls;
    const CrowdSoundProps::Range& interval = mProps->mInterval;
    f32 min = interval.mMin;
    f32 max = interval.mMax;
    u32 random = *seed * 0x41C64E6D + 0x3039;
    *seed = random;
    mTimeLeft = min + (f32)(random & 0xFFFFFFF) * 3.7252903e-09f * (max - min);
}

// 0x7100559BD0
void CCrowdSoundComponent::OnPlaceUsed(StateContext* ctx, u16 place) {
    mIsUsed.mData[place] = true;
    CrowdInstancesRefInline instances(FindInstances());
    if (!instances.mPtr)
        return;  // cold
    const PlacesComponent* places = FindPlaces(ctx);
    s32 count = places->mNumPlacesInUse;
    if (mProps->mHasCrowdSounds &&  // has just become large
        count == mProps->mMinCrowd) {
        mNearest = kNobody;                                // warm 1
        StopCrowdSounds(instances.mPtr, &mNearSound);      // warm 1
        PlayCrowdSound(instances.mPtr, &mCrowdSound, -1);  // warm 1
    } else if (count == 1) {
        mNearest = GetWho(places, place);                    // warm 2
        PlayCrowdSound(instances.mPtr, &mNearSound, place);  // warm 2
        RestartInterval();                                   // warm 2
    }
}  // inline ~CrowdInstancesRefInline

// 0x710053F58C
void CCrowdSoundComponent::OnPlaceFree(StateContext* ctx, u16 place) {
    CrowdInstancesRefInline instances(FindInstances());
    if (!instances.mPtr)
        return;  // cold
    s32 count = GetPlaces(ctx)->mNumPlacesInUse;
    if (mProps->mHasCrowdSounds &&  // is not large any more
        count == mProps->mMinCrowd - 1) {
        mNearest = kNobody;                             // warm 1
        StopCrowdSounds(instances.mPtr, &mCrowdSound);  // warm 1
        StopCrowdSounds(instances.mPtr, &mNearSound);   // warm 1
    } else if (count == 0) {
        mNearest = kNobody;                            // cold
        StopCrowdSounds(instances.mPtr, &mNearSound);  // cold
    }
    if (instances.mPtr->mSounds)
        instances.mPtr->mSounds->StopAt(instances.mPtr, &mSingleSound, place);
    if (instances.mPtr->mSounds)
        instances.mPtr->mSounds->StopAt(instances.mPtr, &mCrowdSingleSound, place);
}  // inline ~CrowdInstancesRefInline

// 0x7100FA5504
void CCrowdSoundComponent::Tick(StateContext* ctx, f32 dt) {
    CrowdInstancesRefInline instances(FindInstances());
    if (!instances.mPtr)
        return;  // cold
    const PlacesComponent* places = FindPlaces(ctx);
    if (places->mNumPlacesInUse == 0)
        return;
    bool isLarge = IsLargeCrowd(ctx);
    if (!isLarge) {
        u16 place = FindNearestPlace(ctx);
        u32 who = GetWho(places, place);
        if (mNearest != who) {
            if (mNearest != kNobody)
                Stop(instances.mPtr, &mNearSound);
            if (who != kNobody)
                Play(instances.mPtr, &mNearSound, place);
            mNearest = who;
        }
    } else {
        PlaceTransform middle = GetMiddle(places);                                          // warm
        if (instances.mPtr->mSounds)                                                        // warm
            if (CrowdSoundGroup* group = instances.mPtr->mSounds->FindGroup(&mCrowdSound))  // warm
                if (group->mTransform)                                                      // warm
                    *(PlaceTransform*)((u8*)group + group->mTransform) = middle;            // warm
    }
    mTimeLeft -= dt;
    if (mTimeLeft <= 0.0f) {
        RestartInterval();
        u16 place = FindNearestPlace(ctx);
        if (place != kNoPlace) {
            const CrowdSoundName* crowd = mCrowdSingleSound.mName.mLength == 0 ? &mSingleSound : &mCrowdSingleSound;
            Play(instances.mPtr, isLarge ? crowd : &mSingleSound, place);
        }
    }
}  // inline ~CrowdInstancesRefInline

// 0x71006D0720
[[gnu::noinline]] void CCrowdSoundComponent::StopSounds() {
    CrowdInstancesRef instances = GetInstances();
    if (!instances.mPtr)
        return;
    mNearest = kNobody;                                   // cold
    StopCrowdSounds(instances.mPtr, &mNearSound);         // cold
    StopCrowdSounds(instances.mPtr, &mSingleSound);       // cold
    StopCrowdSounds(instances.mPtr, &mCrowdSound);        // cold
    StopCrowdSounds(instances.mPtr, &mCrowdSingleSound);  // cold
}

// --- events

// 0x71005F9F80
void CCrowdSoundComponent::Activate(StateContext* ctx) {
    ActivateComponent(this, ctx);
    mPlaces = GetComponentOfType(mEntity, PlacesComponent::kType);
    if (mPlaces == 0xFFFFFFFF)
        return QueueUpdate((u8*)ctx + 0x38, this, nullptr);
    PlacesComponent* places = (PlacesComponent*)GetPlaces(ctx);
    SetSize(&mIsUsed, GetPlacesCapacity(places), true);
    {
        CrowdInstancesRef instances = GetInstances();
        if (instances.mPtr) {
            GetCrowdSoundGroup(instances.mPtr, &mNearSound);
            GetCrowdSoundGroup(instances.mPtr, &mSingleSound);
            GetCrowdSoundGroup(instances.mPtr, &mCrowdSound);
            GetCrowdSoundGroup(instances.mPtr, &mCrowdSingleSound);
        }
    }
    {
        PlaceCall call;
        call.Set(this, &CCrowdSoundComponent::OnPlaceUsed);
        AddOnPlaceUsed(places, &call);
    }
    {
        PlaceTick call;
        call.Set(this, &CCrowdSoundComponent::Tick);
        AddOnTick(places, &call);
    }
    {
        PlaceCall call;
        call.Set(this, &CCrowdSoundComponent::OnPlaceFree);
        AddOnPlaceFree(places, &call);
    }
}

// 0x71006D06A4
void CCrowdSoundComponent::HandleMessage(StateContext* ctx, Message* msg) {  // hot
    switch (msg->id) {
    case 'XDEL':
        return StopSounds();
    case 'ACMP':
        return HandleActivateComponent(this, ctx, msg);  // warm 1
    case 'ACTV':
        return HandleActivate(this, ctx, msg);  // warm 1
    case 'ICMP':
        return HandleDeactivateComponent(this, ctx, msg);  // warm 1
    case 'ICTV':
        return HandleDeactivate(this, ctx, msg);  // warm 1
    default:
        return BaseHandleMessage(this, ctx, msg);  // cold
    }
}

// 0x7100FA5C7C
void CCrowdSoundComponent::OnStateChange(StateContext* ctx, Message* msg) {}
