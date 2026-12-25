// CharacterRenderer::Load: makes the character with everything that belongs to it. See include/ui/CharacterRenderer.h.
#include "ui/CharacterDesc.h"
#include "ui/CharacterRenderer.h"
#include "ui/UvAnimations.h"
#include "ui/ComponentLinks.h"

// the context as Load needs it
struct LoadContext {
    u8 _00[8];
    u32 mUnk08;  // 0x08
    u8 _0C[0x6F0308 - 0x0C];
    void* mUnk6F0308;  // 0x6F0308
};

u16 GetUnk94(LoadRequest* request, const IdGuid* name) __asm__("Fn_71004C5B8C");  // 0x71004C5B8C
// the component has loaded without a character
void ReportNoCharacter(LoadRequest* request, CEntityComponent* owner) __asm__("Fn_71004C5C1C");    // 0x71004C5C1C
s32 AllocateSlot(void* table, CharacterRenderer* renderer) __asm__("_Z10Init387794P9Obj387794m");  // 0x7100387794

[[gnu::always_inline]] static inline SharedControl* NoAnimation() {
    SpinUntilLocked(&gNullSharedControl.mLock);  // inline SpinUntilLocked
    gNullSharedControl.mWeakCount++;
    gNullSharedControl.mLock.Unlock();
    return &gNullSharedControl;
}

// the entity and the character share their placement: it moves to the heap if it is still the entity's own
[[gnu::always_inline]] static inline void SharePlacement(CharacterDesc* desc, PlacedEntity* entity) {
    if (entity->mPlacement == &entity->mOwnPlacement) {
        SharedPlacement* copy = (SharedPlacement*)::operator new(sizeof(SharedPlacement), "NA(0)", nullptr);
        __builtin_memcpy(copy, entity->mPlacement, sizeof(SharedPlacement));
        __atomic_add_fetch(&copy->mRefCount, 1, __ATOMIC_ACQ_REL);
        entity->mPlacement = copy;
    }
    SharedPlacement* placement = entity->mPlacement;
    if (placement)
        __atomic_add_fetch(&placement->mRefCount, 1, __ATOMIC_ACQ_REL);
    if (desc->mPlacement != placement) {
        if (desc->mPlacement)
            ReleasePlacement(desc->mPlacement);
        desc->mPlacement = placement;
        if (placement)
            __atomic_add_fetch(&placement->mRefCount, 1, __ATOMIC_ACQ_REL);
    }
    if (placement)
        ReleasePlacement(placement);
}

[[gnu::always_inline]] static inline u32 GetHandle(const EntityInfo* entity) {
    return *(entity ? (const u32*)((const u8*)entity + 0x18) : &kNoComponent);
}

// the next of the world's random numbers
[[gnu::always_inline]] static inline u32 NextSeed(EntityInfo* entity) {
    u32* seed = (u32*)entity->calls;
    u32 value = *seed;
    *seed = *seed * 1103515245 + 12345;
    return value;
}

// --- objects with a reference count in front

template <typename T>
struct Counted {
    const void* mVtable;
    s32 mRefCount;
    T mObject;
};

template <typename T>
[[gnu::always_inline]] static inline TSharedPtr<T> MakeCounted(const void* vtable) {
    Counted<T>* block = (Counted<T>*)::operator new(sizeof(Counted<T>), "NA(0)", nullptr);
    block->mRefCount = 1;
    block->mVtable = vtable;
    return TSharedPtr<T>(&block->mObject, (RefCounted*)block, typename TSharedPtr<T>::AdoptTag());
}

extern u8 vt_CountedNodeMaker[] __asm__("g_71017F8B28");    // 0x71017F8B28
extern u8 vt_CharacterNodeMaker[] __asm__("g_71017F8D78");  // 0x71017F8D78
extern u8 vt_CountedFollowers[] __asm__("g_71017F8BE8");    // 0x71017F8BE8
extern const char kEmpty[] __asm__("g_71013A57F2");         // 0x71013A57F2, ""

