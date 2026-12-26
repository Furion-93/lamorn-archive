// CrowdRenderer: see include/ui/CrowdRenderer.h. Load is that of ImageRenderer.
//
// The functions marked M were compared on the 160 hand-made states of tools/synth/CrowdRenderer.py (equiv.py --real
// --no-step-in) without a real difference; the comment says how much of the original these run and what the code
// differs in. INCONCLUSIVE is left for UpdatePlacement, Subscribe and Unsubscribe: frame words past what the calls get.
// equiv does not notice faults in the copy of the frustum (OnPlaceUsed, OnKeyChanged); its instructions are those of
// the original.
#include "ui/CharacterPose.h"
#include "ui/CrowdRenderer.h"
#include "ui/CrowdSounds.h"

#include "ui/ComponentLinks.h"
#include "ui/ModelNodeDesc.h"
#include "util/FastMath.h"

extern const char kEmpty[] __asm__("g_71013A57F2");    // 0x71013A57F2, ""
extern u8 vt_CrowdSource[] __asm__("g_71017F9700");    // 0x71017F9700
extern u8 vt_CrowdRenderer[] __asm__("g_71017F9740");  // 0x71017F9740

// --- the source

const IdGuid* GetNoId() __asm__("Fn_71001CFE90");  // 0x71001CFE90, IdGuid::kNone

// The labels of the constructors are those that generated files call.
void ConstructKind(CrowdSource::Kind* self) __asm__("_ZN16NamedBlock62CE7CC2Ev");
// M: 100 % (generated inputs); two instructions change places
// 0x710062CE7C
void ConstructKind(CrowdSource::Kind* self) {
    self->mVariant.mData[0] = 0;
    self->mVariant.mData[1] = 0;
    new (&self->mClip) String(MakeString(""));
    self->mKey = *GetNoId();
    self->mNumPhases = 4;
}

void ConstructOptions(CharacterNodeOptions* self) __asm__("Fn_710069AD9C");    // 0x710069AD9C
void ConstructOptions2(CharacterNodeOptions2* self) __asm__("Fn_710069AD90");  // 0x710069AD90

void ConstructCrowdSource(CrowdSource* self) __asm__("_ZN16NamedFlags69AD40C2Ev");
// 0x710069AD40
void ConstructCrowdSource(CrowdSource* self) {
    *(void**)self = vt_CrowdSource;
    self->mProject.mData[0] = 0;
    self->mProject.mData[1] = 0;
    __builtin_memset(self->_18, 0, sizeof(self->_18));
    self->mKinds = {0, 0, nullptr};
    new (&self->mUnk38) String(MakeString(""));
    ConstructOptions(&self->mOptions);
    ConstructOptions2(&self->mOptions2);
}

// 0x7101152A80
u32 CrowdSource::GetType() {
    return kTypeCrowd;
}

void ConstructImageRenderer(ImageRenderer* self, const TSharedPtr<ImageSource>* source) __asm__(
    "_ZN16ObjectBase655B20C2ERK14KeyedRef655B20");  // 0x7100655B20

void ConstructCrowdRenderer(CrowdRenderer* self, const TSharedPtr<ImageSource>* source) __asm__(
    "_ZN13CrowdRendererC2ERK10TSharedPtrI11ImageSourceE");
// 0x7100655ACC
[[gnu::noinline]] void ConstructCrowdRenderer(CrowdRenderer* self, const TSharedPtr<ImageSource>* source) {
    ConstructImageRenderer(self, source);
    *(void**)self = vt_CrowdRenderer;
    self->mInstances = nullptr;
    self->mMotions = {0, 0, nullptr};
    self->mPlaces = -1;
    self->mKeys = -1;
    self->mListeners.mCount = 0;
    self->mListeners.mIsOnHeap = false;
    self->mListeners.mNumInline = 0;
    self->mListeners.mHeap = {0, 0, nullptr};
    self->mListeners.mData = self->mListeners.mInline;
    self->mRandom = 0;
}

