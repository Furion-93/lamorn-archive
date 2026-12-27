// build-flags: -fno-builtin-memcpy
// CCharacterVariantComponent: see include/ui/CharacterVariantComponent.h.
#include "ui/CharacterVariantComponent.h"
#include "game/DamageComponent.h"
#include "game/AssetAcquire.h"
#include "game/EntityWorld.h"
#include "ui/LinkIterator.h"
#include "util/Heap.h"

extern "C" int __cxa_guard_acquire(u64* guard);
extern "C" void __cxa_guard_release(u64* guard);
void* operator new[](size_t size, const char* tag, void* heap);  // 0x71000227C0

extern u8 vt_CCharacterVariantComponent[] __asm__("g_71017D0108");     // 0x71017D0108
extern u8 vt_VariantVariableListener[] __asm__("g_71017D0180");        // 0x71017D0180
extern const EnumRef kNoRef __asm__("g_71013CB294");                   // 0x71013CB294
extern const CharacterAsset::Name kEmptyName __asm__("g_7101875238");  // 0x7101875238
// a name in the character's pose values: the one that holds the index of the variant; filled at the start of the game
extern const u32 kVariantValueName __asm__("g_7101875CA8");  // 0x7101875CA8

// the scene of the models: given, but empty. Both are filled when they are first used.
extern OptionalAssetGuid gRequestsSceneKey __asm__("g_7101916A08");  // 0x7101916A08
extern u64 gRequestsSceneKeyGuard __asm__("g_7101916A20");           // 0x7101916A20
extern OptionalAssetGuid gModelsSceneKey __asm__("g_7101916A28");    // 0x7101916A28
extern u64 gModelsSceneKeyGuard __asm__("g_7101916A40");             // 0x7101916A40
[[gnu::always_inline]] static inline void MakeEmpty(OptionalAssetGuid* key, u64* guard) {
    key->mHasValue = true;
    key->mGuid = {};
    __cxa_guard_release(guard);
}

// an entity with renderers, as far as it is known
struct RendererEntity {
    u8 _00[0xF8];
    s32 mNumRenderers;  // 0xF8
    u8 _FC[0x120 - 0xFC];
    ImageRenderer** mRenderers;  // 0x120
};
OFFSET_ASSERT(RendererEntity, mRenderers, 0x120);

struct VariantContext {
    static constexpr s32 kRunning = 11;  // a guess: other components wait for it as well

    u8 _00[0x6F0934];
    s32 mPhase;  // 0x6F0934
};
OFFSET_ASSERT(VariantContext, mPhase, 0x6F0934);
[[gnu::always_inline]] static inline bool IsRunning(StateContext* ctx) {
    return ((VariantContext*)ctx)->mPhase == VariantContext::kRunning;
}

// what a request from the scene to call a function until it returns true needs; see QueueCall for the others
struct CallUntilDone {
    struct Target;

    Target* mTarget;                               // 0x00
    bool (Target::*mFunction)(StateContext* ctx);  // 0x08
    void* mUnk18;
};
void PushCallUntilDone(void* queue, CallUntilDone* call, void* cursor, u64 index, const BlockFn* first,
                       const BlockFn* valid, const BlockFn* grow,
                       const BlockFn* next) __asm__("_Z10InitBAF2C0P9ObjBAF2C0PhS1_mS1_S1_S1_S1_");  // 0x7100BAF2C0
void UntilDoneBlockFirst() __asm__("Fn_7100E884CC");
void UntilDoneBlockValid() __asm__("Fn_7100E884D4");
void UntilDoneBlockGrow() __asm__("Fn_7100E88468");
void UntilDoneBlockNext() __asm__("Fn_7100E884A4");

void CopyBytes(void* dst, const void* src, size_t size) __asm__("memcpy");
// AllocGameMemory with the size as it is worked out
void* AllocGameMemoryWide(u64 size, u64 flags, u64 heap, s32* outHeap) __asm__("_Z15AllocGameMemoryijiPi");

// --- creation

