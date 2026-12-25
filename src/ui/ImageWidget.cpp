// build-flags: -fno-builtin-memcpy -fno-builtin-memset -mllvm -sink-common-insts=false
// CImageWidget: see include/ui/ImageWidget.h.
#include "ui/ImageWidget.h"
#include "ui/CharacterRenderer.h"
#include "ui/CrowdRenderer.h"
#include "ui/CrowdSounds.h"
#include "ui/ModelListRenderer.h"
#include "ui/ModelRenderer.h"
#include "ui/SpriteRenderer.h"
#include "ui/ComponentLinks.h"
#include "ui/SendStateFrom.h"
#include "game/PlayerSession.h"

extern "C" void* memset(void* dst, int value, size_t n);
void SendStateFrom(CEntityComponent* self, StateId state, StateContext* ctx, SenderInfo* sender);  // 0x710050B0E0

extern u8 vt_CImageWidget[] __asm__("g_71017DA1B0");  // 0x71017DA1B0

// the values that select or play something
struct SpriteAnimationValue {
    void* vtable;
    u8 mName[0x18];   // 0x08, String
    s32 mUnk20;       // 0x20
    s32 mUnk24;       // 0x24
    f32 mUnk28;       // 0x28
    union {
        f32 mUnk2C;   // 0x2C
        bool mByReference;  // 0x2C in kMsgPlay_79892c8f
    };
    bool mUnk30;      // 0x30
};

struct WorldClock {
    f32 mScale;  // 0x00
    f32 mStep;   // 0x04, seconds since the last tick
};
struct ImagePosition {
    f32 x, y, z;
};
struct EntityTransform {
    f32 mToWorld[3][4];  // 0x00
    u8 _30[0xC];
    ImagePosition mPosition;  // 0x3C
};
[[gnu::always_inline]] static inline const EntityTransform* GetTransform(const EntityInfo* entity) {
    return (const EntityTransform*)entity->ref;
}

extern const f32 kEpsilon __asm__("g_71013BEEAC");  // 0x71013BEEAC, 1e-5

struct SceneVolumes;
u32 FindVolume(SceneVolumes* volumes, u8 layer, const void* box, bool plain, bool flagged)
    __asm__("Fn_71002B660C");  // 0x71002B660C

// the parts of the context that are used here
struct ImageContext {
    u8 _00[8];
    s32 mKind;                       // 0x000008
    u8 _0C[0x6F0270 - 0xC];
    void* mNames;                    // 0x6F0270
    u8 _6F0278[8];
    u8* mDrawContext;                // 0x6F0280
    u8 _6F0288[0x10];
    PlayerSession* mSession;         // 0x6F0298
    void* mModelSwitches;            // 0x6F02A0
    u8 _6F02A8[0x38];
    WorldClock* mClock;              // 0x6F02E0
    SceneVolumes* mVolumes;          // 0x6F02E8
};
static_assert(__builtin_offsetof(ImageContext, mVolumes) == 0x6F02E8);
[[gnu::always_inline]] static inline ImageContext* Image(StateContext* ctx) {
    return (ImageContext*)ctx;
}

// the positions that are compared with the player's by turns (src/world/ProximitySlotsF0E4EC.cpp), for the images with
// mOnlyNearPlayer: it calls their TickPlacement, too
struct SlotBitmap {
    u32 Allocate() __asm__("Fn_710070AE04");  // 0x710070AE04, -1 when it is full

    u32 mCapacity;  // 0x00
    u32 mNextFree;  // 0x04, -1 for none
    u32 mNumBytes;  // 0x08
    u8* mUsed;      // 0x10
};
struct ProximityGroupProps {
    u8 _00[8];
    f32 mRadius;  // 0x08, for images without a distance of their own
};
struct ProximitySlot {
    u32 mEntity;         // 0x00, -1 for none
    ImagePosition mPosition;  // 0x04
    f32 mRadiusSquared;  // 0x10
    bool mActive;        // 0x14
    bool mNear;          // 0x15
};
struct ProximityGroup {
    static constexpr u32 kType = 0x0289CF4F;

    u8 _00[0x30];
    ProximityGroupProps* mProps;  // 0x30
    u8 _38[0x80 - 0x38];
    SlotBitmap mBitmap;           // 0x80
    ProximitySlot mSlots[1];      // 0x98