// 0x7100655A1C
OwnedRenderer CrowdSource::MakeRenderer(const TSharedPtr<ImageSource>* self) {  // hot
    CrowdRenderer* renderer = (CrowdRenderer*)::operator new(sizeof(CrowdRenderer), "NA(0)", nullptr);
    TSharedPtr<ImageSource> source(*self);
    ConstructCrowdRenderer(renderer, &source);
    return OwnedRenderer(true, renderer);
}

// --- the end

void DestroyListeners(CrowdList<CrowdRenderer::Listener*>* listeners) __asm__("fn_71005BBF78");  // 0x71005BBF78
void DestroyInlineListeners(s32* listeners) __asm__("Fn_71005BBE4C");                            // 0x71005BBE4C
void DestroyMotions(CrowdList<RootMotion>* motions) __asm__("Fn_71005BBE18");                    // 0x71005BBE18
void ReleaseInstances(CharacterInstances* instances) __asm__(
    "_Z16ReleaseInstancesP18CharacterInstances");                                  // 0x710049BEB0
void DestroyImageRenderer(ImageRenderer* self) __asm__("_ZN13ImageRendererD2Ev");  // 0x71005BBEA4

// ~CrowdRenderer
void DestroyCrowdRenderer(CrowdRenderer* self) __asm__("_ZN13CrowdRendererD2Ev");
// 0x71005BBDD0
[[gnu::noinline]] void DestroyCrowdRenderer(CrowdRenderer* self) {
    DestroyListeners(&self->mListeners.mHeap);
    DestroyInlineListeners(&self->mListeners.mNumInline);
    DestroyMotions(&self->mMotions);
    if (self->mInstances) {
        ReleaseInstances(self->mInstances);
        self->mInstances = nullptr;
    }
    DestroyImageRenderer(self);
}

// 0x7101152D14
void CrowdRenderer::Delete() {
    DestroyCrowdRenderer(this);
    HeapFreeSel(this);  // inline HeapFreeSel
}

// 0x71011532C8
u32 CrowdRenderer::GetType() {
    return kTypeCrowd;
}

// --- Attach: makes the copies

void ConstructRequest(AssetRequest* self, u32 kind, const AssetGuid* asset, const AssetGuid* sceneKey,
                      u64 unk28) __asm__("_Z15InitEntry534318P11Entry534318jPK7Value16S3_Pv");  // 0x7100534318

void ConstructInstances(CharacterInstances* self, const InstancesDesc* desc) __asm__(
    "_ZN18CharacterInstancesC2ERK13InstancesDesc");  // 0x710049C5F4

u32 GetUnkZero(const EntityInfo* entity) __asm__("Fn_710049BE74");              // 0x710049BE74, 0
s32 RandomRange(u32* seed, s32 min, s32 max) __asm__("_Z12RandomRangeIPjii");   // 0x710049BE7C

u16 GetNodeFlags(
    const CEntityComponent* owner, const CharacterNodeOptions* options,
    const CharacterNodeOptions2*
        options2) __asm__("_Z12GetNodeFlagsPK16CEntityComponentPK20CharacterNodeOptionsPK21CharacterNodeOptions2");
// M: 100 % (generated inputs); the bits are put together in another order
// 0x710049C190
[[gnu::noinline]] u16 GetNodeFlags(const CEntityComponent* owner, const CharacterNodeOptions* options,
                                   const CharacterNodeOptions2* options2) {
    return GetCharacterNodeFlags(owner, *options, *options2);
}

TSharedPtr<CharacterNodeMaker> MakeNodeMaker(const NodeLight* light, const ImageColor* unk170, const u16* flags,
                                             const f32* unk24, const char* const* name, const u16* unk30,
                                             const u16* unk32, const u8* unk34, const u8* unk35,
                                             const u8* unkFlag) __asm__("Fn_710049C3E0");  // 0x710049C3E0

void DestroyMotionRange(RootMotion* begin,
                        RootMotion* end) __asm__("_Z18DestroyRange49C2B0P10Elem49C2B0S0_");  // 0x710049C2B0