inline CCharacterVariantComponent::CCharacterVariantComponent(ComponentCreateDesc* desc) {
    new ((void*)this)::Component(desc);
    *(const void**)this = vt_CCharacterVariantComponent;
    mTicker.mNext = nullptr;
    mTicker.mSignal = nullptr;
    mTicker.mPrev = nullptr;
    mTicker.mAllLinks[0] = nullptr;
    mTicker.mAllLinks[1] = nullptr;
    mTicker.mTarget = (Ticker::Target*)this;
    mTicker.mFunction = (void(Ticker::Target::*)(StateContext*, f32)) & CCharacterVariantComponent::Tick;
    mListener.mObject = nullptr;
    mAssets.mCount = 0;
    mAssets.mCapacity = 0;
    mAssets.mData = nullptr;
    mMustApply = true;
    mOtherVariant = kNoRef;
}

void* CreateCharacterVariant(ComponentCreateDesc* desc);  // 0x7100BC6330

// 0x7100BC6330
void* CreateCharacterVariant(ComponentCreateDesc* desc) {
    return new (ComponentAlloc(desc->arena, sizeof(CCharacterVariantComponent))) CCharacterVariantComponent(desc);
}

[[gnu::always_inline]] static inline void DestroyAssets(CCharacterVariantComponent::Assets* assets) {
#pragma nounroll
    for (AssetRef *it = assets->mData, *end = it + assets->mCount; it != end; it++)
        it->~AssetRef();
}

// 0x7100C24160
CCharacterVariantComponent::~CCharacterVariantComponent() {  // hot
    DestroyAssets(&mAssets);
    if (mAssets.mData)
        HeapFree(mAssets.mData);  // cold
}

// 0x7100FA1EB0
void CCharacterVariantComponent::Delete() {
    this->~CCharacterVariantComponent();
    HeapFree(this);
}

// 0x7100FA2680
u32 CCharacterVariantComponent::GetType() const {
    return kTypeCharacterVariant;
}

// --- the look

[[gnu::always_inline]] static inline CharacterRenderer* GetCharacterOf(const EntityInfo* entity) {
    const RendererEntity* owner = (const RendererEntity*)entity;
    if (owner->mNumRenderers == 0 || !owner->mRenderers[0])
        return nullptr;
    return (CharacterRenderer*)owner->mRenderers[0]->AsCharacterConst();
}

inline CharacterRenderer* CCharacterVariantComponent::FindCharacter(StateContext* ctx) {
    u32 handle = FindFirstLink(this, ctx, kLinkCharacter, kTypeImageWidget);
    if (handle != 0xFFFFFFFF) {
        if (EntityBase* linked = FindAliveEntity((EntityWorld*)ctx, handle))
            if (CharacterRenderer* renderer = GetCharacterOf(((CEntityComponent*)linked)->mEntity))
                return renderer;
    }
    return GetCharacterOf(mEntity);
}

inline const EnumRef* CCharacterVariantComponent::FindVariantInline(StateContext* ctx) const {
    const CharacterVariantProps* props = mProps;
    if (props->mVariant.mId != GameVariableRef::kNone)
        return &props->mVariant;
    if (s64 count = props->mVariants.mCount) {
        const GameVariableTable* variables = GetGameVariables(ctx);
        for (const VariantOfVariable *it = props->mVariants.mData, *end = it + count; it != end; it++) {
            if (it->mVariable.IsNone())
                continue;
            const GameVariable* variable = variables->Find(it->mVariable);
            if (variable && variable->mValue > 0.0f)
                return &it->mVariant;
        }
    }
    return &props->mDefault.mVariant;
}

// 0x710057A5C8
[[gnu::noinline]] const EnumRef* CCharacterVariantComponent::FindVariant(StateContext* ctx) const {
    return FindVariantInline(ctx);
}

[[gnu::always_inline]] static inline s32 FindVariantIndex(const CharacterAsset* asset, const EnumRef* variant) {
    u64 count = asset->mNumVariants;
#pragma nounroll
    for (u64 i = 0; i != count; i++)
        if (asset->mVariants->mData[i]->mEnumId == variant->mId)
            return (s32)i;
    return -1;
}