[[gnu::always_inline]] static inline TSharedPtr<CharacterNodeMaker> MakeNodeMaker(CharacterRenderer* self,
                                                                                  CEntityComponent* owner,
                                                                                  const ImageDrawStyle* style) {
    const CharacterSource* source = self->GetSource();
    NodeLight light = GetNodeLight(style, GetSceneKey(owner->mEntity));
    u16 flags = GetCharacterNodeFlags(owner, source->mOptions, source->mOptions2);
    ImageColor unk170 = GetUnk170Of(owner);
    TSharedPtr<CharacterNodeMaker> shared = MakeCounted<CharacterNodeMaker>(vt_CountedNodeMaker);
    CharacterNodeMaker* maker = shared.mPtr;
    *(const void**)maker = vt_CharacterNodeMaker;
    maker->mLight = light;
    maker->mUnk170 = unk170;
    maker->mFlags = flags;
    maker->mUnk22 = 0;
    maker->mUnk24 = source->mOptions2.mUnk04;
    maker->mName = kEmpty;
    maker->mUnk30 = self->mUnk180;
    maker->mUnk32 = 1;
    maker->mUnk34 = 0;
    maker->mUnk35 = source->mUnk90;
    maker->mUnkFlag = false;
    maker->mIsSeen = false;
    return shared;
}

void ReserveValues(s32* list, u64 capacity) __asm__("_Z10Init4C3A04P9Obj4C3A04m");  // 0x71004C3A04

[[gnu::always_inline]] static inline TSharedPtr<Followers> MakeFollowers(const EntityInfo* entity) {
    TSharedPtr<Followers> shared = MakeCounted<Followers>(vt_CountedFollowers);
    Followers* followers = shared.mPtr;
    followers->mCount = 0;
    followers->mCapacity = 0;
    followers->mUnk10 = nullptr;
    followers->mNumFollowers = 0;
    followers->mFollowersCapacity = 0;
    followers->mFollowers = nullptr;
    followers->mUnk00 = *(const u32*)((const u8*)entity + 0x18);
    ReserveValues(&followers->mCount, 4);
    return shared;
}

// --- the character's effects

void OnEvent4(CharacterRenderer* self, void* event) __asm__("g_710044AF64");  // 0x710044AF64, to mUnk108 and mFollowers
void OnEvent8(CharacterRenderer* self, void* event) __asm__("g_710114D32C");  // 0x710114D32C, to mEvents

typedef AnimatedCharacter::Effects::Listener Listener;

// the renderer hears of the character's events if the animations have them
[[gnu::always_inline]] static inline void AddListener(CharacterRenderer* self, StateContext* ctx, u16 kind,
                                                      Listener* AnimatedCharacter::Effects::*list,
                                                      void (*function)(CharacterRenderer*, void*)) {
    const CharacterAsset::Animations* animations = self->mCharacter->mAsset->mAnimations;
    if (!animations || !animations->Has(kind))
        return;
    AnimatedCharacter::Effects* effects = self->mCharacter->GetEffects();
    if (!effects)
        return;
    if (effects->mAnimations && effects->mAnimations->Has(kind)) {
        Listener* listener = (Listener*)::operator new(sizeof(Listener), "NA(0)", nullptr);
        listener->mFunction = function;
        listener->mRenderer = self;
        listener->mNext = effects->*list;
        effects->*list = listener;
    }
    if (!effects->mSender) {
        typedef AnimatedCharacter::Effects::Sender Sender;
        Sender* sender = (Sender*)::operator new(sizeof(Sender), "NA(0)", nullptr);
        sender->mUnk00 = nullptr;
        sender->mUnk10 = 0;
        effects->mSender = sender;
    }
    effects->mSender->mContext = ctx;
}