    [[gnu::always_inline]] void Release(u32 slot) {
        if (slot >> 3 >= mBitmap.mNumBytes)
            return;
        u8* used = &mBitmap.mUsed[slot >> 3];
        *used &= ~(1 << (slot & 7));
        u32 next = mBitmap.mNextFree;
        mBitmap.mNextFree = next == (u32)-1 ? slot : next;
        mSlots[slot].mEntity = (u32)-1;
    }
};
extern u32 gProximityGroup __asm__("g_71018272A8");  // 0x71018272A8, the handle of the scene's one

[[gnu::always_inline]] static inline ProximityGroup* GetProximityGroup(StateContext* ctx) {
    return (ProximityGroup*)FindTypedEntityOnce((EntityWorld*)ctx, gProximityGroup, ProximityGroup::kType);
}

bool MoveCharacter(AnimatedCharacter* character, bool frozen, f64 dt);  // 0x710014B994
u32 ClampIndex(u32 index) __asm__("Fn_710081AB90");                   // 0x710081AB90, to 7
void SetModelName(ImageRenderer* self, StateContext* ctx, const void* name) __asm__("Fn_710081AC38");  // 0x710081AC38
void SetCharacterName(CharacterRenderer* self, StateContext* ctx, const void* name)
    __asm__("Fn_710081AD1C");  // 0x710081AD1C
void SetModelSwitchOf(void* switches, u32 id, bool on) __asm__("Fn_7100EC35DC");  // 0x7100EC35DC

// a member function of the component that a renderer's event calls
struct EventCall {
    CImageWidget* mTarget;
    void (CImageWidget::*mFunction)(StateContext* ctx, const void* event);
    void* mUnk18;
};
ComponentUnique SubscribeSprite(SpriteEvents* events, const EventCall* call) __asm__("Fn_71008A1E7C");              // 0x71008A1E7C
ComponentUnique SubscribeCharacter(CharacterRenderer* self, const EventCall* call) __asm__("Fn_710087CAE4");  // 0x710087CAE4

OwnedRenderer* MoveRenderer(OwnedRenderer* to, OwnedRenderer* from) __asm__("fn_7100B41BF4");  // 0x7100B41BF4
void InitRequest(LoadRequest* request, StateContext* ctx) __asm__("Fn_7100B41BEC");            // 0x7100B41BEC

struct TickRequest {
    Ticker* mTicker;
    s32 mKind;  // 2: add
};
void QueueAnimationTicker(void* queue, const TickRequest* request) __asm__("Fn_710003CE70");  // 0x710003CE70
void QueuePlacementTicker(void* queue, const TickRequest* request) __asm__("Fn_7100AFBCA8");  // 0x7100AFBCA8

// AddTicker for the two signals that have a queue function of their own
// profile: _ZL11AddTickerToPhP6TickerPFvPvPK11TickRequestE
[[gnu::always_inline]] static inline void AddTickerTo(u8* signal, Ticker* ticker,
                                                      void (*queue)(void*, const TickRequest*)) {
    struct Signal {
        u8 _00[0x40];
        Ticker mFirst;     // 0x40, the ends of both lists
        bool mBusy;        // 0x80
        u8 _81[7];
        u8 mQueue[0x78];   // 0x88
    };
    Signal* to = (Signal*)signal;
    if (ticker->mSignal == (TickSignal*)to)
        return;
    if (ticker->mSignal)
        ticker->mSignal->Remove(ticker);  // cold
    ticker->mSignal = (TickSignal*)to;
    ticker->mAllLinks[0] = &to->mFirst;
    ticker->mAllLinks[1] = to->mFirst.mAllLinks[1];
    to->mFirst.mAllLinks[1] = ticker;
    ((Ticker*)ticker->mAllLinks[1])->mAllLinks[0] = ticker;
    if (to->mBusy) {
        TickRequest request = {ticker, 2};  // cold
        queue(to->mQueue, &request);        // cold
        return;                             // cold
    }
    ticker->mNext = &to->mFirst;
    ticker->mPrev = to->mFirst.mPrev;
    to->mFirst.mPrev = ticker;
    ticker->mPrev->mNext = ticker;
}

template <typename T>
[[gnu::always_inline]] static inline void InitTicker(Ticker& ticker, T* target, void (T::*function)(StateContext*, f32)) {
    ticker.mNext = nullptr;
    ticker.mSignal = nullptr;
    ticker.mPrev = nullptr;
    ticker.mAllLinks[0] = nullptr;
    ticker.mAllLinks[1] = nullptr;
    ticker.mTarget = (Ticker::Target*)target;
    ticker.mFunction = (void (Ticker::Target::*)(StateContext*, f32))function;
}

