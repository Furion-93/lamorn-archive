// CrowdSounds: see include/ui/CrowdSounds.h.
#include "ui/CrowdSounds.h"

#include "audio/AudioSlot.h"
#include "audio/AudioStream.h"
#include "ui/ModelNode.h"
#include "util/HeapFreeSel.h"

void* AllocGameMemory(s32 size, u32 flags, s32 heap, s32* outHeap);  // 0x71000FB750
void FreeGameMemory(void* ptr) __asm__("Fn_71000FBF14");             // 0x71000FBF14

extern const PlaceTransform kIdentityPlace __asm__("g_71018745F0");  // 0x71018745F0
extern const Mtx34 kIdentity __asm__("g_71013C0168");                // 0x71013C0168

// room for more, as the lists of the game grow
[[gnu::always_inline]] static inline s32 Doubled(s32 capacity) {
    return capacity ? capacity * 2 : 4;
}
[[gnu::always_inline]] static inline s32 Quarter(s32 count) {
    u32 more = count >> 2;
    return more > 4 ? more : 4;
}

// --- who stands at a place

// null: nobody
[[gnu::always_inline]] static inline AnimatedCharacter* GetCharacterAt(const CharacterInstances* instances, s32 place) {
    s32 phase = instances->mPlaces.mData[place].mPhase;
    if (phase >= instances->mPhases.mCount)
        return nullptr;
    return instances->mCharacters.mData[instances->mPhases.mData[phase].mCharacter];
}

// the same if there must be somebody
[[gnu::always_inline]] static inline AnimatedCharacter* GetUsedCharacterAt(const CharacterInstances* instances,
                                                                           s32 place) {
    s32 phase = instances->mPlaces.mData[place].mPhase;
    return instances->mCharacters.mData[instances->mPhases.mData[phase].mCharacter];
}

// --- where a sound is

// the values of a character's pose that a handle stands for
struct PoseValues {
    struct [[gnu::packed]] Page {
        u32 mUnk00;
        u64 mData[1];  // 0x04
    };
    static constexpr u32 kKindMask = 7 << 21;
    static constexpr u32 kMatrix = 3 << 21;

    u8 _00[0x48];
    Page** mMatrices;  // 0x48
};

// one after the other, the second in the space of the first
PlaceTransform Combine(const PlaceTransform* first,
                       const PlaceTransform* second) __asm__("Fn_710014C884");  // 0x710014C884

[[gnu::always_inline]] static inline void CopyTransform(PlaceTransform* to, const PlaceTransform* from) {
    f64* out = (f64*)to;
    const f64* in = (const f64*)from;
#pragma GCC unroll 5
    for (s32 i = 0; i < 5; i++)
        out[i] = in[i];
}

// null: the group has none either
[[gnu::always_inline]] static inline const PlaceTransform* GetGroupTransform(const CharacterInstances* instances,
                                                                             s32 index) {
    const CrowdSoundGroup* group = instances->mSounds->mGroups.mData[index];
    if (!group || group->mTransform == 0)
        return nullptr;
    return (const PlaceTransform*)((const u8*)group + group->mTransform);
}

[[gnu::always_inline]] inline const PlaceTransform* CrowdSound::GetPlaceTransform(
    const CharacterInstances* instances) const {
    if (mPlace >= 0)
        return &instances->mTransforms.mData[(u32)mPlace];
    if (mGroup >= 0)
        return GetGroupTransform(instances, (u16)mGroup);
    return nullptr;
}