void ReserveMotions(CrowdList<RootMotion>* motions, u64 capacity) __asm__("Fn_710049C528");  // 0x710049C528
void QueueUpdate(u8* queue, void* self, void* arg) __asm__("Fn_71006BAB18");                 // 0x71006BAB18

struct QuatWXYZ {
    f32 m[4];
};
struct Scale3 {
    f32 m[3];
};
extern const QuatWXYZ kIdentityQuat __asm__("g_71013CE3CC");  // 0x71013CE3CC
extern const Scale3 kOnes __asm__("g_71013BFAC4");            // 0x71013BFAC4

[[gnu::always_inline]] inline RootMotion::RootMotion()
    : mRotationProp(-1),
      mTranslationProp(-1),
      mIsValid(false),
      mTranslation{0.0f, 0.0f, 0.0f},
      mFirst(nullptr),
      mLast(nullptr),
      mNumListeners(0),
      mUnk40(1.0f),
      mUnk50(1.0f) {
    *(QuatWXYZ*)mRotation = kIdentityQuat;
    *(Scale3*)mUnk44 = kOnes;
    mFlags = 0;
    mApplyScale = true;
    mIsResolved = false;
}

// M: 96 %; stack places, the order of the blocks and more inlined than in the original
// 0x710049B7E0
void CrowdRenderer::Attach(StateContext* ctx, CEntityComponent* owner, const ImageDrawStyle* style,
                           RendererCalls* calls) {
    ImageRenderer::Attach(ctx, owner, style, calls);
    mPlaces = FindSibling(owner->mEntity, PlacesComponent::kType);
    if (mPlaces == 0xFFFFFFFF)
        return QueueUpdate((u8*)ctx + 0x38, owner, nullptr);  // cold
    const CrowdSource* source = GetSource();
    mKeys = FindSibling(owner->mEntity, PlaceKeysComponent::kType);
    if (source->mProject.mData[0] || source->mProject.mData[1]) {
        AssetLoader* loader = gAssetLoader;
        AssetRequest request;
        ConstructRequest(&request, 0x43485052, &source->mProject, SceneKeyOf(owner->mEntity), 0);  // 'CHPR'
        CrowdCharacter asset(loader->Load(request));

        PlacesComponent* places = (PlacesComponent*)((EntityWorld*)ctx)->mEntries[mPlaces & 0x1FFFF].mEntity;
        places->GetTypeId();
        s32 capacity = GetPlacesCapacity(places);
        InstancesDesc desc(&asset);
        desc.mNumPlaces = capacity;
        desc.mUnk04 = 1;
        desc.mScene = mScene;
        NodeLight light = GetNodeLight(style, SceneKeyOf(owner->mEntity));
        u16 flags = GetNodeFlags(owner, &source->mOptions, &source->mOptions2);
        ImageColor unk170 = GetUnk170Of(owner);
        const char* name = kEmpty;
        u16 unk30 = 0;
        u16 unk32 = 1;
        u8 unk34 = GetUnkZero(owner->mEntity);
        u8 unk35 = 0;
        u8 unkFlag = 0;
        desc.mNodeMaker = MakeNodeMaker(&light, &unk170, &flags, &source->mOptions2.mUnk04, &name, &unk30, &unk32,
                                        &unk34, &unk35, &unkFlag);
        CharacterInstances* instances =
            (CharacterInstances*)::operator new(sizeof(CharacterInstances), "NA(0)", nullptr);
        ConstructInstances(instances, &desc);
        if (mInstances != instances) {
            if (mInstances)
                ReleaseInstances(mInstances);
            mInstances = instances;
            __atomic_add_fetch(&instances->mRefCount, 1, __ATOMIC_ACQ_REL);
        }

        s32 numPhases = 0;
#pragma nounroll
        for (const CrowdSource::Kind& kind : GetSource()->mKinds)
            numPhases += kind.mNumPhases;
        DestroyMotionRange(mMotions.begin(), mMotions.end());
        mMotions.mCount = 0;
        ReserveMotions(&mMotions, numPhases);
        for (const CrowdSource::Kind& kind : GetSource()->mKinds) {
            s32 variant = 0;
            if (kind.mVariant.mData[0] || kind.mVariant.mData[1])
                variant = FindVariant(mInstances->mAsset, kind.mVariant);
#pragma nounroll
            for (s32 i = 0; i < kind.mNumPhases; i++) {
                mInstances->AddPhase(variant, &kind.mClip, (f32)i * FastRecip(kind.mNumPhases));
                if (mMotions.mCount >= mMotions.mCapacity)
                    ReserveMotions(&mMotions, mMotions.mCapacity ? mMotions.mCapacity * 2 : 4);  // cold
                new (&mMotions.mData[mMotions.mCount++]) RootMotion();
            }
        }
    }
    calls->mTick.Set(this, &CrowdRenderer::Tick);
    Subscribe(ctx);
    mRandom = RandomRange((u32*)owner->mEntity->calls, 0, mInstances->mPhases.mCount - 1);
}