// profile: _ZL5ResetR15ComponentUnique
[[gnu::always_inline]] static inline void Reset(ComponentUnique& object) {
    if (ComponentOwnedObject* old = object.mPtr) {
        object.mPtr = nullptr;  // cold
        delete old;             // cold
    }
}
// profile: _ZL4TakeR15ComponentUniqueOS_
[[gnu::always_inline]] static inline void Take(ComponentUnique& to, ComponentUnique&& from) {
    ComponentOwnedObject* object = from.mPtr;
    from.mPtr = nullptr;
    ComponentOwnedObject* old = to.mPtr;
    if (old != object) {
        to.mPtr = object;
        if (old)
            delete old;  // cold
    }
}

// profile: _ZNK12CImageWidget12MakeRendererEv
[[gnu::always_inline]] inline OwnedRenderer CImageWidget::MakeRenderer() const {
    const TSharedPtr<ImageSource>& source = mProps->mSource;
    if (!source.mPtr)
        return OwnedRenderer(false, nullptr);  // cold
    return source->MakeRenderer(&source);
}

[[gnu::always_inline]] CImageWidget::CImageWidget(ComponentCreateDesc* desc) {
    new ((void*)this)::Component(desc);
    *(const void**)this = vt_CImageWidget;
    InitTicker(mInputTicker, this, &CImageWidget::TickInput);
    InitTicker(mTicker, this, &CImageWidget::Tick);
    InitTicker(mAnimationTicker, this, &CImageWidget::TickAnimation);
    InitTicker(mPlacementTicker, this, &CImageWidget::TickPlacement);
    new (&mImage) OwnedRenderer(MakeRenderer());
    memset(&mCalls, 0, 0x90);  // up to mMaterials
    mHasPositionLink = false;
    mHasMaterialLink = false;
    mAlwaysPlaced = false;
    mProximitySlot = kNoProximitySlot;
}

// 0x7100BBC410
CImageWidget* CreateImageWidget(ComponentCreateDesc* desc) {  // hot 100000
    // ComponentAlloc, written out for the block layout
    u8* where;
    if (ComponentArena* arena = desc->arena) {
        u8* next = arena->base + arena->used;
        where = (u8*)(((uintptr_t)next + 63) & ~(uintptr_t)63);
        arena->used = (uintptr_t)(where + (arena->used - (uintptr_t)next)) + sizeof(CImageWidget);
    } else {
        where = (u8*)operator new(sizeof(CImageWidget), "NA(0)", nullptr);  // cold
    }
    return new (where) CImageWidget(desc);
}

// 0x7100C42850
CImageWidget::~CImageWidget() {
}

// 0x7101007374
void CImageWidget::Delete() {
    this->~CImageWidget();
    HeapFree(this);
}

// 0x7101007CF8
u32 CImageWidget::GetType() const {
    return kTypeImageWidget;
}
// 0x7101007D04
u32 CImageWidget::GetClassType() const {
    return kTypeImageWidget;
}

[[gnu::always_inline]] inline void CImageWidget::ApplyColor() {
    const ImageDrawStyle& style = mProps->mStyle;
    f32 factor = style.mIntensity;
    ImageColor tint = style.mTint;
    f32 r = factor * tint.r, g = factor * tint.g, b = factor * tint.b;
    ImageColor color = {r, g, b, tint.a};
    mImage.mRenderer->SetParam(ImageRenderer::kParamColor, &color);
}

// the scene of the component's entity
[[gnu::always_inline]] static inline const TSharedPtr<ImageScene>* GetScene(const CEntityComponent* self) {
    return (const TSharedPtr<ImageScene>*)((u8*)self->mEntity->calls + 0x90);
}

// profile: _ZNK12CImageWidget13GetDrawTargetEP12StateContext
[[gnu::always_inline]] inline const TSharedPtr<ImageScene>* CImageWidget::GetDrawTarget(StateContext* ctx) const {
    if (mProps->mDrawTarget == ImageWidgetProps::kTargetContext) {
        if (Image(ctx)->mKind != 1)  // warm
            return (const TSharedPtr<ImageScene>*)(Image(ctx)->mDrawContext + 0x50);  // warm
    }
    return GetScene(this);
}

[[gnu::always_inline]] inline void CImageWidget::AttachRendererInline(StateContext* ctx, bool active) {
    ImageRenderer* renderer = mImage.mRenderer;
    if (!renderer)
        return;
    memset(&mCalls, 0, sizeof(mCalls));
    // through a member pointer: the original loads the function before the arguments
    (renderer->*&ImageRenderer::Attach)(ctx, this, &mProps->mStyle, &mCalls);
    mImage.mRenderer->SetActive(active);
    ApplyColor();
    mImage.mRenderer->SetUseOwnTimeStep(mProps->mUseOwnTimeStep);
    UpdateVolume(ctx);
}