typedef bool GameQuery(void* context, void* a1, void* a2, void* a3);
ENGINE_API GameQuery Query7100EFFB60 __asm__("Fn_7100EFFB60");
ENGINE_API GameQuery Query7100EFFEBC __asm__("Fn_7100EFFEBC");
ENGINE_API GameQuery Query7100EFFF4C __asm__("Fn_7100EFFF4C");
ENGINE_API GameQuery Raycast __asm__("_Z13RaycastBD1638P11WorldBD1638PK10Vec3BD1638S3_PS1_Pbf");
ENGINE_API GameQuery Query7100EFFFE4 __asm__("Fn_7100EFFFE4");
ENGINE_API GameQuery Query71011F0530 __asm__("_Z11Init11F0530P10Obj11F0530PhS1_S1_");
ENGINE_API GameQuery Query7100F00064 __asm__("Fn_7100F00064");
ENGINE_API GameQuery Query7100AD2144 __asm__("Fn_7100AD2144");
ENGINE_API GameQuery Query710097B42C __asm__("Fn_710097B42C");
ENGINE_API GameQuery Query7100F000BC __asm__("Fn_7100F000BC");
ENGINE_API GameQuery Query7100F000EC __asm__("Fn_7100F000EC");

struct GameQueries {
    void* mContext;             // 0x00
    GameQuery* mFunctions[11];  // 0x08
    void* mUnk60;               // 0x60
};
SIZE_ASSERT(GameQueries, 0x68);
void FreeGameMemory(void* ptr) __asm__("Fn_71000FBF14");  // 0x71000FBF14

[[gnu::always_inline]] static inline void SetQueries(AnimatedCharacter* character, StateContext* ctx) {
    GameQueries* queries = (GameQueries*)AllocGameMemory(sizeof(GameQueries), 1, 8, nullptr);
    __builtin_memset(queries, 0, sizeof(GameQueries));
    queries->mContext = ((LoadContext*)ctx)->mUnk6F0308;
    queries->mFunctions[0] = Query7100EFFB60;
    queries->mFunctions[1] = Query7100EFFEBC;
    queries->mFunctions[2] = Query7100EFFF4C;
    queries->mFunctions[3] = Raycast;
    queries->mFunctions[4] = Query7100EFFFE4;
    queries->mFunctions[5] = Query71011F0530;
    queries->mFunctions[6] = Query7100F00064;
    queries->mFunctions[7] = Query7100AD2144;
    queries->mFunctions[8] = Query710097B42C;
    queries->mFunctions[9] = Query7100F000BC;
    queries->mFunctions[10] = Query7100F000EC;
    AnimatedCharacter::Unk1C* unk1C = (AnimatedCharacter::Unk1C*)((u8*)character + character->mUnk1C);
    GameQueries* old = unk1C->mQueries;
    if (old == queries)
        return;
    unk1C->mQueries = queries;
    if (old)
        FreeGameMemory(old);
    AnimatedCharacter::Effects* effects = character->GetEffects();
    if (!effects)
        return;
    if (EffectList* list = effects->mEffects) {
        list->mQueries = queries;
        list->mUnk38->mUnk28 = list->mUnk40;
        list->mUnk38->mQueries = list->mQueries;
    }
}

// the effects of the character, null if its animations have none
[[gnu::always_inline]] static inline AnimatedCharacter::Effects* GetUsedEffects(AnimatedCharacter* character) {
    const CharacterAsset::Animations* animations = character->mAsset->mAnimations;
    if (!animations || !animations->Has(CharacterAsset::Animations::kHasEffects))
        return nullptr;
    return character->GetEffects();
}

[[gnu::always_inline]] static inline void SetUpEffects(CharacterRenderer* self, StateContext* ctx,
                                                       const EntityInfo* entity) {
    AnimatedCharacter* character = self->mCharacter;
    const CharacterAsset::Animations* animations = character->mAsset->mAnimations;
    if (!animations || !animations->Has(CharacterAsset::Animations::kHasEffects))
        return;
    if (AnimatedCharacter::Effects* effects = character->GetEffects()) {
        if (effects->mUnk50)
            effects->mUnk50->mUnk18 = self->mUnk107_3;
        if (effects->mEffects) {
            effects->mEffects->mUnk18 = self->mUnk107_2;
            SetQueries(character, ctx);
        }
    }
    if (animations->Has(CharacterAsset::Animations::kUnk4))
        self->mFollowers = MakeFollowers(entity);
    if (AnimatedCharacter::Effects* effects = GetUsedEffects(self->mCharacter))
        if (effects->mEffects)
            effects->mEffects->mUnk4A = self->GetSource()->mUnk97;
}