void ReserveIndices(ModelIndices* indices, u64 capacity) __asm__(
    "_Z19ReserveGameU32Pool8P12PolicyVectorIj16GameMemoryPolicyILi8EEEm");  // 0x71002190D4
// ReserveIndices without the check
[[gnu::always_inline]] static inline void SetIndexCapacity(ModelIndices* indices, u64 capacity) {
    s32* data = (s32*)AllocGameMemoryWide(capacity * sizeof(s32), 1, 8, nullptr);
    s32* old = indices->mData;
    if (indices->mCount != 0) {
        const s32* it = old;                    // cold
        const s32* end = it + indices->mCount;  // cold
        s32* to = data;                         // cold
#pragma nounroll
        do                // cold
            *to++ = *it;  // cold
        while (++it != end);  // cold
        old = indices->mData;  // cold
    }
    FreeGameMemory(old);
    indices->mData = data;
    indices->mCapacity = (s32)capacity;
}
[[gnu::always_inline]] static inline void AddIndex(ModelIndices* indices, s32 index) {
    s32 count = indices->mCount;
    s32 capacity = indices->mCapacity;
    if ((u32)capacity < (u32)count + 1) {
        u32 more = (u32)(count >> 2) > 4 ? count >> 2 : 4;
        u64 wanted = (s64)capacity + (s32)more;
        if (wanted > (u64)(s64)capacity) {
            SetIndexCapacity(indices, wanted);
            count = indices->mCount;
            capacity = indices->mCapacity;
        }
    }
    if (count >= capacity) {
        ReserveIndices(indices, capacity == 0 ? 4 : capacity * 2);  // cold
        count = indices->mCount;                                    // cold
    }
    indices->mCount = count + 1;
    indices->mData[count] = index;
}

// 0x7100218F48
bool CharacterAsset::Variant::CollectModels(const CharacterAsset* asset, ModelIndices* out) const {
#pragma nounroll
    for (u64 i = 0; i < mNumChoices; i++) {
        const Choice& choice = GetChoices()[i];
        if (choice.mPlace == -1 || !asset->mSets)
            continue;
        const ModelSets* sets = asset->mSets;
#pragma nounroll
        for (u64 k = 0; k != sets->mCount; k++) {
            if (sets->mData[k].mName != choice.mSet)
                continue;
            s32 model = *(const s32*)(mData + choice.mPlace);
            if (model >= 0 && model < asset->mNumModels)
                AddIndex(out, model);
            break;
        }
    }
    return true;
}

// 0x7100219158
void NeededModels::Reserve(u64 capacity) {
    if (capacity <= (u64)(s64)mCapacity)
        return;
    NeededModel* data = (NeededModel*)AllocGameMemoryWide(capacity * sizeof(NeededModel), 1, 8, nullptr);
    NeededModel* old = mData;
    if (s64 count = mCount) {
        NeededModel* to = data;                                                // cold
        for (NeededModel *it = old, *end = it + count; it != end; it++, to++)  // cold
            CopyBytes(to, it, sizeof(*it));                                    // cold
        old = mData;                                                           // cold
    }
    FreeGameMemory(old);
    mData = data;
    mCapacity = (s32)capacity;
}

[[gnu::always_inline]] static inline void AddModel(NeededModels* models, const CharacterAsset::Model& model,
                                                   const AssetGuid& sceneKey, s32 index) {
    u32 kind = model.mKind;
    AssetGuid guid = model.mModel;
    if (models->mCount >= models->mCapacity)
        models->Reserve(models->mCapacity == 0 ? 4 : models->mCapacity * 2);
    NeededModel* added = &models->mData[models->mCount++];
    added->mRequest.mKind = kind;
    added->mRequest.mAsset = guid;
    added->mRequest.mSceneKey = sceneKey;
    added->mRequest.mUnk24 = 0;
    added->mRequest.mUnk28 = 0;
    added->mIndex = index;
}

// 0x71007DDE40
[[gnu::noinline]] void AssetRequests::Reserve(u64 capacity) {
    if (capacity > (u64)(s64)mCapacity)
        SetCapacity(capacity);
}