// 0x7100B41C50
[[gnu::noinline]] void CImageWidget::AttachRenderer(StateContext* ctx, bool active) {
    AttachRendererInline(ctx, active);
}

// 0x71002B6310
void CImageWidget::Activate(StateContext* ctx) {
    DropUnkeptLinks(mDef);
    AttachRendererInline(ctx, IsActive());
    mHasPositionLink = HasLinkOfKind(mDef, kLinkPosition);
    mHasMaterialLink = HasLinkOfKind(mDef, kLinkMaterial);
}

// 0x71002B6508
[[gnu::noinline]] void CImageWidget::UpdateVolume(StateContext* ctx) {
    if (mProps->mDrawTarget == ImageWidgetProps::kTargetContext)
        return;
    if (!Image(ctx)->mVolumes || !mImage.mRenderer)
        return;
    u8 plainByte = mProps->mUseVolumes, flaggedByte = mProps->mUseFlaggedVolumes;
    bool flagged = flaggedByte != 0;
    bool plain = plainByte != 0;
    u8 layer = GetScene(this)->mPtr->mLayer;
    const Aabb* bounds = mImage.mRenderer->GetLocalBounds();
    struct {
        f32 mToWorld[12];
        f32 mSize[3];
    } box;
    f32 x = bounds->mMax[0] - bounds->mMin[0], y = bounds->mMax[1] - bounds->mMin[1],
        z = bounds->mMax[2] - bounds->mMin[2];
    memcpy(box.mToWorld, mEntity->ref, sizeof(box.mToWorld));
    box.mSize[0] = x;
    box.mSize[1] = y;
    box.mSize[2] = z;
    ImageRenderer* renderer = mImage.mRenderer;
    renderer->SetVolume(FindVolume(Image(ctx)->mVolumes, layer, &box, plain, flagged));
}

// 0x71010074D4
void CImageWidget::OnLinksResolved(StateContext* ctx) {
    ResolveLinks(this, ctx);
    UpdateVolume(ctx);
    if (!mProps->mOnlyNearPlayer)
        return;
    ProximityGroup* group = GetProximityGroup(ctx);
    if (!group)
        return;
    u32 slot = group->mBitmap.Allocate();
    if (slot == (u32)-1) {
        slot = kNoProximitySlot;  // cold
    } else {
        const f32& own = mProps->mMaxDistance;
        const f32& radius = __builtin_fabsf(own) < kEpsilon ? group->mProps->mRadius : own;
        ProximitySlot& entry = group->mSlots[slot];
        bool active = IsActive();
        f32 distance = radius;
        entry.mEntity = *(const u32*)((const u8*)mEntity + 0x18);
        entry.mPosition = GetTransform(mEntity)->mPosition;
        entry.mRadiusSquared = distance * distance;
        entry.mActive = active;
        entry.mNear = active;
    }
    mProximitySlot = slot;
}

// 0x71010073E0
void CImageWidget::Load(LoadRequest* request) {
    mInputTicker.Remove();
    mTicker.Remove();
    mAnimationTicker.Remove();
    if (!mImage.mRenderer)
        return;  // cold
    const ImageDrawStyle* style = &mProps->mStyle;
    const TSharedPtr<ImageScene>* scene = GetDrawTarget(request->mContext);
    mImage.mRenderer->Load(request, this, style, scene);
    mImage.mRenderer->SetVisible(mProps->mVisible);
}

// 0x7100B419E8
bool CImageWidget::InitState(StateContext* ctx) {
    if (!mImage.mRenderer)
        return false;
    if (!mImage.mRenderer->MustRemake()) {
        ApplyColor();
        mImage.mRenderer->SetUseOwnTimeStep(mProps->mUseOwnTimeStep);
        mImage.mRenderer->SetActive(IsActive());
    } else {
        mImage.mRenderer->Unload(ctx, this);
        {
            OwnedRenderer none(false, nullptr);
            MoveRenderer(&mImage, &none);
        }
        {
            OwnedRenderer made = MakeRenderer();
            MoveRenderer(&mImage, &made);
        }
        LoadRequest request;
        InitRequest(&request, ctx);
        const ImageDrawStyle* style = &mProps->mStyle;
        const TSharedPtr<ImageScene>* scene = GetDrawTarget(ctx);
        mImage.mRenderer->Load(&request, this, style, scene);
        AttachRenderer(ctx, IsActive());
    }
    mImage.mRenderer->SetVisible(mProps->mVisible);
    return false;
}