// the place 0 counts as none here, as in Move
// M: registers; no difference on 240 hand-made states (tools/synth/CrowdSounds.py, 100 %)
// 0x710014C734
[[gnu::noinline]] void CrowdSoundOptions::Place(const CharacterInstances* instances, CrowdSound* sound) const {
    const PlaceTransform* transform;
    if (sound->mPlace) {
        u32 joint = mJoint;
        if (joint != (u32)-1) {
            AnimatedCharacter* character = GetCharacterAt(instances, sound->mPlace);
            if (!character)
                return;
            const PlaceTransform* place = &instances->mTransforms.mData[sound->mPlace];
            const Mtx34* matrix = &kIdentity;
            if ((joint & PoseValues::kKindMask) == PoseValues::kMatrix) {
                PoseValues* values = (PoseValues*)((u8*)character + character->mPose);
                matrix = (const Mtx34*)&values->mMatrices[joint & 0x3F]->mData[(joint >> 6) & 0x3FF];
            }
            Mtx34 copy = *matrix;
            DecomposedTransform local = DecomposeTransform((const Matrix34*)&copy);
            PlaceTransform result = Combine(place, (const PlaceTransform*)&local);
            CopyTransform(&sound->mTransform, &result);
            return;
        }
        transform = &instances->mTransforms.mData[sound->mPlace];
    } else {
        transform = GetGroupTransform(instances, sound->mGroup);
        if (!transform)
            return;
    }
    CopyTransform(&sound->mTransform, transform);
}

// --- a sound

struct CrowdSoundIds {
    u8 mCount;    // 0x00, at most 3
    u8 mUsed[3];  // 0x01
    u32 mIds[3];  // 0x04
};
// false: there is no room
bool AddId(CrowdSoundIds* ids, u32 id) __asm__("Fn_7100E5F7C0");                                 // 0x7100E5F7C0
bool HasAnyId(CrowdSoundIds* ids, const AnimatedCharacter* character) __asm__("Fn_7100E5F84C");  // 0x7100E5F84C
bool GetHandleFlag(const AnimatedCharacter* character, u32 handle, bool* out) __asm__(
    "_Z19GetHandleFlag5C5208P14FlagTableOwnerjPb");  // 0x71005C5208, false: there is no such flag
// moves the sound without giving it a velocity
void SetSlotTransform(const u32* slot, const Mtx34* transform) __asm__("Fn_710005BEA8");  // 0x710005BEA8

[[gnu::always_inline]] static inline Mtx34 MakeMatrix(const PlaceTransform& t) {
    f32 w = t.mRotation[0], x = t.mRotation[1], y = t.mRotation[2], z = t.mRotation[3];
    f32 x2 = x + x, y2 = y + y, z2 = z + z;
    f32 xx = x * x2, yy = y * y2, zz = z * z2;
    f32 xy = x2 * y, xz = x2 * z, yz = y2 * z;
    f32 wx = w * x2, wy = w * y2, wz = w * z2;
    return {{{1.0f - yy - zz, xy - wz, xz + wy, t.mPosition[0]},
             {xy + wz, 1.0f - xx - zz, yz - wx, t.mPosition[1]},
             {xz - wy, wx + yz, 1.0f - xx - yy, t.mPosition[2]}}};
}

[[gnu::always_inline]] static inline bool IsFinite(f32 value) {
    return (~__builtin_bit_cast(u32, value) & 0x7F800000) != 0;
}
[[gnu::always_inline]] static inline bool IsFinite(const Mtx34& m) {
    return IsFinite(m.m[0][0]) && IsFinite(m.m[0][1]) && IsFinite(m.m[0][2]) && IsFinite(m.m[0][3]) &&
           IsFinite(m.m[1][0]) && IsFinite(m.m[1][1]) && IsFinite(m.m[1][2]) && IsFinite(m.m[1][3]) &&
           IsFinite(m.m[2][0]) && IsFinite(m.m[2][1]) && IsFinite(m.m[2][2]) && IsFinite(m.m[2][3]);
}

// moves the audio slot and tells it how fast that was
bool MoveCrowdSound(CrowdSound* self, CharacterInstances* instances,
                    const CrowdSoundStep* step) __asm__("_ZN10CrowdSound4MoveEP18CharacterInstancesPK14CrowdSoundStep");