// --- the places

struct CrowdContext {
    struct Camera {
        u8 _00[0x18];
        Frustum mFrustum;  // 0x18
    };
    u8 _00[0x6F0298];
    const Camera* mCamera;  // 0x6F0298
};
[[gnu::always_inline]] static inline const Frustum& GetFrustum(StateContext* ctx) {
    return ((CrowdContext*)ctx)->mCamera->mFrustum;
}

const u32* GetKey(const PlaceKeysComponent* keys, u16 place) __asm__("_ZN11Table4A3CA42AtEj");  // 0x71004A3CA4

[[gnu::always_inline]] static inline PlaceKeysComponent* GetKeys(StateContext* ctx, u32 keys) {
    return (PlaceKeysComponent*)FindTypedEntityOnce((EntityWorld*)ctx, keys, PlaceKeysComponent::kType);
}

// The phases of a kind follow each other. Without a kind for the place's key it can be any phase.
[[gnu::always_inline]] static inline s32 FindPhase(const CrowdRenderer* self, StateContext* ctx, u16 place) {
    s32 number = self->mRandom + place;
    if (PlaceKeysComponent* keys = GetKeys(ctx, self->mKeys)) {
        const u32* key = GetKey(keys, place);
        s32 first = 0;
        for (const CrowdSource::Kind& kind : self->GetSource()->mKinds) {
            if (kind.mKey.mId == *key)
                return number % kind.mNumPhases + first;  // hot
            first += kind.mNumPhases;
        }
    }
    return number % self->mInstances->mPhases.mCount;
}

// M: 100 %; the block that returns the kind's phase is in another place
// 0x7101152FE0
[[gnu::noinline]] s32 CrowdRenderer::GetPhaseFor(StateContext* ctx, u16 place) {
    return FindPhase(this, ctx, place);
}

// M: 98 %; registers and the same block
// 0x71004A3A44
[[gnu::noinline]] void CrowdRenderer::OnPlaceUsed(StateContext* ctx, u16 place) {
    if (!mInstances)
        return;
    s32 phase = FindPhase(this, ctx, place);
    OptionalFrustum frustum(GetFrustum(ctx));
    mInstances->ShowPlace(place, phase, &frustum);
    PlacesComponent* places = GetPlaces(ctx);
    if (places->mNumPlaces > place)
        places->mMotions[place] = &mMotions.mData[phase];
    for (Listener* listener : mListeners)
        listener->OnPlaceUsed(place);
}

// M: 96 %; registers and the order of the blocks
// 0x71011530DC
[[gnu::noinline]] void CrowdRenderer::OnPlaceFree(StateContext* ctx, u16 place) {
    if (!mInstances)
        return;
    mInstances->mPlaces.mData[place].mIsUsed = false;
    ImageNode* node = mInstances->mNodes.mData[place].mPtr;
    if (node && (node->mFlags & ImageNode::kDrawn))
        node->mFlags &= ~ImageNode::kDrawn;  // cold
    PlacesComponent* places = GetPlaces(ctx);
    if (places->mNumPlaces > place)
        places->mMotions[place] = nullptr;
}

// 0x71011531B8
void CrowdRenderer::OnUnkA8(StateContext* ctx, const PlaceEvent* event) {
    OnPlaceFree(ctx, event->mPlace);
}