// the renderer says whether it needs TickInput; without an opinion it always gets it
// profile: _ZN12CImageWidget17UpdateInputTickerEv
[[gnu::always_inline]] inline void CImageWidget::UpdateInputTicker() {
    if (!mInputTicker.mSignal)
        return;
    if (!IsActive()) {
        mInputTicker.SetActive(false);
    } else if (!mCalls.mNeedsInputTick.IsSet()) {
        mInputTicker.SetActive(true);
    } else {
        bool needed = mCalls.mNeedsInputTick();  // warm
        mInputTicker.SetActive(needed);           // warm
    }
}

// 0x7101007608
void CImageWidget::OnStateChange(StateContext* ctx, Message* msg) {
    bool active = IsActive();
    UpdateInputTicker();
    mTicker.SetActive(active);
    if (active)
        mAnimationTicker.SetActive(true);
    if (mPlacementTicker.mSignal)
        mPlacementTicker.SetActive(active && (!mProps->mOnlyNearPlayer || mAlwaysPlaced));
    if (mImage.mRenderer)
        mImage.mRenderer->SetActive(active);
}

[[gnu::always_inline]] inline void CImageWidget::StartAnimationTicker(bool active) {
    mAnimationTicker.mFunction = (void (Ticker::Target::*)(StateContext*, f32))&CImageWidget::TickAnimation;
    AddTickerTo(mEntity->calls->mAnimationTickSignal, &mAnimationTicker, QueueAnimationTicker);
    mAnimationTicker.SetActive(active);
}

// 0x71010077D4
void CImageWidget::RegisterTickers() {
    bool active = IsActive();
    AddTickerTo(mEntity->calls->mPlacementTickSignal, &mPlacementTicker, QueuePlacementTicker);
    mPlacementTicker.SetActive(active && !mProps->mOnlyNearPlayer);
    mInputTicker.Remove();
    mTicker.Remove();
    mAnimationTicker.Remove();
    Reset(mModelEvents);
    Reset(mSpriteEvents);
    if (mCalls.mInputTick.IsSet()) {
        AddTicker((TickSignal*)mEntity->calls->mInputTickSignal, &mInputTicker);
        mInputTicker.SetActive(active);
    }
    if (mCalls.mTick.IsSet()) {
        AddTicker((TickSignal*)mEntity->calls->mTickSignal, &mTicker);
        mTicker.SetActive(active);
    }
    ImageRenderer* renderer = mImage.mRenderer;
    if (!renderer)
        return;
    if (SpriteRenderer* sprite = renderer->AsSprite()) {
        EventCall call = {this, &CImageWidget::OnSpriteEvent, nullptr};
        Take(mSpriteEvents, SubscribeSprite(&sprite->mEvents, &call));
    } else if (CharacterRenderer* character = renderer->AsCharacter()) {
        AnimatedCharacter* model = character->mCharacter;
        if (!model)
            return;
        StartAnimationTicker(active);
        const u8* events = *(const u8**)((u8*)model->mAsset + 0xA0);
        if (events && (*(const u16*)(events + 0xC) & 8)) {
            EventCall call = {this, &CImageWidget::OnModelEvent, nullptr};
            Take(mModelEvents, SubscribeCharacter(character, &call));
        }
    } else if (renderer->AsCrowd()) {
        StartAnimationTicker(active);
    }
}

// profile: _ZNK12CImageWidget11GetTimeStepEP12StateContextf
[[gnu::always_inline]] inline f32 CImageWidget::GetTimeStep(StateContext* ctx, f32 dt) const {
    if (!mProps->mUseOwnTimeStep)
        return Image(ctx)->mClock->mStep;  // cold
    return dt;
}

// 0x71010070A4
void CImageWidget::TickInput(StateContext* ctx, f32 dt) {
    if (!mCalls.mInputTick.IsSet())
        return;  // cold
    mCalls.mInputTick(ctx, GetTimeStep(ctx, dt));
    UpdateInputTicker();
}

// 0x71010071DC
void CImageWidget::Tick(StateContext* ctx, f32 dt) {
    if (!mCalls.mTick.IsSet())
        return;  // cold
    mCalls.mTick(ctx, GetTimeStep(ctx, dt));
    UpdateInputTicker();
    for (auto *call = mTicks.mData, *end = call + mTicks.mCount; call != end; call++)
        (*call)(ctx, dt);  // cold
}