// M: order of the products; equiv finds no difference (100 %)
// 0x7100BAB164
bool MoveCrowdSound(CrowdSound* self, CharacterInstances*, const CrowdSoundStep* step) {
#pragma clang fp contract(off)
    u32 id = self->mSlot;
    if (id == (u32)-1)
        return false;
    AudioSlot* slot = &gAudioSlots[id & 0x7F];
    if ((u32)slot->mId != id || (slot->mFlags & 0x10)) {
        self->mSlot = (u32)-1;
        return false;
    }
    Mtx34 matrix = MakeMatrix(self->mTransform);
    if (step->mIsJump || !(step->mTime > 0.0f)) {
        SetSlotTransform(&self->mSlot, &matrix);
        return true;
    }
    if (!IsFinite(matrix))
        return true;
    f32 rate = 1.0f / (step->mTime * (1.0f / 60.0f));
    f32 x = rate * (matrix.m[0][3] - slot->mTransform[0][3]);
    if (!IsFinite(x))
        return true;
    f32 y = rate * (matrix.m[1][3] - slot->mTransform[1][3]);
    if (!IsFinite(y))
        return true;
    f32 z = rate * (matrix.m[2][3] - slot->mTransform[2][3]);
    if (!IsFinite(z))
        return true;
    __builtin_memcpy(slot->mTransform, &matrix, sizeof(matrix));
    slot->mVelocity[0] = x;
    slot->mVelocity[1] = y;
    slot->mVelocity[2] = z;
    return true;
}

// the place 0 counts as none if there are animations
// M: block order; no difference on 240 hand-made states (100 %)
// 0x710014C618
[[gnu::noinline]] bool CrowdSoundOptions::Move(CharacterInstances* instances, CrowdSound* sound,
                                               const CrowdSoundStep* step) const {
    bool goesOn = true;
    if (mFlag != (u32)-1) {
        bool value = true;
        goesOn = GetHandleFlag(GetUsedCharacterAt(instances, sound->mPlace), mFlag, &value);
    } else if (sound->mIds) {
        goesOn = sound->mPlace &&
                 HasAnyId((CrowdSoundIds*)((u8*)sound + sound->mIds), GetUsedCharacterAt(instances, sound->mPlace));
    }
    if (!goesOn)
        sound->Stop();
    Place(instances, sound);
    return sound->Move(instances, step);
}

// false: the sound has ended
[[gnu::always_inline]] static inline bool MoveSound(CrowdSound* sound, CharacterInstances* instances,
                                                    const CrowdSoundStep* step) {
    if (sound->mOptions)
        return sound->mOptions->Move(instances, sound, step);
    if (const PlaceTransform* transform = sound->GetPlaceTransform(instances))
        CopyTransform(&sound->mTransform, transform);
    return sound->Move(instances, step);
}

// --- a sound begins


extern u8 vt_CrowdSoundBase[] __asm__("g_71017B47B8");  // 0x71017B47B8, without functions
extern u8 vt_CrowdSound[] __asm__("g_71017B47E8");      // 0x71017B47E8

// the sound has no reference yet
// M: registers; no difference on 240 hand-made states (89 %)
// 0x710055A278
[[gnu::noinline]] CrowdSound* StartCrowdSound(CharacterInstances* instances, const CrowdSoundOptions* options,
                                              const AssetRef* asset, s16 group, s32 place) {
#pragma clang fp contract(off)
    StreamSource source(*asset);
    CrowdSound* sound = (CrowdSound*)operator new(sizeof(CrowdSound), "NA(0)", nullptr);
    *(void* volatile*)sound = vt_CrowdSoundBase;
    sound->mRefCount = 0;
    sound->mPlace = place;
    sound->mGroup = group;
    sound->mIds = 0;
    sound->mUnk14 = 0;
    sound->mOptions = options;
    __builtin_memcpy(&sound->mTransform, &kIdentityPlace, sizeof(PlaceTransform));
    *(void**)sound = vt_CrowdSound;
    sound->mSlot = (u32)-1;
    if (options)
        options->Place(instances, sound);
    else if (const PlaceTransform* transform = sound->GetPlaceTransform(instances))
        CopyTransform(&sound->mTransform, transform);

    AudioStreamParams params;
    params.mTransform = MakeMatrix(sound->mTransform);
    sound->mSlot = StartAudioStream(&source, &params).mId;
    return sound;
}

[[gnu::always_inline]] static inline bool IsSound(const AssetRef* asset) {
    AssetPayload* payload = __atomic_load_n(&asset->mObj->mPayload, __ATOMIC_ACQUIRE);
    return payload && payload->mObject && *(const u32*)&asset->mObj->mKey == 0x43415544;  // CAUD
}