// 0x7100C83D84
bool CharacterRenderer::GetModelRequests(const OptionalAssetGuid& sceneKey, AssetRequests* requests) const {
    const AnimatedCharacter* character = mCharacter;
    if (character) {
        const CharacterAsset* asset = character->mAsset;
        u32 count = asset->mNumModels;
        const CharacterAsset::Model* model = asset->mModels;
        AssetGuid key = sceneKey.mHasValue ? sceneKey.mGuid : asset->mSceneKey;
        if ((u64)(s64)requests->mCapacity < count)
            requests->SetCapacity(count);
#pragma nounroll
        for (const CharacterAsset::Model* end = model + count; model != end; model++) {
            if (model->mUnk1E == 0)
                continue;
            u32 kind = model->mKind;
            AssetGuid guid = model->mModel;
            if (requests->mCount >= requests->mCapacity)
                requests->Reserve(requests->mCapacity == 0 ? 4 : requests->mCapacity * 2);
            AssetRequest* added = &requests->mData[requests->mCount++];
            added->mKind = kind;
            added->mUnk28 = 0;
            added->mAsset = guid;
            added->mSceneKey = key;
        }
    }
    return character != nullptr;
}

// FNV-1a
[[gnu::always_inline]] static inline u32 HashName(const char* name) {
    s32 length = 0;
#pragma nounroll
    while (name[length])
        length++;
    u32 hash = 0x811C9DC5;
#pragma nounroll
    for (s32 i = 0; i < length; i++)
        hash = (hash ^ (u8)name[i]) * 0x1000193;
    return hash;
}

[[gnu::always_inline]] static inline const EnumRef* FindModelOfChoice(const CharacterVariantProps* props,
                                                                      StateContext* ctx) {
    const ItemCounts::Choice* found = GetState(ctx)->mItemCounts->FindChoice(props->mChoice);
    const EnumRef* value = found ? &found->mValue : &kNoRef;
#pragma nounroll
    for (s32 i = 0; i < props->mModels.mCount; i++)
        if (props->mModels.mData[i].mValue.mId == value->mId)
            return &props->mModels.mData[i].mModel;
    return &kNoRef;
}

// 0x7100218ADC
[[gnu::noinline]] void CCharacterVariantComponent::AddModels(StateContext* ctx, const CharacterRenderer* renderer,
                                                             const EnumRef* variant, NeededModels* models) {
    ModelIndices indices;
    AnimatedCharacter* character = renderer->mCharacter;
    if (!character)
        return;
    s32 index = FindVariantIndex(character->mAsset, variant);
    if (index < 0 || index >= *(const u16*)character->mAsset->mVariants)
        return;
    character->mAsset->mVariants->mData[index]->CollectModels(character->mAsset, &indices);
    character = renderer->mCharacter;
    if (!character)
        return;
    if (!(__atomic_load_n((u8*)&gModelsSceneKeyGuard, __ATOMIC_ACQUIRE) & 1) &&
        __cxa_guard_acquire(&gModelsSceneKeyGuard))
        MakeEmpty(&gModelsSceneKey, &gModelsSceneKeyGuard);
    const CharacterAsset* asset = character->mAsset;
    AssetGuid sceneKey = gModelsSceneKey.mHasValue ? gModelsSceneKey.mGuid : asset->mSceneKey;
    const CharacterAsset::Model* all = asset->mModels;
    if (!all)
        return;
#pragma nounroll
    for (const s32 *it = indices.mData, *end = it + indices.mCount; it != end; it++) {
        s32 i = *it;
        s32 set = all[i].mSet;
        if (set >= 0 && asset->mSets && (u32)set < asset->mSets->mCount) {
            const CharacterAsset::Name* name = asset->mSets->mData[set].mNamePtr;
            u32 skipped = HashName(mProps->mSkippedSet.mData);
            if (!name)
                name = &kEmptyName;
            if (name->mHash == skipped)
                continue;
        }
        if (all[i].mUnk1E == 0)
            continue;
        AddModel(models, all[i], sceneKey, i);
    }
    u32 id = FindModelOfChoice(mProps, ctx)->mId;
    u64 count = character->mAsset->mNumModels;
#pragma nounroll
    for (u64 i = 0; i != count; i++) {
        if (character->mAsset->mModels[i].mEnumId == id) {
            AddModel(models, all[i], sceneKey, (s32)i);
            break;
        }
    }
}