// 0x71011531C0
void CrowdRenderer::OnUnkB8(StateContext* ctx, const PlaceEvent* event) {
    if (event->mKind == 1)
        OnPlaceUsed(ctx, event->mPlace);
}

// M: 100 %; the order of a few instructions
// 0x71011531D8
void CrowdRenderer::OnKeyChanged(StateContext* ctx, u16 place) {
    s32 phase = GetPhaseFor(ctx, place);
    OptionalFrustum frustum(GetFrustum(ctx));
    mInstances->SetPhase(place, phase, &frustum);
}

// another component that knows of the places (type b1409466)
struct PlaceEventsComponent;
PlaceEventsComponent* FindPlaceEvents(const EntityInfo* entity,
                                      StateContext* ctx) __asm__("Fn_710049D70C");  // 0x710049D70C

void AddOnUnkA8(PlaceEventsComponent* events, const PlaceEventCall* call) __asm__("Fn_71001A58F0");     // 0x71001A58F0
void AddOnUnkB8(PlaceEventsComponent* events, const PlaceEventCall* call) __asm__("Fn_71001A5920");     // 0x71001A5920
void AddOnKeyChanged(PlaceKeysComponent* keys, const PlaceCall* call) __asm__("Fn_710049D7A8");         // 0x710049D7A8
void RemoveOnPlaceUsed(PlacesComponent* places, const PlaceCall* call) __asm__("Fn_71006A2B68");        // 0x71006A2B68
void RemoveOnPlaceFree(PlacesComponent* places, const PlaceCall* call) __asm__("Fn_71006A2A2C");        // 0x71006A2A2C
void RemoveOnUnkA8(PlaceEventsComponent* events, const PlaceEventCall* call) __asm__("Fn_71006A2CC4");  // 0x71006A2CC4
void RemoveOnUnkB8(PlaceEventsComponent* events, const PlaceEventCall* call) __asm__("Fn_71006A2DD4");  // 0x71006A2DD4
void RemoveOnKeyChanged(PlaceKeysComponent* keys, const PlaceCall* call) __asm__("Fn_71006A2BBC");      // 0x71006A2BBC

template <typename Call, typename Function>
[[gnu::always_inline]] static inline Call MakeCall(CrowdRenderer* self, Function function) {
    Call call;
    call.Set(self, function);
    return call;
}

// M: 100 %; the block for the events and the entity table's address, kept in a register
// 0x710049D5B8
[[gnu::noinline]] void CrowdRenderer::Subscribe(StateContext* ctx) {
    PlacesComponent* places = (PlacesComponent*)((EntityWorld*)ctx)->mEntries[mPlaces & 0x1FFFF].mEntity;
    places->GetTypeId();
    {
        PlaceCall call = MakeCall<PlaceCall>(this, &CrowdRenderer::OnPlaceUsed);
        AddOnPlaceUsed(places, &call);
    }
    {
        PlaceCall call = MakeCall<PlaceCall>(this, &CrowdRenderer::OnPlaceFree);
        AddOnPlaceFree(places, &call);
    }
    if (PlaceEventsComponent* events = FindPlaceEvents(mOwner->mEntity, ctx)) {  // cold
        {
            PlaceEventCall call = MakeCall<PlaceEventCall>(this, &CrowdRenderer::OnUnkA8);  // cold
            AddOnUnkA8(events, &call);
        }
        {
            PlaceEventCall call = MakeCall<PlaceEventCall>(this, &CrowdRenderer::OnUnkB8);
            AddOnUnkB8(events, &call);
        }
    }
    if (PlaceKeysComponent* keys = GetKeys(ctx, mKeys)) {
        PlaceCall call = MakeCall<PlaceCall>(this, &CrowdRenderer::OnKeyChanged);
        AddOnKeyChanged(keys, &call);
    }
}