// a sound that fits the character at the place; null: none
// M: loop over the variants; no difference on 240 hand-made states (100 %)
// 0x710055A140
[[gnu::noinline]] CrowdSoundRef MakeCrowdSound(const CrowdSoundOptions* options, CharacterInstances* instances,
                                               const CrowdSoundGroup* group, s32 place) {
    if (!instances->mPlaces.mData[place].mIsUsed)
        return CrowdSoundRef();
    const AnimatedCharacter* character = GetCharacterAt(instances, place);
    if (!character)
        return CrowdSoundRef();
    if (options->mVariants) {
        const CrowdSoundOptions::Variants* variants = options->GetVariants();
        s32 i = 0;
#pragma nounroll
        for (; i < variants->mCount; i++)
            if (variants->mData[i] == character->mVariant)
                break;
        if (i >= variants->mCount)
            return CrowdSoundRef();
    }
    const AssetRef* asset = group->mAsset;
    if (!asset || !asset->mLocked || !IsSound(asset))
        return CrowdSoundRef();
    return CrowdSoundRef(StartCrowdSound(instances, options, asset, group->mIndex, place));
}

// --- the sounds of an event

// M: block order; no difference on 240 hand-made states (100 %)
// 0x710014D4D8
[[gnu::noinline]] void CrowdSoundGroup::ReleaseItems() {
#pragma nounroll
    for (s64 i = 0; i < mCapacity; i++)
        mItems[i].Reset();
}

[[gnu::always_inline]] static inline void Retain(CrowdSoundGroup* group) {
    __atomic_add_fetch(&group->mRefCount, 1, __ATOMIC_SEQ_CST);
}
[[gnu::always_inline]] static inline void Release(CrowdSoundGroup* group) {
    if (__atomic_sub_fetch(&group->mRefCount, 1, __ATOMIC_SEQ_CST) == 0) {
        group->ReleaseItems();  // cold
        FreeGameMemory(group);  // cold
    }
}

// the others move up
[[gnu::always_inline]] inline void CrowdSoundGroup::RemoveAt(s32 index) {
    mCount--;
    mItems[index].Reset();
#pragma nounroll
    for (s32 i = index; i < mCount; i++)
        mItems[i].mPtr = mItems[i + 1].mPtr;
    mItems[mCount].mPtr = nullptr;
}

// the oldest makes room if there is none; returns the index
[[gnu::always_inline]] inline s32 CrowdSoundGroup::Add(CharacterInstances* instances, CrowdSound* sound) {
    if ((u16)mCount == (u16)mCapacity) {
        if (!mForgetsOldest) {
            if (CrowdSound* oldest = mItems[0].mPtr) {
                oldest->Stop();
                instances->mSounds->AddEnding(oldest);
            }
        }
        RemoveAt(0);
    }
    s32 index = mCount;
    mItems[index].Set(sound);
    mCount++;
    return index;
}

void ReserveEnding(CrowdList<CrowdSoundRef>* list, u64 capacity) __asm__(
    "_Z24ReserveCountedPtrs53FA7CP12PolicyVectorI16CountedPtr53FA7C19HeapUncheckedPolicyEm");  // 0x710053FA7C

// CrowdSounds::AddEnding
[[gnu::always_inline]] static inline void AppendEnding(CrowdList<CrowdSoundRef>* list, CrowdSound* sound) {
    if ((u32)(list->mCount + 1) > (u32)list->mCapacity)
        ReserveEnding(list, list->mCapacity + Quarter(list->mCount));  // cold
    __atomic_add_fetch(&sound->mRefCount, 1, __ATOMIC_SEQ_CST);
    if (list->mCount >= list->mCapacity)
        ReserveEnding(list, Doubled(list->mCapacity));  // cold
    s32 index = list->mCount++;
    list->mData[index].mPtr = sound;
}

// M: block order; no difference on 240 hand-made states (100 %)
// 0x710053F928
[[gnu::noinline]] bool CrowdSoundGroup::Stop(CharacterInstances* instances) {
#pragma nounroll
    for (s64 i = 0; i < mCount; i++) {
        CrowdSound* sound = mItems[i].mPtr;
        if (sound && !mForgetsAll) {
            sound->Stop();
            AppendEnding(&instances->mSounds->mEnding, sound);
        }
        mItems[i].Reset();
    }
    mCount = 0;
    return true;
}