// 0x710014B830
void CImageWidget::TickAnimation(StateContext* ctx, f32 dt) {
    ImageRenderer* renderer = mImage.mRenderer;
    if (!renderer)
        return;
    if (CharacterRenderer* character = renderer->AsCharacter()) {
        WorldClock* const* clock = &Image(ctx)->mClock;
        f32 step = dt;
        if (!mProps->mUseOwnTimeStep)
            step = (*clock)->mStep;  // cold
        const u8* calls = (const u8*)mEntity->calls;
        bool frozen = (calls[0x3ECF] != 0) & (calls[0x3ED0] == 0);
        if (!character->IsMoving() || character->mPaused || !character->mCharacter)
            return;
        if (!(character->mFlags & ImageRenderer::kUseOwnTimeStep))
            step = (*clock)->mStep;  // cold
        MoveCharacter(character->mCharacter, frozen & ((const u8*)clock)[0x648], step);
    } else if (CrowdRenderer* other = renderer->AsCrowd()) {
        if (!other->IsMoving() || !other->mInstances)
            return;
        CharacterInstances* instances = other->mInstances;
        if (instances->mSounds)
            instances->mSounds->Tick(instances);
    }
}

struct EntityFilter {
    const void* vtable;
};
extern u8 vt_AnyEntityFilter[] __asm__("g_71017BDB50");       // 0x71017BDB50
extern const ImagePosition kNoPosition __asm__("g_71013D1CA8");      // 0x71013D1CA8, the greatest number three times
u32 FindLinkedEntity(CEntityComponent* self, void* table, u32 kind, const EntityFilter* filter)
    __asm__("Fn_710008307C");  // 0x710008307C

// type 27807e39
struct MaterialComponent {
    struct Resource {
        u8 _00[0x38];
        TSharedPtr<PlacementMaterial> mMaterial;  // 0x38
    };
    [[gnu::always_inline]] TSharedPtr<PlacementMaterial> GetMaterial() const {
        PlacementMaterial* material = nullptr;
        RefCounted* owner = &gNullResource;
        if (mResource) {
            material = mResource->mMaterial.mPtr;  // cold
            owner = mResource->mMaterial.mOwner;   // cold
        }
        owner->AddRef();
        return TSharedPtr<PlacementMaterial>(material, owner, TSharedPtr<PlacementMaterial>::AdoptTag());
    }

    u8 _00[0xC0];
    Resource* mResource;  // 0xC0
};
MaterialComponent* FindLinkedMaterial(MaterialEntities* room, StateContext* ctx, CEntityComponent* self, u32 kind)
    __asm__("Fn_71000833E0");  // 0x71000833E0

// 0x7100082DF8
void CImageWidget::TickPlacement(StateContext* ctx, f32 dt) {
    if (!mImage.mRenderer)
        return;
    mImage.mRenderer->UpdatePlacement(ctx);
    f32 maxDistance = mProps->mMaxDistance;
    if (maxDistance > 0.0f) {
        const f32(*at)[4] = GetTransform(mEntity)->mToWorld;  // warm
        f32 x = at[0][3], y = at[1][3], z = at[2][3];  // warm
        const PlayerHandle* player = Image(ctx)->mSession->mPlayer;  // warm
        const u32* handle;
        if (player->mUnk188)  // warm
            handle = &player->mUnk188->mHandle;  // cold
        else
            handle = player->mUnk190 ? &player->mUnk190->mHandle : &player->mHandle;  // warm
        const EntityInfo* entity = (const EntityInfo*)((EntityWorld*)ctx)->mEntries[*handle & 0x1FFFF].mEntity;  // warm
        const f32(*to)[4] = GetTransform(entity)->mToWorld;  // warm
        x -= to[0][3];  // warm
        y -= to[1][3];  // warm
        z -= to[2][3];  // warm
        mImage.mRenderer->SetHidden(x * x + y * y + z * z > maxDistance * maxDistance);  // warm
    }
    if (mHasPositionLink) {
        EntityFilter filter = {vt_AnyEntityFilter};  // warm
        u32 handle = FindLinkedEntity(this, (u8*)ctx + 0x38, kLinkPosition, &filter);  // warm
        const CEntityComponent* component = nullptr;
        if (handle != (u32)-1)  // warm
            component = (CEntityComponent*)FindAliveEntity((EntityWorld*)ctx, handle);  // warm
        const ImagePosition* position;
        if (component && component->mEntity)  // warm
            position = &GetTransform(component->mEntity)->mPosition;  // warm
        else
            position = &kNoPosition;  // cold
        mImage.mRenderer->SetPosition(&position->x);  // warm
    }
    if (mHasMaterialLink) {
        MaterialComponent* component = FindLinkedMaterial(&mMaterials, ctx, this, kLinkMaterial);  // warm
        ImageRenderer* renderer = mImage.mRenderer;  // warm
        if (!renderer)  // warm
            return;  // warm
        if (component) {  // warm
            TSharedPtr<PlacementMaterial> material = component->GetMaterial();  // warm
            renderer->SetMaterial(&material);  // warm
        } else {
            gNullResourceDirect.AddRef();  // cold
            TSharedPtr<PlacementMaterial> none(nullptr, &gNullResourceDirect,  // cold
                                               TSharedPtr<PlacementMaterial>::AdoptTag());  // cold
            renderer->SetMaterial(&none);  // cold
        }
    }
}

