#pragma once
// The sounds that the animations of a crowd play. Each sound event has a CrowdSoundGroup, made when it is needed for
// the first time: with what plays at the moment. A CrowdSound follows the copy it belongs to, or stands where its group
// is. That these are sounds: they are made from CAUD assets with StartAudioStream and move an AudioSlot. Names are
// guesses.
#include "ui/CrowdRenderer.h"

struct CrowdSound;
struct CrowdSounds;
struct CrowdSoundStep;

// a component names the events that it wants to hear or to end
struct CrowdSoundName {
    CrowdSoundName() = default;
    ~CrowdSoundName() __asm__("Fn_710041D920");  // 0x710041D920

    String mName;  // 0x00
    u32 mHash;     // 0x18, FNV-1a of mName
};
// how an event plays its sounds; it stands unaligned in the asset
struct [[gnu::packed]] CrowdSoundOptions {
    // for which variants of the character
    struct Variants {
        u8 mCount;
        s8 mData[1];
    };

    const Variants* GetVariants() const { return (const Variants*)((const u8*)this + mVariants); }

    // puts the sound where it should be now
    void Place(const CharacterInstances* instances, CrowdSound* sound) const;  // 0x710014C734
    // moves the sound, stops it together with the flag or the animations of its character; false: it has ended
    bool Move(CharacterInstances* instances, CrowdSound* sound, const CrowdSoundStep* step) const;  // 0x710014C618

    s16 mMaxPlaying;  // 0x00
    s16 mVariants;    // 0x02, offset from this object, 0: for all of them
    u8 mUnk04;
    bool mIsAtPlace;  // 0x05, one of the copies makes it
    u8 _06[6];
    u32 mJoint;  // 0x0C, handle of the matrix that it follows, -1: the place of the copy
    u32 mFlag;   // 0x10, handle of a flag that the character must have, -1: none
};
SIZE_ASSERT(CrowdSoundOptions, 0x14);

// null: the event is not one of these sounds
[[gnu::always_inline]] static inline const CrowdSoundOptions* GetSoundOptions(const AnimationEvent* event) {
    return event->mFlags < 0 ? (const CrowdSoundOptions*)event->mArgs : nullptr;
}

struct CrowdSoundAssets {
    s16 mCount;
    const AssetRef** mData;  // 0x08
};

struct CrowdSoundStep {
    bool mIsJump;  // 0x00, the places have changed without a movement; never set so far
    f32 mTime;     // 0x04, in frames
};

// ids of animations: up to three here, else mList
struct CrowdSoundIds;

// one sound that plays
struct CrowdSound {
    virtual void Dtor();
    virtual void Destroy();                                                        // +0x08
    virtual bool Move(CharacterInstances* instances, const CrowdSoundStep* step);  // +0x10, false: it has ended
    virtual bool Stop();                                                           // +0x18

    // where it should be if it has no options; null: where it is
    const PlaceTransform* GetPlaceTransform(const CharacterInstances* instances) const;

    s32 mRefCount;  // 0x08
    s32 mPlace;     // 0x0C, -1: none
    s16 mGroup;     // 0x10, in CrowdSounds::mGroups, -1: none
    s16 mIds;       // 0x12, a CrowdSoundIds: offset from this object, 0: none. It plays only as long
                    //       as the character has one of these animations.
    s32 mUnk14;
    const CrowdSoundOptions* mOptions;  // 0x18, may be null
    PlaceTransform mTransform;          // 0x20
    u32 mSlot;                          // 0x48, id of an AudioSlot, -1: none
};
OFFSET_ASSERT(CrowdSound, mTransform, 0x20);
SIZE_ASSERT(CrowdSound, 0x50);

struct CrowdSoundRef {
    CrowdSoundRef() : mPtr(nullptr) {}
    [[gnu::always_inline]] explicit CrowdSoundRef(CrowdSound* sound) : mPtr(sound) {
        if (sound)
            __atomic_add_fetch(&sound->mRefCount, 1, __ATOMIC_SEQ_CST);
    }
    CrowdSoundRef(const CrowdSoundRef&) = delete;
    [[gnu::always_inline]] ~CrowdSoundRef() { Release(); }

