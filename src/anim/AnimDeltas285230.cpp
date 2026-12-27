// Reads how far the animations of a character have moved its root in this frame: the rotation and the movement of its
// pose, the movement scaled when the reader asks for it, then the listeners are called. Whether the character's flags
// "UserState.DisableAnimationRotationDeltas" and "...TranslationDeltas" are set is kept as well. CrowdRenderer::Tick is
// one of the callers. Names are guesses.
// M: REAL-EQUAL with tools/synth/AnimDeltas285230.py (90 %); the translation name init with a guard taken is not run.
#include "ui/CharacterRenderer.h"

// a name with its FNV-1a hash
struct HashedName {
    String mString;  // 0x00
    u32 mHash;       // 0x18
};
HashedName MakeHashedName(const char* str) __asm__("_Z20MakeHashedCStr6D7B60PKc");  // 0x71006D7B60
void DestroyHashedName(void* name) __asm__("Fn_710041D920");                        // 0x710041D920

extern "C" int __cxa_guard_acquire(u64* guard);
extern "C" void __cxa_guard_release(u64* guard);
int RegisterExitHandler(void (*func)(void*), void* arg, void* owner) __asm__("Fn_7100015B50");
extern u8 gModule __asm__("g_71017725E0");  // 0x71017725E0, __dso_handle

extern HashedName gRotationFlagName __asm__("g_710189B310");    // 0x710189B310
extern u64 gRotationFlagGuard __asm__("g_710189B330");          // 0x710189B330
extern HashedName gMovementFlagName __asm__("g_710189B338");    // 0x710189B338
extern u64 gMovementFlagGuard __asm__("g_710189B358");          // 0x710189B358
extern const char kRotationFlagName[] __asm__("g_71013B973B");  // "UserState.DisableAnimationRotationDeltas"
extern const char kMovementFlagName[] __asm__("g_71013AC063");  // "UserState.DisableAnimationTranslationDeltas"

struct Vec3 {
    f32 x, y, z;
};
struct Rotation {
    f32 w, x, y, z;
};
extern const Rotation kNoRotation __asm__("g_71013CE3CC");  // 0x71013CE3CC, {1, 0, 0, 0}

const Vec3* GetRootScale(const AnimatedCharacter* character) __asm__("Fn_710028597C");  // 0x710028597C

struct MotionListener;
struct MotionListenerNode {
    u8 _00[0x10];
    MotionListenerNode* mNext;                         // 0x10
    MotionListener* mObject;                           // 0x18
    void (MotionListener::*mFunc)(void* arg, f32 dt);  // 0x20
};

struct RootMotionReader {
    struct Motion {
        bool mValid;         // 0x00
        Vec3 mMovement;      // 0x04
        Rotation mRotation;  // 0x10
    };

    s32 mRotationFlag;               // 0x00, where the pose has the two flags (a PoseValue), -1: nowhere
    s32 mMovementFlag;               // 0x04
    Motion mMotion;                  // 0x08
    MotionListenerNode* mListeners;  // 0x28
    u8 _30[0x24];
    u8 _54_0 : 2;
    u8 mNoMovement : 1;  // 0x54, bit 2
    u8 mNoRotation : 1;  // 0x54, bit 3
    u8 _54_4 : 4;
    bool mScalesByPlacement;  // 0x55
    bool mFlagsFound;         // 0x56

    void Update(void* arg, const AnimatedCharacter* character, bool removesRootScale,
                f32 dt) __asm__("fn_7100285230");  // 0x7100285230
};

static inline const AnimatedCharacter::Pose* GetPose(const AnimatedCharacter* character) {
    return (const AnimatedCharacter::Pose*)((const u8*)character + character->mPose);
}

static inline s32 FindName(const NameTable* table, u32 hash, bool* found) {
    const NameTable::Names* names = table->mNames;
    u32 n = names->mCount;
    const u32* hashes = names->mHashes;
    for (u32 i = 0; i < n; i++) {
        if (hashes[i] == hash) {
            *found = true;
            return table->mValues[i];
        }
    }
    *found = false;
    return -1;
}