// M: equiv --real over tools/synth/CharacterVariant.py: REAL-EQUAL
// 0x7100218770
[[gnu::noinline]] bool CCharacterVariantComponent::FindModels(StateContext* ctx, NeededModels* models, bool other) {
    models->Reserve(mProps->mNumModels * 2);
    CharacterRenderer* renderer = FindCharacter(ctx);
    if (!renderer)
        return false;
    const EnumRef* variant = FindVariantInline(ctx);
    AddModels(ctx, renderer, variant, models);
    if (other && !mOtherVariant.IsNone() && mOtherVariant.mId != variant->mId)
        AddModels(ctx, renderer, &mOtherVariant, models);
    return true;
}

[[gnu::always_inline]] static inline void LockAsset(AssetRef* asset) {
    if (!asset->mLocked) {
        AcquireAsset(asset->mObj);
        asset->mLocked = true;
    }
}
[[gnu::always_inline]] static inline void UnlockAsset(AssetRef* asset) {
    if (!asset->mLocked)
        return;
    AssetObject* object = asset->mObj;
    if (__atomic_sub_fetch(&object->mLockCount, 1, __ATOMIC_SEQ_CST) == 0) {
        if (__atomic_load_n(&object->mPayload, __ATOMIC_ACQUIRE))
            if (AssetPayload* payload = __atomic_exchange_n(&object->mPayload, nullptr, __ATOMIC_SEQ_CST))
                FreePayload(object, payload);
    }
    asset->mLocked = false;
}
[[gnu::always_inline]] static inline AssetRef* FindAsset(CCharacterVariantComponent::Assets* assets,
                                                         const AssetObject* object) {
    AssetRef* it = assets->mData;
#pragma nounroll
    for (AssetRef* end = it + assets->mCount; it != end; it++)
        if (it->mObj == object)
            return it;
    return nullptr;
}

[[gnu::always_inline]] static inline void MoveAsset(AssetRef* to, AssetRef* from) {
    to->mObj = from->mObj;
    from->mObj = nullptr;
    to->mLocked = from->mLocked;
    from->mLocked = false;
}

// M: equiv --real over tools/synth/LockAssets21829C.py: REAL-EQUAL
// 0x710021829C
[[gnu::noinline]] bool CCharacterVariantComponent::LoadModels(StateContext* ctx) {
    NeededModels needed;
    if (!FindModels(ctx, &needed, true))
        return true;
    const CharacterRenderer* renderer = FindCharacter(ctx);
    if (!renderer || !renderer->mCharacter)
        return true;
    const CharacterAsset* asset = renderer->mCharacter->mAsset;
    CharacterAsset::Model* models = asset->mModels;
#pragma nounroll
    for (NeededModel *it = needed.mData, *end = it + needed.mCount; it != end; it++) {
        CharacterAsset::Model* model = &models[it->mIndex];
        if (model->mUnk1E == 0)
            continue;
        AssetRef* ref = model->mAsset;
        if (!ref) {
            ref = new ("NA(0)", nullptr) AssetRef(gAssetLoader->Load(it->mRequest));
            AssetRef* old = model->mAsset;
            if (old != ref) {
                model->mAsset = ref;
                if (old) {
                    old->~AssetRef();
                    HeapFree(old);
                }
            }
            ref = FindAsset(&mAssets, ref->mObj);
            if (!ref)
                continue;
        }
        LockAsset(ref);
    }
#pragma nounroll
    for (AssetRef *it = mAssets.mData, *end = it + mAssets.mCount; it != end; it++) {
        if (!it->mLocked)
            continue;
        AssetPayload* payload = __atomic_load_n(&it->mObj->mPayload, __ATOMIC_ACQUIRE);
        if (!payload || !payload->mObject)
            return false;
    }
#pragma nounroll
    for (u64 i = 0; i < asset->mNumModels; i++) {
        bool isNeeded = false;
#pragma nounroll
        for (const NeededModel *it = needed.mData, *end = it + needed.mCount; it != end; it++) {
            if (it->mIndex == i) {
                isNeeded = true;
                break;
            }
        }
        if (isNeeded || models[i].mUnk1E == 0)
            continue;
        AssetRef* ref = models[i].mAsset;
        if (!ref || !ref->mLocked)
            continue;
        if (AssetRef* own = FindAsset(&mAssets, ref->mObj))
            UnlockAsset(own);
    }
    return true;
}