// M: 100 %; as Subscribe
// 0x71006A28D8
[[gnu::noinline]] void CrowdRenderer::Unsubscribe(StateContext* ctx) {
    PlacesComponent* places = (PlacesComponent*)((EntityWorld*)ctx)->mEntries[mPlaces & 0x1FFFF].mEntity;
    places->GetTypeId();
    {
        PlaceCall call = MakeCall<PlaceCall>(this, &CrowdRenderer::OnPlaceUsed);
        RemoveOnPlaceUsed(places, &call);
    }
    {
        PlaceCall call = MakeCall<PlaceCall>(this, &CrowdRenderer::OnPlaceFree);
        RemoveOnPlaceFree(places, &call);
    }
    if (PlaceEventsComponent* events = FindPlaceEvents(mOwner->mEntity, ctx)) {  // cold
        {
            PlaceEventCall call = MakeCall<PlaceEventCall>(this, &CrowdRenderer::OnUnkA8);  // cold
            RemoveOnUnkA8(events, &call);
        }
        {
            PlaceEventCall call = MakeCall<PlaceEventCall>(this, &CrowdRenderer::OnUnkB8);
            RemoveOnUnkB8(events, &call);
        }
    }
    if (PlaceKeysComponent* keys = GetKeys(ctx, mKeys)) {
        PlaceCall call = MakeCall<PlaceCall>(this, &CrowdRenderer::OnKeyChanged);
        RemoveOnKeyChanged(keys, &call);
    }
}

// --- Unload

extern "C" int __cxa_guard_acquire(u64* guard);
extern "C" void __cxa_guard_release(u64* guard);
int RegisterExitHandler(void (*function)(void*), void* arg, void* module) __asm__("Fn_7100015B50");  // 0x7100015B50
extern u8 gModule __asm__("g_71017725E0");                                                           // 0x71017725E0

// a node, by what is known of its virtual functions
struct NodeFunctions {
    virtual void V00();
    virtual void V08();
    virtual void V10();
    virtual void V18();
    virtual void V20();
    virtual void OnUnload();  // +0x28
};

typedef CrowdList<TSharedPtr<ImageNode>> NodeList;
extern NodeList gNoNodes __asm__("g_710199D878");            // 0x710199D878, a local static
extern u64 gNoNodesGuard __asm__("g_710199D888");            // 0x710199D888
void DestroyNodeList(void* nodes) __asm__("Fn_710049D414");  // 0x710049D414

[[gnu::always_inline]] static inline NodeList* GetNoNodes() {
    if (!(__atomic_load_n((const u8*)&gNoNodesGuard, __ATOMIC_ACQUIRE) & 1))
        if (__cxa_guard_acquire(&gNoNodesGuard)) {  // cold
            gNoNodes = {0, 0, nullptr};
            RegisterExitHandler(DestroyNodeList, &gNoNodes, &gModule);
            __cxa_guard_release(&gNoNodesGuard);
        }
    return &gNoNodes;
}

// M: 100 %; the block that makes the static list is at the end in the original
// 0x7101152EF8
void CrowdRenderer::Unload(StateContext* ctx, CEntityComponent* owner) {
    const NodeList* nodes = mInstances ? &mInstances->mNodes : GetNoNodes();
    for (const TSharedPtr<ImageNode>& node : *nodes)
        if (node.mPtr)
            ((NodeFunctions*)node.mPtr)->OnUnload();
    ImageRenderer::Unload(ctx, owner);
    Unsubscribe(ctx);
}

// --- what changes

// 0x71005F5B9C
void CrowdRenderer::SetActive(bool active) {
    ImageRenderer::SetActive(active);
    if (mInstances)
        mInstances->SetActive(active);
}

void AssignIndices(CrowdList<u16>* self, const u16* begin,
                   const u16* end) __asm__("_Z10Init191DC0P9Obj191DC0mm");  // 0x7100191DC0
extern const Mtx34 kIdentity __asm__("g_71013C0168");                       // 0x71013C0168