    [[gnu::always_inline]] void Release() {
        if (mPtr && __atomic_sub_fetch(&mPtr->mRefCount, 1, __ATOMIC_SEQ_CST) == 0)
            mPtr->Destroy();  // inline-cold
    }
    [[gnu::always_inline]] void Reset() {
        if (mPtr) {
            Release();
            mPtr = nullptr;
        }
    }
    [[gnu::always_inline]] void Set(CrowdSound* sound) {
        if (mPtr == sound)
            return;
        Release();
        mPtr = sound;
        if (sound)
            __atomic_add_fetch(&sound->mRefCount, 1, __ATOMIC_SEQ_CST);
    }

    CrowdSound* mPtr;
};

// the sounds of one event, the oldest first
struct CrowdSoundGroup {
    void ReleaseItems() __asm__("_ZN13RefArrayOwner12ReleaseItemsEv");  // 0x710014D4D8

    // plays a sound of the event, at a place or -1; returns its index or -1
    s32 Play(CharacterInstances* instances, s32 place);  // 0x7100559EA0
    bool Stop(CharacterInstances* instances);            // 0x710053F928, returns true
    s32 Add(CharacterInstances* instances, CrowdSound* sound);
    void RemoveAt(s32 index);

    s32 mRefCount;            // 0x00
    s32 mIndex;               // 0x04, in CrowdSounds::mGroups
    s32 mEvent;               // 0x08, id
    s32 mMarkerIndex;         // 0x0C, -1: none
    s32 mAssetIndex;          // 0x10, -1: none
    const AssetRef* mAsset;   // 0x18, may be null
    const char* mName;        // 0x20, null: no marker
    bool mForgetsOldest;      // 0x28, one that makes room for another is not stopped
    bool mForgetsAll;         // 0x29, Stop() lets the sounds play on
    s16 mCapacity;            // 0x2A
    s16 mCount;               // 0x2C
    s16 mTransform;           // 0x2E, a PlaceTransform: offset from this object, 0: none
    CrowdSoundRef mItems[1];  // 0x30, mCapacity of them
};
OFFSET_ASSERT(CrowdSoundGroup, mItems, 0x30);

struct CrowdSounds {
    struct Fired : FiredEvent {
        u32 mUnk08;
    };

    // the events that have happened, then the sounds that play; 0x710014BEDC
    void Tick(CharacterInstances* instances);
    // the sound may still be heard for a while
    void AddEnding(CrowdSound* sound) __asm__("Fn_710055A51C");  // 0x710055A51C
    // stops the sound that the event of this name plays at the place; false: it has not been played before
    bool StopAt(CharacterInstances* instances, const CrowdSoundName* name, s32 place);  // 0x710053F74C
    CrowdSoundGroup* FindGroup(u32 event) const;
    CrowdSoundGroup* FindGroup(const CrowdSoundName* name) const;
    s32 FindMarker(u32 event) const;

    const CrowdSoundAssets* mAssets;           // 0x00
    CrowdList<CrowdSoundGroup*> mGroups;       // 0x08
    CrowdList<CrowdSoundRef> mEnding;          // 0x18
    f32 mTime;                                 // 0x28, since the last Tick, in frames, a multiple of 1/1024
    f64 mTotalTime;                            // 0x30
    s32 mNumFired;                             // 0x38
    const Fired* mFired;                       // 0x40
    const CharacterAsset::Animations* mTable;  // 0x48
};
OFFSET_ASSERT(CrowdSounds, mTime, 0x28);
OFFSET_ASSERT(CrowdSounds, mFired, 0x40);
SIZE_ASSERT(CrowdSounds, 0x50);

[[gnu::always_inline]] inline u32 HashName(const char* name) {
    u32 hash = 0x811C9DC5;
    while (u8 c = *name++)
        hash = (hash ^ c) * 0x01000193;
    return hash;
}

[[gnu::always_inline]] inline CrowdSoundGroup* CrowdSounds::FindGroup(const CrowdSoundName* name) const {
#pragma nounroll
    for (CrowdSoundGroup* group : mGroups)
        if (group->mName && HashName(group->mName) == name->mHash)
            return group;
    return nullptr;
}

// the group of the event of this name, made if need be; null: there is no such event
CrowdSoundGroup* GetCrowdSoundGroup(CharacterInstances* instances, const CrowdSoundName* name);  // 0x71005FA164
// plays a sound of the event of this name; returns its index in the group or -1
s32 PlayCrowdSound(CharacterInstances* instances, const CrowdSoundName* name, s32 place);  // 0x7100559E20
// stops all sounds of the event of this name; false: it has not been played before
bool StopCrowdSounds(CharacterInstances* instances, const CrowdSoundName* name);  // 0x710053F890