[[gnu::always_inline]] static inline u32 FindVariantValueIn(const NameTable* names) {
    u64 count = names->mNames->mCount;
#pragma nounroll
    for (u64 i = 0; i != count; i++)
        if (names->mNames->mHashes[i] == kVariantValueName)
            return names->mValues[i];
    return 0xFFFFFFFF;
}
[[gnu::always_inline]] static inline u32 FindVariantValue(const CharacterAsset* asset) {
    u32 value = FindVariantValueIn(asset->mUnk18->mNames);
    if (value == 0xFFFFFFFF && asset->mMoreNames)
        value = FindVariantValueIn(asset->mMoreNames->mNames);
    return value;
}

// M: equiv --real over tools/synth/CharacterVariant.py: no difference
// 0x7100579F00
[[gnu::noinline]] void CCharacterVariantComponent::Apply(StateContext* ctx) {
    if (!LoadModels(ctx))
        return;
    if (CharacterRenderer* renderer = FindCharacter(ctx)) {
        NeededModels models;
        if (FindModels(ctx, &models, false)) {
#pragma nounroll
            for (const NeededModel *it = models.mData, *end = it + models.mCount; it != end; it++)
                renderer->ShowModel(it->mIndex);
            if (AnimatedCharacter* character = renderer->mCharacter) {
                const CharacterAsset* asset = character->mAsset;
                u32 handle = FindVariantValue(asset);
                if (handle != 0xFFFFFFFF) {
                    s32 index = FindVariantIndex(asset, FindVariantInline(ctx));
                    if (index != -1) {
                        PoseValue value = __builtin_bit_cast(PoseValue, handle);
                        u8* block = character->GetPose()->GetBlocks(value.mKind)[value.mBlock];
                        *(s32*)(block + value.mIndex * 4 + 4) = index;
                        if (index >= 0 && index < renderer->mCharacter->mAsset->mNumVariants)
                            renderer->mCharacter->mVariant = index;
                    }
                }
            }
        }
    }
    // the damage responses follow the variant
    u32 sibling = FindSibling(mEntity, CDamageComponent::kTypeDamage);
    if (EntityBase* damage = FindTypedEntityOnce((EntityWorld*)ctx, sibling, CDamageComponent::kTypeDamage))
        ((CDamageComponent*)damage)->SetAndUseDefaultResponseSet(&FindVariant(ctx)->mId);
    mMustApply = false;
    mTicker.SetActive(false);
}

// 0x7100579EE4
void CCharacterVariantComponent::Tick(StateContext* ctx, f32 dt) {
    if (IsRunning(ctx))
        Apply(ctx);
}

// 0x7100218254
bool CCharacterVariantComponent::ApplyAtStart(StateContext* ctx) {
    bool isLoaded = LoadModels(ctx);
    if (isLoaded)
        Apply(ctx);  // cold
    return isLoaded;
}

// --- events

[[gnu::always_inline]] static inline void SetCapacity(CCharacterVariantComponent::Assets* assets, s32 capacity) {
    AssetRef* data = (AssetRef*)operator new[]((s64)capacity * sizeof(AssetRef), "NA(0)", nullptr);
    if (assets->mCount != 0) {
        AssetRef* to = data;
#pragma nounroll
        for (AssetRef *it = assets->mData, *end = it + assets->mCount; it != end; it++, to++)
            MoveAsset(to, it);
        DestroyAssets(assets);
    }
    HeapFree(assets->mData);
    assets->mCapacity = capacity;
    assets->mData = data;
}