// M: Add is there twice here; no difference on 240 hand-made states (88 %)
// 0x7100559EA0
[[gnu::noinline]] s32 CrowdSoundGroup::Play(CharacterInstances* instances, s32 place) {
    CrowdSounds* sounds = instances->mSounds;
    if (mEvent >= 0) {
        const AnimationEvent* event = sounds->mTable->mEvents[mEvent];
        if (const CrowdSoundOptions* options = event ? GetSoundOptions(event) : nullptr) {
            CrowdSoundRef made = MakeCrowdSound(options, instances, this, place);
            if (!made.mPtr)
                return -1;
            return Add(instances, made.mPtr);
        }
    }
    if (mAssetIndex < 0 || mAssetIndex >= sounds->mAssets->mCount)
        return -1;
    const AssetRef* asset = sounds->mAssets->mData[mAssetIndex];
    if (!asset || !IsSound(asset))
        return -1;
    CrowdSound* sound = StartCrowdSound(instances, nullptr, asset, mIndex, place);
    if (!sound)
        return -1;
    CrowdSoundRef made(sound);
    return Add(instances, sound);
}

// --- the groups

[[gnu::always_inline]] inline CrowdSoundGroup* CrowdSounds::FindGroup(u32 event) const {
#pragma nounroll
    for (CrowdSoundGroup* group : mGroups)
        if ((u32)group->mEvent == event)
            return group;
    return nullptr;
}

// the first marker of the event, -1: none
[[gnu::always_inline]] inline s32 CrowdSounds::FindMarker(u32 event) const {
#pragma nounroll
    for (s64 i = 0; i < mTable->mNumMarkers; i++)
        if (mTable->mMarkers[i].mEvent == event)
            return i;
    return -1;
}

// adds the indices of the choice to the list; false: there are none
bool AddChoices(const CharacterAsset::Animations::Choices* choices, const CharacterAsset::Animations* table,
                CrowdList<s32>* list) __asm__("Fn_710014D558");                                  // 0x710014D558
void ReserveGroups(CrowdList<CrowdSoundGroup*>* groups, u64 capacity) __asm__("Fn_710014D680");  // 0x710014D680
void SetGroup(CrowdSoundGroup** self, CrowdSoundGroup* group) __asm__("Fn_710014D738");          // 0x710014D738

// a group with room for one sound and a transform behind it
struct SingleSoundGroup : CrowdSoundGroup {
    PlaceTransform mOwnTransform;  // 0x38
};
SIZE_ASSERT(SingleSoundGroup, 0x60);

[[gnu::always_inline]] static inline void InitGroup(CrowdSoundGroup* group, s16 capacity) {
    group->mRefCount = 0;
    group->mIndex = -1;
    group->mEvent = -1;
    group->mMarkerIndex = -1;
    group->mAssetIndex = -1;
    group->mAsset = nullptr;
    group->mName = nullptr;
    group->mForgetsOldest = false;
    group->mForgetsAll = false;
    group->mCapacity = capacity;
    group->mCount = 0;
}

