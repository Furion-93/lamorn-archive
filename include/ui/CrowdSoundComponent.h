#pragma once
// CCrowdSoundComponent (component type 0x63bc86b0, class a6df0c4c, vtable 0x71017D08C8): the sounds of a crowd that no
// animation plays. The copy that is nearest to the player makes a sound that goes on; now and then one of the others
// makes a short one. A large crowd has sounds of its own, the one that goes on comes from its middle.
// Names are guesses.
#include "ui/CrowdSounds.h"
#include "ui/ValueComponent.h"

// made by 0x71007777D0
struct CrowdSoundProps {
    struct Range {
        f32 mMin;
        f32 mMax;
    };

    void* vtable;
    String mNearSound;         // 0x08, names of sound events
    String mSingleSound;       // 0x20
    String mCrowdSound;        // 0x38
    String mCrowdSingleSound;  // 0x50, "": mSingleSound
    Range mInterval;           // 0x68, seconds between the single sounds
    s32 mMinCrowd;             // 0x70, 10: how many copies are a large crowd
    bool mHasCrowdSounds;      // 0x74, false: no crowd is large
};
OFFSET_ASSERT(CrowdSoundProps, mInterval, 0x68);
SIZE_ASSERT(CrowdSoundProps, 0x78);

void DestroyInstances(CharacterInstances* instances) __asm__("Fn_710049D05C");  // 0x710049D05C
void ReleaseInstances(CharacterInstances* instances) __asm__(
    "_Z16ReleaseInstancesP18CharacterInstances");  // 0x710049BEB0

// holds the instances of a crowd as long as it is used
struct CrowdInstancesRef {
    CrowdInstancesRef() {}
    [[gnu::always_inline]] explicit CrowdInstancesRef(CharacterInstances* instances) : mPtr(instances) {
        if (instances)
            __atomic_add_fetch(&instances->mRefCount, 1, __ATOMIC_SEQ_CST);
    }
    CrowdInstancesRef(const CrowdInstancesRef&);  // not defined: the result is made in place
    [[gnu::always_inline]] ~CrowdInstancesRef() {
        if (mPtr)
            ReleaseInstances(mPtr);
    }

    CharacterInstances* mPtr;
};
// the same with ReleaseInstances inline
struct CrowdInstancesRefInline {
    [[gnu::always_inline]] explicit CrowdInstancesRefInline(CharacterInstances* instances) : mPtr(instances) {
        if (instances)
            __atomic_add_fetch(&instances->mRefCount, 1, __ATOMIC_SEQ_CST);
    }
    CrowdInstancesRefInline(const CrowdInstancesRefInline&) = delete;
    [[gnu::always_inline]] ~CrowdInstancesRefInline() {
        if (!mPtr)
            return;  // cold
        if (__atomic_sub_fetch(&mPtr->mRefCount, 1, __ATOMIC_SEQ_CST) == 0) {
            DestroyInstances(mPtr);  // cold
            HeapFree(mPtr);          // cold
        }
    }

    CharacterInstances* mPtr;
};

class CCrowdSoundComponent : public TPropsComponent<CrowdSoundProps> {
public:
    enum : u32 {
        kTypeCrowdSound = 0x63BC86B0,
        kClassCrowdSound = 0xA6DF0C4C,
        kNobody = 0xFFFFFFFF,
    };
    static constexpr u16 kNoPlace = 0xFFFF;

    explicit CCrowdSoundComponent(ComponentDesc* desc) __asm__("Fn_7100597A84");  // 0x7100597A84
    ~CCrowdSoundComponent();                                                      // 0x710041D8D8, vtable slot 0
    void Delete();                                                                // 0x7100FA5498, vtable slot 1
    u32 GetType() const;                                                          // 0x7100FA5C80
    u32 GetClassType() const;                                                     // 0x7100FA48F8
    void Activate(StateContext* ctx);                                             // 0x71005F9F80, vtable slot 4
    void HandleMessage(StateContext* ctx, Message* msg);                          // 0x71006D06A4, vtable slot 6
    void OnStateChange(StateContext* ctx, Message* msg);                          // 0x7100FA5C7C, vtable slot 7

    void OnPlaceUsed(StateContext* ctx, u16 place);  // 0x7100559BD0
    void OnPlaceFree(StateContext* ctx, u16 place);  // 0x710053F58C
    void Tick(StateContext* ctx, f32 dt);            // 0x7100FA5504
    void StopSounds();                               // 0x71006D0720

    CrowdInstancesRef GetInstances() const;  // 0x71005FA0D0
    [[gnu::always_inline]] CharacterInstances* FindInstances() const;
    // the component with the places when it is known to be there
    [[gnu::always_inline]] const PlacesComponent* GetPlaces(StateContext* ctx) const;
    // the same with all checks, null if it is not there
    [[gnu::always_inline]] const PlacesComponent* FindPlaces(StateContext* ctx) const;
    [[gnu::always_inline]] bool IsLargeCrowd(StateContext* ctx) const;
    // kNoPlace: there is nobody
    [[gnu::always_inline]] u16 FindNearestPlace(StateContext* ctx) const;
    [[gnu::always_inline]] void RestartInterval();

    u32 mPlaces;                       // 0x38, handle of the PlacesComponent
    u32 mNearest;                      // 0x3C, who makes mNearSound, kNobody
    CrowdSoundName mNearSound;         // 0x40, goes on
    CrowdSoundName mSingleSound;       // 0x60
    CrowdSoundName mCrowdSound;        // 0x80, goes on
    CrowdSoundName mCrowdSingleSound;  // 0xA0
    f32 mTimeLeft;                     // 0xC0, until the next single sound
    CrowdList<bool> mIsUsed;           // 0xC8, for each place: somebody has stood there; never set to false
};
OFFSET_ASSERT(CCrowdSoundComponent, mPlaces, 0x38);
OFFSET_ASSERT(CCrowdSoundComponent, mTimeLeft, 0xC0);
OFFSET_ASSERT(CCrowdSoundComponent, mIsUsed, 0xC8);