// --- the animations of the model

// an empty handle takes both references of the null control
[[gnu::always_inline]] static inline void AddNullReferences() {
    SpinUntilLocked(&gNullSharedControl.mLock);  // inline SpinUntilLocked
    gNullSharedControl.mWeakCount++;
    gNullSharedControl.mStrongCount++;
    gNullSharedControl.mLock.Unlock();
}

// MakeUvPhase and MakeUvRate for a SkinnedNode, inline
[[gnu::always_inline]] static inline u32 MakeAnimation(SkinnedNode* node, WeakModelAnimation* out, f32 value,
                                                       const void* vtable, const void* animationVtable,
                                                       void (*destroy)(WeakModelAnimation*)) {
    SharedAnimation* shared = AllocAnimation(value, vtable, animationVtable);
    SharedControl* control = (SharedControl*)shared;
    ModelAnimation* animation = (ModelAnimation*)&shared->mAnimationVtable;
    if (control != out->mControl) {
        destroy(out);
        SpinUntilLocked(&control->mLock);  // inline SpinUntilLocked
        control->mWeakCount++;
        control->mLock.Unlock();
        *out = {control, animation};
    }
    LockedAnimation handle = {control, animation};
    LockedAnimation moved = {&gNullSharedControl, nullptr};
    AddNullReferences();
    u32 bit = AddAnimation(node, &handle);
    ReleaseAnimation(&handle);  // inline ReleaseAnimation
    ReleaseAnimation(&moved);   // inline ReleaseAnimation
    return bit;
}

// the model behind the main node may have what the two animations need
[[gnu::always_inline]] static inline void MakeUvAnimations(CharacterRenderer* self, const CharacterAsset::Model* model,
                                                           const EntityInfo* entity) {
    LoadedModel loaded(gAssetLoader->Load(MakeRequest(0x534D444C, &model->mModel, GetSceneKey(entity))));  // 'SMDL'
    for (const TSharedPtr<ModelAssetPart>& part : loaded.mModel->GetParts()) {
        if (!part->IsKind(0x56554143))  // 'CAUV'
            continue;
        SkinnedNode* node = self->mCharacter ? self->mCharacter->GetMainNode() : nullptr;
        if (node) {
            self->mUvRateBit = MakeAnimation(node, &self->mUvRate, 1.0f, vt_SharedUvRate, vt_UvRate, DestroyWeakUvRate);
            self->mUvPhaseBit =
                MakeAnimation(node, &self->mUvPhase, 0.0f, vt_SharedUvPhase, vt_UvPhase, DestroyWeakUvPhase);
        } else {
            self->ClearUvAnimations();
        }
        break;
    }
}

[[gnu::always_inline]] static inline void SetUpMainNode(CharacterRenderer* self, const EntityInfo* entity) {
    AnimatedCharacter* character = self->mCharacter;
    if (!character)
        return;
    AnimatedCharacter::Nodes* nodes = character->GetNodes();
    if (!nodes || !(nodes->mFlags & AnimatedCharacter::Nodes::kSkinned))
        return;
    if (nodes->mMain >= 0) {
        const CharacterAsset::Model* model = &character->mAsset->mModels[(u8)nodes->mMain];
        if (model->mUnk1E == 0)
            MakeUvAnimations(self, model, entity);
    }
    SkinnedNode* node = self->mCharacter ? self->mCharacter->GetMainNode() : nullptr;
    if (!node)
        return;
    node->mSkinnedChanges |= ImageNode::kChangedColor;
    FillColors(self, &node->mColors);  // inline FillColors
    node->mColors.mFlags = (node->mColors.mFlags & ~ModelColors::kUnk100) | self->GetSource()->mOptions2.mUnk08 << 8;
}