// M: equiv --real over tools/synth/FnFA20B0.py: no difference
// 0x7100FA20B0
void CCharacterVariantComponent::OnLinksResolved(StateContext* ctx) {
    ResolveLinks(this, ctx);
    if (const CharacterRenderer* renderer = FindCharacter(ctx)) {
        if (!(__atomic_load_n((u8*)&gRequestsSceneKeyGuard, __ATOMIC_ACQUIRE) & 1) &&
            __cxa_guard_acquire(&gRequestsSceneKeyGuard))
            MakeEmpty(&gRequestsSceneKey, &gRequestsSceneKeyGuard);
        AssetRequests requests = {0, 0, nullptr};
        OptionalAssetGuid sceneKey;
        sceneKey.mHasValue = gRequestsSceneKey.mHasValue;
        if (sceneKey.mHasValue)
            sceneKey.mGuid = gRequestsSceneKey.mGuid;
        if (renderer->GetModelRequests(sceneKey, &requests)) {
            if ((u32)mAssets.mCapacity < (u32)requests.mCount)
                SetCapacity(&mAssets, requests.mCount);
#pragma nounroll
            for (const AssetRequest *it = requests.mData, *end = it + requests.mCount; it != end; it++) {
                if (!gAssetLoader->Has(*it))
                    continue;
                AssetRef asset = gAssetLoader->Load(*it);
                if (mAssets.mCount >= mAssets.mCapacity) {
                    s32 capacity = mAssets.mCapacity == 0 ? 4 : mAssets.mCapacity * 2;
                    if ((u32)mAssets.mCapacity < (u32)capacity)
                        SetCapacity(&mAssets, capacity);
                }
                MoveAsset(&mAssets.mData[mAssets.mCount++], &asset);
            }
        }
        HeapFree(requests.mData);
    }
    CallUntilDone call = {(CallUntilDone::Target*)this,
                          (bool(CallUntilDone::Target::*)(StateContext*)) & CCharacterVariantComponent::ApplyAtStart,
                          nullptr};
    BlockFn first = UntilDoneBlockFirst;
    BlockFn valid = UntilDoneBlockValid;
    BlockFn grow = UntilDoneBlockGrow;
    BlockFn next = UntilDoneBlockNext;
    SceneCalls* calls = mEntity->calls;
    PushCallUntilDone(calls->mUntilDoneQueue, &call, calls->mUntilDoneCursor, 0, &first, &valid, &grow, &next);
}

// 0x7100FA2044
void CCharacterVariantComponent::OnVariableChanged(const GameVariableRef* variable, f32 now, f32 old) {  // hot 1
#pragma nounroll
    for (const VariantOfVariable *it = mProps->mVariants.mData, *end = it + mProps->mVariants.mCount;; it++) {
        if (it == end)
            return;
        if (it->mVariable.mId == variable->mId)
            break;
    }
    mMustApply = true;
    mTicker.SetActive(IsActive());
}

// 0x7100FA25D8
void CCharacterVariantComponent::OnStateChange(StateContext* ctx, Message* msg) {
    UpdateTicker();
}

// 0x7100C242C4
void CCharacterVariantComponent::RegisterListeners(StateContext* ctx) {
    mTicker.Add(mEntity);
    UpdateTicker();
    ValueListenerList* list = (ValueListenerList*)&GetGameVariables(ctx)->mOnValueChanged;
    mListener.Set((VariantVariableListener*)list->Listen(vt_VariantVariableListener, this,
                                                         &CCharacterVariantComponent::OnVariableChanged));
}

// 0x7100C23F34
void CCharacterVariantComponent::HandleMessage(StateContext* ctx, Message* msg) {
    switch (msg->id) {
    case 'XDEL':
        mTicker.Remove();
        DestroyAssets(&mAssets);
        mAssets.mCount = 0;
        return;
    case kMsgApply:
        if (IsRunning(ctx)) {
            mMustApply = true;
            mTicker.SetActive(IsActive());
        }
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