[[gnu::always_inline]] inline void CImageWidget::CallOnStateChange(StateContext* ctx, Message* msg) {
    (*(void (***)(CImageWidget*, StateContext*, Message*))this)[7](this, ctx, msg);
}

// 0x710081A468
void CImageWidget::HandleMessage(StateContext* ctx, Message* msg) {
    ImageRenderer* renderer;
    switch (msg->id) {
    case kMsgShow:
        if ((renderer = mImage.mRenderer))
            renderer->SetVisible(true);
        return;
    case kMsgHide:
        if ((renderer = mImage.mRenderer))
            renderer->SetVisible(false);
        return;
    case kMsgSelectImage:
        return SelectImage(msg->value->u);
    case kMsgNextImage:
        return StepImage(1);
    case kMsgPreviousImage:
        return StepImage(-1);
    case kMsgShowPart:
        return SetPartVisible(msg->value->u, true);
    case kMsgHidePart:
        return SetPartVisible(msg->value->u, false);
    case kMsgShowPartIfActive:
        if (IsActive())
            SetPartVisibleIfActive(msg->value->u, true);
        return;
    case kMsgHidePartIfActive:
        if (IsActive())
            SetPartVisibleIfActive(msg->value->u, false);
        return;
    case kMsgPlayDefault:
        if (!(renderer = mImage.mRenderer))
            return;
        if (SpriteRenderer* sprite = renderer->AsSprite())
            sprite->PlayDefault(ctx);
        return;
    case kMsgPlay:
        return Play(msg->value);
    case kMsgPlay_79892c8f:
        return Play_79892c8f(msg->value);
    case kMsgPlay_1b950c93:
        return Play_1b950c93(msg->value);
    case kMsgStop:
        return StopAnimation(ctx, msg);
    case kMsg_3c604699:
        return Handle_3c604699(ctx, msg->value);
    case kMsg_1067c656:
        return SetModelSwitch(ctx, false);
    case kMsg_81c2666f:
        return SetModelSwitch(ctx, true);
    case kMsg_5df407ec:
        if (!(renderer = mImage.mRenderer))
            return;
        if (CharacterRenderer* character = renderer->AsCharacter())
            character->SetMovesEntity(true);
        return;
    case kMsg_cd69f98e:
        if (!(renderer = mImage.mRenderer))
            return;
        if (CharacterRenderer* character = renderer->AsCharacter())
            character->SetMovesEntity(false);
        return;
    case kMsg_d35d52dc:
        if ((renderer = mImage.mRenderer))
            renderer->V178(ClampIndex(msg->value->u));
        return;
    case kMsg_e05455ea:
        if ((renderer = mImage.mRenderer))
            renderer->V180();
        return;
    case kMsg_8d338ca9:
        if ((renderer = mImage.mRenderer))
            renderer->V188(ClampIndex(msg->value->u));
        return;
    case 'XDEL': {
        mInputTicker.Remove();
        mTicker.Remove();
        mAnimationTicker.Remove();
        mPlacementTicker.Remove();
        if (mImage.mRenderer)
            mImage.mRenderer->Unload(ctx, this);
        if (mImage.mOwned && mImage.mRenderer)
            mImage.mRenderer->Delete();
        mImage.mOwned = false;
        mImage.mRenderer = nullptr;
        Reset(mModelEvents);
        Reset(mSpriteEvents);
        ProximityGroup* group = GetProximityGroup(ctx);
        if (!group || mProximitySlot == kNoProximitySlot)
            return;
        group->Release(mProximitySlot);
        return;
    }
    // HandleActivateComponent and HandleDeactivateComponent, inline
    case 'ACMP': {
        bool wasActive = IsActive();
        mFlags |= 8;
        if ((void*)mEntity == this)
            mFlags |= 0x10;
        if (wasActive != IsActive())
            CallOnStateChange(ctx, msg);
        return;
    }
    case 'ICMP': {
        bool wasActive = IsActive();
        mFlags &= ~8;
        if ((void*)mEntity == this)
            mFlags &= ~0x10;
        if (wasActive)
            CallOnStateChange(ctx, msg);
        return;
    }
    case 'ACTV':
        return HandleActivate(this, ctx, msg);
    case 'ICTV':
        return HandleDeactivate(this, ctx, msg);
    default:
        return BaseHandleMessage(this, ctx, msg);
    }
}