// --- the flag for movement that is not scaled

struct StaticName {
    const char* mData;
    void* mBuffer;
    s64 mLength;
};
extern "C" int __cxa_guard_acquire(u64* guard);
extern "C" void __cxa_guard_release(u64* guard);
int RegisterAtExit(void (*destroy)(void*), void* object, void* dso) __asm__("Fn_7100015B50");
void DestroyString(void* string) __asm__("g_710097F080");  // ~String
extern u8 gDsoHandle[] __asm__("g_71017725E0");
extern StaticName gNoScaleName __asm__("g_710199BA70");  // 0x710199BA70
extern u64 gNoScaleNameGuard __asm__("g_710199BA88");    // 0x710199BA88

[[gnu::always_inline]] static inline const StaticName& GetNoScaleName() {
    if (!(__atomic_load_n((u8*)&gNoScaleNameGuard, __ATOMIC_ACQUIRE) & 1) && __cxa_guard_acquire(&gNoScaleNameGuard)) {
        gNoScaleName = {"UserState.DisableScalingAnimationTranslationDeltas", nullptr, 50};  // cold
        RegisterAtExit(DestroyString, &gNoScaleName, gDsoHandle);                            // cold
        __cxa_guard_release(&gNoScaleNameGuard);                                             // cold
    }
    return gNoScaleName;
}

// FNV-1a
[[gnu::always_inline]] static inline u32 Hash(const StaticName& name) {
    u32 hash = 0x811C9DC5;
#pragma nounroll
    for (s32 i = 0; i < (s32)name.mLength; i++)
        hash = (hash ^ (u8)name.mData[i]) * 0x01000193;
    return hash;
}

[[gnu::always_inline]] static inline u32 FindValue(const NameTable* table, u32 hash) {
#pragma nounroll
    for (u64 i = 0; i < table->mNames->mCount; i++)
        if (table->mNames->mHashes[i] == hash)
            return table->mValues[i];
    return CharacterRenderer::kNoPart;
}

// ---

void PlayFirstClip(CharacterRenderer* self) __asm__("_Z13PlayFirstClipP17CharacterRenderer");
// M: registers and the order of the blocks; equiv finds no difference (100 %)
// 0x71004C38C0
[[gnu::noinline]] void PlayFirstClip(CharacterRenderer* self) {
    const CharacterSource* source = self->GetSource();
    if (!source->mFirstClip.mLength)
        return;
    OptionalIndex clip = FindClip(self->mCharacter, source->mFirstClip);
    if (!clip.mIsSet)
        return;
    ClipOptions options(clip.mValue);
    options.mStart = self->GetSource()->mUnk8C;
    options.mLoops = self->GetSource()->mUnk94;
    PlayClip(self->mCharacter, &options);
}

