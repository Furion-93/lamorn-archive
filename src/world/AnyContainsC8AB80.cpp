// Is an object inside one of the volumes of the world's list? The list holds the colliders by groups; each collider has
// several shapes. An object without a place counts as outside. Names are guesses.
// Status M: loop and block layout; the original has the end of the list twice. Synth states
// (tools/synth/AnyContainsC8AB80.py, --real --no-step-in): 0 different at 100 % / 98 %, only notes on the stack word
// behind the position. A dropped frame field (mUnk38) would not be caught there.
#include "audio/AudioVec.h"
#include "game/EntityLookup.h"
#include "math/Transform.h"

void* CopyBytes(void* dst, const void* src, size_t size) __asm__("memcpy");

static constexpr u32 kColliderClass = 0x97E65DDD;

struct PlacedRecord {
    u8 _00[0x38];
    OptionalMatrix34 mMatrix;  // 0x38
};

struct PlacedObject {
    virtual void V00();
    virtual void V08();
    virtual void V10();
    virtual void V18();
    virtual PlacedRecord* GetRecord();  // +0x20

    OptionalMatrix34 GetMatrix() __asm__("_ZN12Source3D8CF05BlockEv");  // 0x71003D8CF0
};

// where the entity of a collider is
struct EntityFrame {
    Matrix34 mMatrix;  // 0x00
    u64 mUnk30;
    u32 mUnk38;
};
struct ShapeFrame {
    explicit ShapeFrame(const EntityFrame* entity) {
        CopyBytes(&mMatrix, &entity->mMatrix, sizeof(mMatrix));
        mUnk30 = entity->mUnk30;
        mUnk38 = entity->mUnk38;
        mOffset = {0.0f, 0.0f, 0.0f};
    }

    Matrix34 mMatrix;  // 0x00
    u64 mUnk30;
    u32 mUnk38;
    AudioVec3 mOffset;  // 0x3C
};

struct ShapeEntry {
    void* mShape;
    u64 _08;
};
struct Collider {
    const ShapeEntry* begin() const { return mShapes; }
    const ShapeEntry* end() const { return mShapes + mNumShapes; }

    u8 _00[0x108];
    s32 mNumShapes;  // 0x108
    u8 _10C[0x2C];
    ShapeEntry* mShapes;  // 0x138
};
bool ShapeContains(const AudioVec3* point, void* shape, const ShapeFrame* frame) __asm__("Fn_71000F43E0");

struct VolumeEntity {
    u8 _00[0x38];
    EntityFrame* mFrame;  // 0x38
};
struct Volume {
    u8 _00[0x20];
    VolumeEntity* mEntity;  // 0x20
    u8 _28[0x10];
    u32 mCollider;  // 0x38
    u8 _3C[0xC];
    Volume* mNext;  // 0x48
};
struct VolumeList {
    u8 _00[0x10];
    Volume* mFirst;  // 0x10
};
struct VolumeGroup {
    VolumeList* mList;
    u64 _08;
};
struct VolumeGroups {
    const VolumeGroup* begin() const { return mGroups; }
    const VolumeGroup* end() const { return mGroups + mCount; }

    u8 _00[0x250];
    s32 mCount;            // 0x250
    VolumeGroup* mGroups;  // 0x258
};
struct VolumeWorld {
    u8 _000000[0x6F0178];
    VolumeGroups* mVolumes;  // 0x6F0178
};

[[gnu::always_inline]] static inline bool GetPos(PlacedObject* object, AudioVec3* pos) {
    PlacedRecord* record = object->GetRecord();
    if (record && record->mMatrix.mValid) {
        const Matrix34& m = record->mMatrix.mMatrix;
        *pos = {m.m[0][3], m.m[1][3], m.m[2][3]};
        return true;
    }
    OptionalMatrix34 matrix = object->GetMatrix();
    if (!matrix.mValid)
        return false;
    *pos = {matrix.mMatrix.m[0][3], matrix.mMatrix.m[1][3], matrix.mMatrix.m[2][3]};
    return true;
}

[[gnu::always_inline]] static inline bool Contains(const Volume* volume, EntityWorld* world, const AudioVec3* pos) {
    const Collider* collider = (const Collider*)FindTypedEntityEven(world, volume->mCollider, kColliderClass);
    if (!collider)
        return false;
    ShapeFrame frame(volume->mEntity->mFrame);
    for (const ShapeEntry& entry : *collider) {
        if (ShapeContains(pos, entry.mShape, &frame))
            return true;
    }
    return false;
}

bool IsInAnyVolume(void* unused, EntityWorld* world, PlacedObject* object)
    __asm__("_Z17AnyContainsC8AB80P9ObjC8AB80P11EntityWorldP12SourceC8AB80");  // 0x7100C8AB80

// 0x7100C8AB80
bool IsInAnyVolume(void* unused, EntityWorld* world, PlacedObject* object) {
    AudioVec3 pos;
    if (!GetPos(object, &pos))
        return false;
    for (const VolumeGroup& group : *((VolumeWorld*)world)->mVolumes) {
        if (!group.mList)
            continue;
        for (Volume *volume = group.mList->mFirst, *next; volume; volume = next) {
            next = volume->mNext;
            if (Contains(volume, world, &pos))
                return true;
        }
    }
    return false;
}