// the group of an event that has none yet; null: the event has no sounds
// M: block order; no difference on 240 hand-made states (94 %)
// 0x710014D204
[[gnu::noinline]] CrowdSoundGroup* MakeCrowdSoundGroup(CharacterInstances* instances, u32 event, s32 marker) {
    CrowdSounds* sounds = instances->mSounds;
    const CharacterAsset::Animations* table = sounds->mTable;
    const AnimationEvent* definition = table->mEvents[event];
    const CharacterAsset::Animations::Choices* choices = &table->mChoices[event];
    const char* name = marker < 0 ? nullptr : table->mMarkerNames[(u32)marker];

    struct GroupRef {
        ~GroupRef() {
            if (mPtr)
                Release(mPtr);
        }
        CrowdSoundGroup* mPtr;
    } group = {nullptr};
    CrowdSoundGroup* made;
    if (const CrowdSoundOptions* options = GetSoundOptions(definition)) {
        made = (CrowdSoundGroup*)AllocGameMemory(
            __builtin_offsetof(CrowdSoundGroup, mItems) + options->mMaxPlaying * (s32)sizeof(CrowdSoundRef), 1, 8,
            nullptr);
        s16 capacity = options->mMaxPlaying;
        InitGroup(made, capacity);
        made->mTransform = 0;
        if (capacity > 0)
            __builtin_memset(made->mItems, 0, (u64)(u16)capacity * sizeof(CrowdSoundRef));
        SetGroup(&group.mPtr, made);
    } else {
        SingleSoundGroup* single = (SingleSoundGroup*)AllocGameMemory(sizeof(SingleSoundGroup), 1, 8, nullptr);
        made = single;
        InitGroup(single, 1);
        single->mTransform = __builtin_offsetof(SingleSoundGroup, mOwnTransform);
        single->mItems[0].mPtr = nullptr;
        __builtin_memcpy(&single->mOwnTransform, &kIdentityPlace, sizeof(PlaceTransform));
        Retain(single);
        group.mPtr = single;
    }

    CrowdList<s32> found = {0, 0, nullptr};
    AddChoices(choices, table, &found);
    if (found.mCount == 0) {
        FreeGameMemory(found.mData);  // cold
        return nullptr;               // cold
    }
    s32 index = found.mData[0];
    FreeGameMemory(found.mData);
    if (index >= 0)
        made->mAsset = index < sounds->mAssets->mCount ? sounds->mAssets->mData[index] : nullptr;
    made->mName = name;
    made->mEvent = event;
    made->mMarkerIndex = marker;
    made->mAssetIndex = index;
    made->mForgetsOldest = false;
    made->mForgetsAll = false;

    s32 place = sounds->mGroups.mCount;
    if ((u32)(place + 1) > (u32)sounds->mGroups.mCapacity)
        ReserveGroups(&sounds->mGroups, sounds->mGroups.mCapacity + Quarter(place));  // cold
    if (sounds->mGroups.mCount >= sounds->mGroups.mCapacity)
        ReserveGroups(&sounds->mGroups, Doubled(sounds->mGroups.mCapacity));  // cold
    s32 end = sounds->mGroups.mCount++;
    sounds->mGroups.mData[end] = group.mPtr;
    if (group.mPtr)
        Retain(group.mPtr);
    group.mPtr->mIndex = (s16)place;
    return group.mPtr;
}

// with the first marker that the event has
[[gnu::always_inline]] static inline CrowdSoundGroup* GetGroup(CharacterInstances* instances, u32 event) {
    CrowdSounds* sounds = instances->mSounds;
    if (!sounds)
        return nullptr;
    if (CrowdSoundGroup* group = sounds->FindGroup(event))
        return group;
    CrowdSoundGroup* made = MakeCrowdSoundGroup(instances, event, sounds->FindMarker(event));
    if (made) {
        Retain(made);
        Release(made);
    }
    return made;
}

s32 FindMarkerByHash(const CharacterAsset::Animations* table,
                     u32 hash) __asm__("Fn_71005FA2DC");  // 0x71005FA2DC, -1: none

// M: block order; no difference on 240 hand-made states (94 %)
// 0x71005FA164
CrowdSoundGroup* GetCrowdSoundGroup(CharacterInstances* instances, const CrowdSoundName* name) {
    CrowdSounds* sounds = instances->mSounds;
    if (!sounds)
        return nullptr;
    if (CrowdSoundGroup* group = sounds->FindGroup(name))
        return group;
    const CharacterAsset::Animations* table = sounds->mTable;
    if (!table)
        return nullptr;
    s32 marker = FindMarkerByHash(table, name->mHash);
    if (marker < 0)
        return nullptr;
    return GetGroup(instances, table->mMarkers[(u32)marker].mEvent);
}

// M: block order; no difference on 240 hand-made states (100 %)
// 0x7100559E20
s32 PlayCrowdSound(CharacterInstances* instances, const CrowdSoundName* name, s32 place) {
    if (instances->mSounds)
        if (CrowdSoundGroup* group = instances->mSounds->FindGroup(name))
            return group->Play(instances, place);
    return -1;
}

