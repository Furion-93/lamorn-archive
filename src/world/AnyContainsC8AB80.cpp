// Is an object inside one of the volumes of the world? Each has a collider, and that has several shapes. An object
// without a place counts as outside. Names are guesses.
// Status M: loop and block layout; the original has the end of the list twice. Synth states
// (tools/synth/AnyContainsC8AB80.py, --real --no-step-in): 0 different at 100 % / 98 %, only notes on the stack word
// behind the position. A dropped frame field (mScale.z) would not be caught there.
#include "audio/AudioVec.h"
#include "game/ComponentTypes.h"
#include "game/EntityComponent.h"
#include "game/EntityLookup.h"
#include "math/MatrixMath.h"
#include "math/Transform.h"
#include "util/SpillArray.h"
#include "util/VirtualSlots.h"
#include "world/ComponentLists.h"
#include "world/Entity.h"
#include "world/EntityPlace.h"

void* CopyBytes(void* dst, const void* src, size_t size) __asm__("memcpy");


struct PlacedRecord {
    u8 _00[0x38];
    OptionalMatrix34 mMatrix;  // 0x38
};

struct PlacedObject : VirtualSlots<4> {
    virtual PlacedRecord* GetRecord();  // +0x20

    OptionalMatrix34 GetMatrix() __asm__("_ZN12Source3D8CF05BlockEv");  // 0x71003D8CF0
};

// the place of an entity as the frame of its shapes
struct ShapeFrame : EntityPlace {
    explicit ShapeFrame(const EntityPlace* place) {
        CopyBytes(&mToWorld, &place->mToWorld, sizeof(mToWorld));
        f32 x = place->mScale.x, y = place->mScale.y, z = place->mScale.z;
        mScale = {x, y, z};
        mPosition = {0.0f, 0.0f, 0.0f};
    }
};

struct ShapeEntry {
    void* mShape;
    u64 _08;
};
struct Collider {
    const ShapeEntry* begin() const { return mShapes.begin(); }
    const ShapeEntry* end() const { return mShapes.end(); }

    u8 _00[0x108];
    SpillArray<ShapeEntry, 1> mShapes;  // 0x108
};
bool ShapeContains(const AudioVec3* point, void* shape, const ShapeFrame* frame) __asm__("Fn_71000F43E0");

struct Volume : EntityComponent {
    u8 _28[0x10];
    u32 mCollider;  // 0x38
    u8 _3C[0xC];
    Volume* mNext;  // 0x48
};
[[gnu::always_inline]] static inline bool GetPos(PlacedObject* object, AudioVec3* pos) {
    PlacedRecord* record = object->GetRecord();
    if (record && record->mMatrix.mValid) {
        const Matrix34& m = record->mMatrix.mMatrix;
        *pos = PositionOf(m);
        return true;
    }
    OptionalMatrix34 matrix = object->GetMatrix();
    if (!matrix.mValid)
        return false;
    *pos = PositionOf(matrix.mMatrix);
    return true;
}

[[gnu::always_inline]] static inline bool Contains(const Volume* volume, EntityWorld* world, const AudioVec3* pos) {
    const Collider* collider = (const Collider*)FindTypedEntityEven(world, volume->mCollider, kTypeCollider);
    if (!collider)
        return false;
    ShapeFrame frame(volume->mEntity->mPlace);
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
    for (const TSharedPtr<ComponentList<Volume>>& list : *ListsOf<Volume>(world, kVolumeList)) {
        if (!list.mPtr)
            continue;
        for (Volume *volume = list.mPtr->mFirst, *next; volume; volume = next) {
            next = volume->mNext;
            if (Contains(volume, world, &pos))
                return true;
        }
    }
    return false;
}