// where the pose has the value with that name
static inline s32 FindPoseValue(const AnimatedCharacter* character, u32 hash) {
    const CharacterAsset* asset = character->mAsset;
    bool found;
    s32 value = FindName(asset->mUnk18->mNames, hash, &found);
    if (found && value != -1)
        return value;
    if (!asset->mMoreNames)
        return -1;
    return FindName(asset->mMoreNames->mNames, hash, &found);
}

// 0x7100285230
void RootMotionReader::Update(void* arg, const AnimatedCharacter* character, bool removesRootScale, f32 dt) {
    const AnimatedCharacter::Pose* pose = GetPose(character);
    u8 flags = pose->mRootFlags;
    if (flags == 0 || (u16)pose->mRootMotion == 0) {
        Motion none{};
        none.mRotation = kNoRotation;
        mMotion = none;
        return;
    }
    // the two names are static variables of the function
    if (!(__atomic_load_n((u8*)&gRotationFlagGuard, __ATOMIC_ACQUIRE) & 1)) {
        if (__cxa_guard_acquire(&gRotationFlagGuard)) {                              // cold
            new (&gRotationFlagName) HashedName(MakeHashedName(kRotationFlagName));  // cold
            RegisterExitHandler(DestroyHashedName, &gRotationFlagName, &gModule);    // cold
            __cxa_guard_release(&gRotationFlagGuard);                                // cold
        }
    }
    if (!(__atomic_load_n((u8*)&gMovementFlagGuard, __ATOMIC_ACQUIRE) & 1)) {
        if (__cxa_guard_acquire(&gMovementFlagGuard)) {                              // cold
            new (&gMovementFlagName) HashedName(MakeHashedName(kMovementFlagName));  // cold
            RegisterExitHandler(DestroyHashedName, &gMovementFlagName, &gModule);    // cold
            __cxa_guard_release(&gMovementFlagGuard);                                // cold
        }
    }
    if (!mFlagsFound) {
        mRotationFlag = FindPoseValue(character, gRotationFlagName.mHash);
        mMovementFlag = FindPoseValue(character, gMovementFlagName.mHash);
        mFlagsFound = true;
    }
    if (mRotationFlag != -1)
        mNoRotation = GetPose(character)->GetFlag(mRotationFlag);
    if (mMovementFlag != -1)
        mNoMovement = GetPose(character)->GetFlag(mMovementFlag);
    pose = GetPose(character);
    if (s16 offset = pose->mRootMotion) {
        struct RootMotion {
            Rotation mRotation;
            Vec3 mMovement;
        };
        const RootMotion* root = (const RootMotion*)((const u8*)pose + offset);
        Motion motion;
        motion.mValid = true;
        motion.mMovement = root->mMovement;
        motion.mRotation = root->mRotation;
        mMotion = motion;
        if (flags & AnimatedCharacter::Pose::kRootMoves) {
            if (removesRootScale) {
                const Vec3* scale = GetRootScale(character);
                mMotion.mMovement.x = (1.0f / scale->x) * mMotion.mMovement.x;
                mMotion.mMovement.y = (1.0f / scale->y) * mMotion.mMovement.y;
                mMotion.mMovement.z = (1.0f / scale->z) * mMotion.mMovement.z;
            }
            if (mScalesByPlacement) {
                if (const EntityPlacement* placement = GetPose(character)->GetPlacement()) {
                    mMotion.mMovement.x *= placement->mScale[0];
                    mMotion.mMovement.y *= placement->mScale[1];
                    mMotion.mMovement.z *= placement->mScale[2];
                }
            }
        }
    }
    for (MotionListenerNode* node = mListeners; node;) {
        MotionListenerNode* next = node->mNext;
        (node->mObject->*node->mFunc)(arg, dt);
        node = next;
    }
}