// M: block order; no difference on 240 hand-made states (100 %)
// 0x710053F890
bool StopCrowdSounds(CharacterInstances* instances, const CrowdSoundName* name) {
    if (instances->mSounds) {
        if (CrowdSoundGroup* group = instances->mSounds->FindGroup(name)) {
            group->Stop(instances);
            return true;
        }
    }
    return false;
}

// the sounds behind the stopped one do not move up although there is one less: the last of them is out of reach then
// M: block order; no difference on 240 hand-made states (100 %)
// 0x710053F74C
bool CrowdSounds::StopAt(CharacterInstances* instances, const CrowdSoundName* name, s32 place) {
    CrowdSoundGroup* group = FindGroup(name);
    if (!group)
        return false;
#pragma nounroll
    for (s64 i = 0, count = group->mCount; i < count; i++) {
        CrowdSoundRef& item = group->mItems[i];
        if (!item.mPtr || item.mPtr->mPlace != place)
            continue;
        if (!group->mForgetsAll) {
            item.mPtr->Stop();
            instances->mSounds->AddEnding(item.mPtr);
        }
        item.Reset();
        group->mCount--;
        break;
    }
    return true;
}

// --- each frame

// a place where somebody stands, -1: nobody does
[[gnu::always_inline]] static inline s32 PickPlace(CharacterInstances* instances) {
    s32 count = instances->mPlacesInUse.mCount;
    if (count < 1)
        return -1;
    u32 index = 0;
    if (count > 1) {
        instances->mSeed = instances->mSeed * 0x41C64E6D + 0x3039;
        index = (instances->mSeed >> 16) % (u32)count;
    }
    s32 place = instances->mPlacesInUse.mData[index];
    return instances->mPlaces.mData[place].mIsUsed ? place : -1;
}

// M: block order, registers; no difference on 240 hand-made states (92 %)
// 0x710014BEDC
void CrowdSounds::Tick(CharacterInstances* instances) {
    CrowdSoundStep step = {false, mTime};
#pragma nounroll
    for (s64 i = 0, count = mNumFired; i < count; i++) {
        const Fired& fired = mFired[i];
        CrowdSoundGroup* group = GetGroup(instances, fired.mEvent);
        if (!group)
            continue;
        const AnimationEvent* event = mTable->mEvents[fired.mEvent];
        const CrowdSoundOptions* options = event ? GetSoundOptions(event) : nullptr;
        if (!options)
            continue;
        s32 place = -1;
        if (options->mIsAtPlace) {
            place = PickPlace(instances);
            if (place < 0)
                continue;
        }
        // MakeCrowdSound reads in front of the places if there is none
        CrowdSoundRef sound = MakeCrowdSound(options, instances, group, place);
        if (!sound.mPtr)
            continue;
        if (sound.mPtr->mIds && !AddId((CrowdSoundIds*)((u8*)sound.mPtr + sound.mPtr->mIds), fired.mAnimation))
            continue;
        group->Add(instances, sound.mPtr);
    }
    mNumFired = 0;

#pragma nounroll
    for (CrowdSoundGroup* group : mGroups) {
        for (s32 i = 0; i < group->mCount;) {
            CrowdSound* sound = group->mItems[i].mPtr;
            if (sound && MoveSound(sound, instances, &step))
                i++;
            else
                group->RemoveAt(i);
        }
    }

    for (s64 i = 0; i < mEnding.mCount;) {
        if (MoveSound(mEnding.mData[i].mPtr, instances, &step)) {
            i++;
            continue;
        }
        CrowdSoundRef* to = &mEnding.mData[i];
        to->Reset();
#pragma nounroll
        for (CrowdSoundRef* from = to + 1; from != mEnding.end(); from++, to++) {
            CrowdSound* moved = from->mPtr;
            from->mPtr = nullptr;
            to->mPtr = moved;
            from->Reset();
        }
        mEnding.mCount = to - mEnding.mData;
    }

    f32 time = mTime;
    mTime = 0.0f;
    mTotalTime += time;
}