// M: 7312 bytes instead of 7324. Same behaviour in all 395 counted of 400 hand-made states (tools/synth/Ctor4C1AF0.py),
// 79 % / 80 % covered (the rest is mostly the waiting in spin locks). equiv still says INCONCLUSIVE, for one weak note:
// a frame word past the AssetRef that Fn_7100019F00 gets. --mutate 24: 18 caught, 4 not executed, 2 executed without
// a clear difference. The states take and release the spin locks in stubs of the calls around them.
//   MP4_EQUIV_STRICT_BYTES=1 tools/equiv.py 0x71004C1AF0 --real --no-step-in --max-insns 1500000 --max-calls 500
//     --native 0x7100D5ABB8
// with MP4_EQUIV_ARITY (the argument registers that each callee reads; the last five are stand-ins for virtual calls)
//   0x710014D814=1:0, 0x71002F9008=5:0, 0x7100387794=2:0, 0x71003292F4=1:0, 0x71004C5B8C=2:0, 0x71003294F4=1:0,
//   0x7100047F30=2:0, 0x7100058990=1:0, 0x7100019F00=1:0, 0x71003871E0=2:0, 0x710049BF70=1:0, 0x71004C3BC8=2:0,
//   0x71004C38C0=1:0, 0x71000FB750=4:0, 0x71000FBF14=1:0, 0x71004C3A04=2:0, 0x71004C378C=1:0, 0x71004C5724=2:0,
//   0x710114D2DC=1:0, 0x7100015B50=3:0, 0x71001A7028=2:0, 0x71001A6800=2:0, 0x710081D224=1:0, 0x710012DBF0=1:0,
//   0x71005FBAF0=1:0
// 0x71004C1AF0
void CharacterRenderer::Load(LoadRequest* request, CEntityComponent* owner, const ImageDrawStyle* style,
                             const TSharedPtr<ImageScene>* scene) {
    ImageRenderer::Load(request, owner, style, scene);
    mSlot = AllocateSlot(((ModelWorld*)owner->mEntity->calls)->mSlots, this);
    const CharacterSource* source = GetSource();
    if (source->mUnk78.mId != IdGuid::kNone)
        mUnk180 = GetUnk94(request, &source->mUnk78);
    DestroyWeakUvRate(&mUvRate);
    mUvRate = {NoAnimation(), nullptr};
    DestroyWeakUvPhase(&mUvPhase);
    mUvPhase = {NoAnimation(), nullptr};
    mUvRateBit = 0;
    mUvPhaseBit = 0;

    source = GetSource();
    if (!source->mProject.mData[0] && !source->mProject.mData[1]) {
        if (mCharacter) {          // cold
            Release(mCharacter);   // cold
            mCharacter = nullptr;  // cold
        }
        return ReportNoCharacter(request, owner);  // cold
    }

    LoadedCharacter asset(
        gAssetLoader->Load(MakeRequest(0x43485052, &source->mProject, GetSceneKey(owner->mEntity))));  // 'CHPR'
    CharacterDesc desc(&asset, GetHandle(owner->mEntity));
    desc.mVariant = FindVariant(asset.mCharacter, source->mVariant);
    desc.mUnk18 = ((LoadContext*)request->mContext)->mUnk08;
    SharePlacement(&desc, (PlacedEntity*)owner->mEntity);
    desc.mAssetSource = gAssetLoader->GetUnk80();
    desc.mScene = mScene;
    desc.mIsActive = (mFlags & kActive) && (owner->mFlags & 0xF8) == 0xD8;
    desc.mSeed = NextSeed(owner->mEntity);
    mNodeMaker = MakeNodeMaker(this, owner, style);
    desc.mNodeMaker = TSharedPtr<CharacterNodeMaker>(mNodeMaker);

    OptionalGuid sceneKey;
    sceneKey.mValue = *GetSceneKey(owner->mEntity);
    sceneKey.mIsSet = true;
    CharacterRef character = MakeCharacter(&desc, &sceneKey);
    if (mCharacter != character.mPtr) {
        Release(mCharacter);
        mCharacter = character.mPtr;
        if (mCharacter)
            __atomic_add_fetch(&mCharacter->mRefCount, 1, __ATOMIC_ACQ_REL);
    }
    Release(character.mPtr);

    mMovesEntity = source->mMovesEntity && mCharacter->mAsset->mJoints->mCount < 0;
    mSetsPose = source->mSetsPose;
    if (asset.mCharacter->mNumClips)
        PlayFirstClip(this);
    AddListener(this, request->mContext, CharacterAsset::Animations::kUnk4, &AnimatedCharacter::Effects::mListeners4,
                OnEvent4);
    AddListener(this, request->mContext, CharacterAsset::Animations::kUnk8, &AnimatedCharacter::Effects::mListeners8,
                OnEvent8);
    SetUpEffects(this, request->mContext, owner->mEntity);
    mNode = GetMainNodeShared(mCharacter);
    SetUpMainNode(this, owner->mEntity);
    mNoScaleProp = FindValue(mCharacter->mAsset->mUnk18->mNames, Hash(GetNoScaleName()));
}