// M: 98 %; the original copies the matrices with memcpy
// 0x7100191B9C
void CrowdRenderer::UpdatePlacement(StateContext* ctx) {
    if (!mInstances)
        return;
    PlacesComponent* places = GetPlaces(ctx);
    s32 count = places->mNumPlacesInUse;
    DecomposedTransform* transforms = (DecomposedTransform*)__builtin_alloca(count * sizeof(DecomposedTransform));
    for (s64 i = 0; i < places->mNumPlacesInUse; i++) {
        u16 place = places->mPlacesInUse[i];
        const Mtx34* transform = place < places->mNumPlaces ? &places->mTransforms[place] : &kIdentity;
        Mtx34 adjusted;
        if (places->mAdjust.IsSet())
            adjusted = places->mAdjust(place, transform);
        else
            adjusted = *transform;
        transforms[i] = DecomposeTransform((const Matrix34*)&adjusted);
    }
    CharacterInstances* instances = mInstances;
    AssignIndices(&instances->mPlacesInUse, places->mPlacesInUse, places->mPlacesInUse + places->mNumPlacesInUse);
    for (s64 i = 0; i < places->mNumPlacesInUse; i++) {
        u16 place = places->mPlacesInUse[i];
        if (place >= instances->mTransforms.mCount)
            return;
        instances->mTransforms.mData[place] = *(const PlaceTransform*)&transforms[i];
    }
    instances->PlaceNodes();
}

// 0x71005EB130
[[gnu::cold]] void CrowdRenderer::SetParam(u32 param, const ImageColor* value) {
    ImageRenderer::SetParam(param, value);
    if (!mInstances)
        return;
    ModelColors colors = *mInstances->GetColors();
    SetModelColors(this, &colors);
    mInstances->SetColors(&colors);
}

void AdvanceCharacter(AnimatedCharacter* character, u32* seed, f64 dt) __asm__("Fn_71000EF1E0");  // 0x71000EF1E0
void UpdateRootMotion(RootMotion* self, StateContext* ctx, const AnimatedCharacter* character, bool inverseScale,
                      f32 dt) __asm__("fn_7100285230");  // 0x7100285230

// 0x7101152D80
void CrowdRenderer::Tick(StateContext* ctx, f32 dt) {
#pragma clang fp contract(off)
    CharacterInstances* instances = mInstances;
    if (!instances)
        return;
    u32* seed = (u32*)mOwner->mEntity->calls;
    if (!seed)
        seed = &instances->mSeed;  // cold
    *seed = *seed * 1103515245 + 12345;
    instances->mSeed = *seed;
    for (const CharacterInstances::Phase& phase : instances->mPhases) {
        s32 index = phase.mCharacter;  // count 100000
        AnimatedCharacter* character = instances->mCharacters.mData[index];  // count 100000
        instances->mCurrentCharacter = index;  // count 100000
        AdvanceCharacter(character, seed, dt);  // count 100000
        UpdateCharacterPose(character);  // count 100000
    }
    if (CrowdSounds* sounds = instances->mSounds)
        sounds->mTime += __builtin_floorf(dt * (60.0f * 1024.0f) + 0.5f) * (1.0f / 1024.0f);
    for (RootMotion* motion = mMotions.begin(); motion != mMotions.end(); motion++) {
        s32 index = motion - mMotions.begin();  // count 100000
        const AnimatedCharacter* character = mInstances->mCharacters.mData[mInstances->mPhases.mData[index].mCharacter];  // count 100000
        UpdateRootMotion(motion, ctx, character, false, dt);  // count 100000
    }
}

// 0x710115329C
bool CrowdRenderer::SetUvPhase(f32 phase) {
    return false;
}

// 0x71011532A4
bool CrowdRenderer::SetUvRate(f32 rate) {
    return false;
}

// 0x71011532AC
f32 CrowdRenderer::GetUvPhase() {
    return 0.0f;
}

// 0x71011532B4
f32 CrowdRenderer::GetUvRate() {
    return 0.0f;
}

// 0x71011532BC
RendererAssetSpan CrowdRenderer::GetAssets() {
    return {nullptr, 0};
}

// 0x71011532D4
CrowdRenderer* CrowdRenderer::AsCrowd() {
    return this;
}

// 0x71011532D8
void* CrowdRenderer::AsCrowdConst() {
    return this;
}