// 0x710081ABA0
[[gnu::noinline]] void CImageWidget::Handle_3c604699(StateContext* ctx, MessageValue* value) {
    ImageRenderer* renderer = mImage.mRenderer;
    if (!renderer)
        return;
    if (renderer->GetType() == kTypeModel)
        SetModelName(renderer, ctx, (const u8*)value + 8);
    else if (CharacterRenderer* character = renderer->AsCharacter())
        SetCharacterName(character, ctx, (const u8*)value + 8);
}

[[gnu::always_inline]] static inline void SetPart(ImageRenderer* renderer, u32 index, bool visible) {
    if (!renderer)
        return;
    if (CharacterRenderer* character = renderer->AsCharacter())
        character->SetPartVisible(index, visible);
}

// 0x710081AC84
[[gnu::noinline]] void CImageWidget::SetPartVisible(u32 index, bool visible) {
    SetPart(mImage.mRenderer, index, visible);
}

// 0x7101007788
[[gnu::noinline]] void CImageWidget::SetPartVisibleIfActive(u32 index, bool visible) {
    SetPart(mImage.mRenderer, index, visible);
}

// 0x710081AD64
[[gnu::noinline]] void CImageWidget::SelectImage(u32 index) {
    if (mImage.mRenderer && mImage.mRenderer->GetType() == kTypeModelList)
        ((ModelListRenderer*)mImage.mRenderer)->Select(index);
}

// 0x710081AFC0
[[gnu::noinline]] void CImageWidget::StepImage(s32 step) {
    if (mImage.mRenderer && mImage.mRenderer->GetType() == kTypeModelList)
        ((ModelListRenderer*)mImage.mRenderer)->Step(step);
}

// 0x710081B018
[[gnu::noinline]] void CImageWidget::SetModelSwitch(StateContext* ctx, bool on) {
    if (!mImage.mRenderer || mImage.mRenderer->GetType() != kTypeModel)
        return;
    ModelRenderer* model = (ModelRenderer*)mImage.mRenderer;
    if (model->GetSource()->mHasSwitch)
        SetModelSwitchOf(Image(ctx)->mModelSwitches, model->mSwitch, on);
}

// 0x710081B09C
[[gnu::noinline]] void CImageWidget::Play(MessageValue* value) {
    if (!mImage.mRenderer)
        return;
    if (SpriteRenderer* sprite = mImage.mRenderer->AsSprite()) {
        const SpriteAnimationValue* v = (const SpriteAnimationValue*)value;
        sprite->Play(v->mName, v->mUnk30, v->mUnk20, v->mUnk24, v->mUnk28, v->mUnk2C);
    }
}

// 0x710081B0EC
[[gnu::noinline]] void CImageWidget::Play_79892c8f(MessageValue* value) {
    if (!mImage.mRenderer)
        return;
    if (SpriteRenderer* sprite = mImage.mRenderer->AsSprite()) {
        const SpriteAnimationValue* v = (const SpriteAnimationValue*)value;
        sprite->Play2(v->mName, v->mByReference, v->mUnk20, v->mUnk24, v->mUnk28);
    }
}

// 0x710081B13C
[[gnu::noinline]] void CImageWidget::Play_1b950c93(MessageValue* value) {
    if (!mImage.mRenderer)
        return;
    if (SpriteRenderer* sprite = mImage.mRenderer->AsSprite()) {
        const SpriteAnimationValue* v = (const SpriteAnimationValue*)value;
        sprite->Play3(v->mName, 0, v->mUnk30, v->mUnk20, v->mUnk24, v->mUnk28, v->mUnk2C);
    }
}

// 0x710081B190
[[gnu::noinline]] void CImageWidget::StopAnimation(StateContext* ctx, Message* msg) {
    if (!mImage.mRenderer)
        return;
    SpriteRenderer* sprite = mImage.mRenderer->AsSprite();
    if (!sprite || sprite->IsIdle())
        return;
    sprite->Stop();
    SendStateFrom(this, {kStateAnimationEnded}, ctx, &msg->sender);
}
