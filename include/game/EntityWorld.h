#pragma once
// The world with its entities, as far as it is known (StateContext is the same object, src/game/FlowHost975BCC.cpp has
// its constructor): entities are found by a handle whose low 17 bits index a table of 16-byte entries at +0x570160 (the
// entry must hold an entity with the same handle), second-level records by a handle whose low 11 bits index a table
// behind +0x6F02B8. Names are guesses.
#include "game/EntityHandle.h"
#include "types.h"

namespace phys {
struct World;
}

// what every entity and every component of one begins with
struct EntityHead {
    virtual void Unk00();
    virtual void Unk08();
    virtual u32 GetTypeId();     // +0x10, a kType... of game/ComponentTypes.h
    virtual u32 GetClassType();  // +0x18, the class the type belongs to (ComponentClassId there)
    u8 mUnk08[8];
    struct ComponentDef* mDef;  // 0x10, see ui/Component.h
    u32 mHandle;                // 0x18
    u8 mFlags;                  // 0x1C, bits 1..2 hold the state (2 = alive), see game/EntityHandle.h
};

// A component. For an entity itself, and for a component whose own fields are known, the parts after the head differ:
// those are structs of their own that begin with EntityHead.
struct EntityBase : EntityHead {
    u8 mUnk1D[3];
    union {
        struct Entity* mEntity;     // 0x20, that the component belongs to
        struct ParamSet* mParams;  // the same, as generated code knows it
    };
    u8 mUnk28[8];
    void* mProps;             // 0x30, the properties from the game's data
    u8 mUnk38[0x140 - 0x38];
    u32 mLinkHandle;          // 0x140, handle of the entity's body in the physics
};

struct EntityEntry {
    static constexpr u32 kNone = 0x1FFFF;

    EntityBase* mEntity;
    u32 mPrev;  // 0x08, the live entities are linked in the order in which they were added: their entries, or kNone
    u32 mNext;  // 0x0C
};

// phys::World (physics/Physics.h) for code that only wants to know whether a body is there: each begins with its handle
struct RecordTable {
    u8 mUnk00[0x10];
    u32* mRecords[1];  // 0x10, indexed by the low 11 bits of a handle
};

// EntityWorld::mObjectTable, what the finders by key take; as a map see world/ComponentTable.h
struct EntityTable {
    u8 mUnk00[0x570128];
    EntityEntry mEntries[1];  // 0x570128, indexed by handle & 0x1FFFF: EntityWorld::mEntries
};

struct EntityWorld {
    static constexpr s32 kReady = 11;  // mPhase

    const void* mVtable;       // 0x00
    s32 mKind;                 // 0x08
    u8 mUnk0C[4];
    void* mShared;             // 0x10
    u8 mUnk18[0x38 - 0x18];
    u8 mObjectTable[0x570160 - 0x38];  // 0x38, an EntityTable
    EntityEntry mEntries[1];           // 0x570160, the real length is not known (indexed by handle & 0x1FFFF)
    u8 mUnk570170[0x6F0170 - 0x570170];
    s32 mNumComponentLists;           // 0x6F0170
    s32 mComponentListCapacity;
    void* mComponentLists;            // 0x6F0178, the components by class, see ListsOf in world/ComponentLists.h
    u8 mEvents[0x6F0260 - 0x6F0180];  // 0x6F0180, those that wait for a later step
    struct RoomManager* mRooms;       // 0x6F0260, see world/RoomManager.h
    EntityBase* mPlayer;              // 0x6F0268, a component of the player
    struct WorldUpdater* mUpdater;    // 0x6F0270, a shared pointer, see world/WorldUpdate.h
    class RefCounted* mUpdaterOwner;
    void* mDrawContext;    // 0x6F0280
    void* mUnk6F0288;
    void* mUnk6F0290;
    void* mView;           // 0x6F0298
    void* mModelSwitches;  // 0x6F02A0
    u8 mUnk6F02A8[0x6F02B8 - 0x6F02A8];
    RecordTable* mRecords;                  // 0x6F02B8, see GetPhysics
    u8 _6F02C0[8];
    struct CollisionSettings* mCollision;   // 0x6F02C8
    void* mSaveRequest;                     // 0x6F02D0, null when none waits, see game/GameSession.h
    void* mUnk6F02D8;
    struct WorldClock* mClock;              // 0x6F02E0
    struct SceneVolumes* mVolumes;          // 0x6F02E8
    struct EffectTable* mEffects;           // 0x6F02F0, see effect/EffectVariables.h
    void* mUnk6F02F8;
    u8 _6F0300[8];
    void* mUnk6F0308;
    u8 mInput[0x6F0480 - 0x6F0310];         // 0x6F0310, how the devices are used
    u8 mInputDevices[0x6F0910 - 0x6F0480];  // 0x6F0480, see game/GameFlowInput.h
    s32 mAwaitedRoomCount;                  // 0x6F0910
    s32 mAwaitedRoomCapacity;               // 0x6F0914
    struct RoomId* mAwaitedRooms;           // 0x6F0918, those the game waits for
    bool mIsUpdating;                       // 0x6F0920, during a step; values are changed by chance only then
    bool mUnk6F0921;
    bool mSaveFailed;                       // 0x6F0922
    u32 mFrame;                             // 0x6F0924, counts up
    u8 mFreezesAnimations;                  // 0x6F0928, a guess; set for a step of mode 1 (world/WorldUpdate.h)
    u8 mUnk6F0929[0x6F0934 - 0x6F0929];
    s32 mPhase;                             // 0x6F0934, up to kReady

    EntityTable* GetTable() { return (EntityTable*)mObjectTable; }

    // null until it is first used, see physics/Physics.h
    phys::World* GetPhysics() const { return (phys::World*)mRecords; }

    // the live component with a handle when it is of the given class; the class is asked twice, like in the original
    EntityBase* Find(u32 handle, u32 type) {
        if (handle == kNullHandle)
            return nullptr;  // inline-cold
        EntityBase* e = mEntries[SlotOf(handle)].mEntity;
        if (!IsAliveAs(e, handle))
            return nullptr;  // inline-cold
        if (e->GetTypeId() != type || e->GetTypeId() != type)
            return nullptr;  // inline-cold
        return e;
    }
};
static_assert(__builtin_offsetof(EntityWorld, mComponentLists) == 0x6F0178);
static_assert(__builtin_offsetof(EntityWorld, mRooms) == 0x6F0260);
static_assert(__builtin_offsetof(EntityWorld, mView) == 0x6F0298);
static_assert(__builtin_offsetof(EntityWorld, mClock) == 0x6F02E0);
static_assert(__builtin_offsetof(EntityWorld, mFrame) == 0x6F0924);
static_assert(__builtin_offsetof(EntityWorld, mPhase) == 0x6F0934);

struct WorldClock {
    // a number under a key, probably one of the reasons why time runs slower
    struct Value {
        u32 mKey;    // 0x00
        u8 _04[0xC];
        f32 mValue;  // 0x10
        u8 _14[0x2C];
    };

    f32 mScale;        // 0x00, a guess
    f32 mStep;         // 0x04, seconds since the last step
    s32 mNumValues;    // 0x08
    u8 _0C[4];
    Value mValues[1];  // 0x10
};

// The lookups by handle, in a world, a table or its entries. T is what the caller knows the entity or component to be.
[[gnu::always_inline, gnu::nodebug]] inline const EntityEntry* EntriesOf(const EntityEntry* entries) {
    return entries;
}
[[gnu::always_inline, gnu::nodebug]] inline const EntityEntry* EntriesOf(const EntityTable* table) {
    return table->mEntries;
}
[[gnu::always_inline, gnu::nodebug]] inline const EntityEntry* EntriesOf(const EntityWorld* world) {
    return world->mEntries;
}

// what stands in the place of a handle, without a check that it is still the one meant
template <class T = EntityBase, class Table>
[[gnu::always_inline, gnu::nodebug]] inline T* EntityAt(Table* table, u32 handle) {
    return (T*)EntriesOf(table)[SlotOf(handle)].mEntity;
}

// the one with this handle when it is alive, null otherwise; for a handle that is known not to be kNullHandle
template <class T = EntityBase, class Table>
[[gnu::always_inline, gnu::nodebug]] inline T* LiveAtNonNull(Table* table, u32 handle) {
    EntityBase* e = EntriesOf(table)[SlotOf(handle)].mEntity;
    if (!IsAliveAs(e, handle))
        return nullptr;
    return (T*)e;
}

// the same, also null for kNullHandle
template <class T = EntityBase, class Table>
[[gnu::always_inline, gnu::nodebug]] inline T* LiveAt(Table* table, u32 handle) {
    if (handle == kNullHandle)
        return nullptr;
    return LiveAtNonNull<T>(table, handle);
}

// the same when it also is of the type (a kType... of game/ComponentTypes.h)
template <class T = EntityBase, class Table>
[[gnu::always_inline, gnu::nodebug]] inline T* LiveOfType(Table* table, u32 handle, u32 type) {
    EntityBase* e = LiveAt(table, handle);
    if (!e || e->GetTypeId() != type)
        return nullptr;
    return (T*)e;
}

// the same when its type belongs to the class (ComponentClassId there)
template <class T = EntityBase, class Table>
[[gnu::always_inline, gnu::nodebug]] inline T* LiveOfClass(Table* table, u32 handle, u32 type) {
    EntityBase* e = LiveAt(table, handle);
    if (!e || e->GetClassType() != type)
        return nullptr;
    return (T*)e;
}

// the entity behind a handle when it is alive and of the given type (the type is asked twice, as in
// the original), null otherwise
inline EntityBase* FindTypedEntity(EntityWorld* world, u32 handle, u32 type) {
    if (handle == kNullHandle)
        return nullptr;
    EntityBase* e = world->mEntries[SlotOf(handle)].mEntity;
    if (IsAliveAs(e, handle) && e->GetTypeId() == type && e->GetTypeId() == type)
        return e;
    return nullptr;
}

// the same with the type asked once
inline EntityBase* FindTypedEntityOnce(EntityWorld* world, u32 handle, u32 type) {
    EntityBase* e;
    if (handle == kNullHandle || !(e = world->mEntries[SlotOf(handle)].mEntity) || e->mHandle != handle ||
        !IsAlive(e) || e->GetTypeId() != type)
        e = nullptr;  // cold
    return e;
}

// asked for its class instead of its type
// profile: _Z21FindTypedEntityOnce18P11EntityWorldjj
inline EntityBase* FindTypedEntityOnce18(EntityWorld* world, u32 handle, u32 type) {
    EntityBase* e;
    if (handle == kNullHandle || !(e = world->mEntries[SlotOf(handle)].mEntity) || e->mHandle != handle ||
        !IsAlive(e) || e->GetClassType() != type)
        e = nullptr;  // cold
    return e;
}

// FindTypedEntityOnce on the entry table itself (its address kept in a register across lookups)
inline EntityBase* FindTypedEntityOnceIn(EntityEntry* table, u32 handle, u32 type) {
    EntityBase* e;
    if (handle == kNullHandle || !(e = table[SlotOf(handle)].mEntity) || e->mHandle != handle ||
        !IsAlive(e) || e->GetTypeId() != type)
        e = nullptr;  // cold
    return e;
}

// FindTypedEntityOnce with the type asked twice (the 252-byte finders)
inline EntityBase* FindTypedEntityTwiceOnce(EntityWorld* world, u32 handle, u32 type) {
    EntityBase* e;
    if (handle == kNullHandle || !(e = world->mEntries[SlotOf(handle)].mEntity) || e->mHandle != handle ||
        !IsAlive(e) || e->GetTypeId() != type || e->GetTypeId() != type)
        e = nullptr;  // cold
    return e;
}

// the entity behind a handle when it is alive (no type check), null otherwise
inline EntityBase* FindAliveEntity(EntityWorld* world, u32 handle) {
    EntityBase* e = world->mEntries[SlotOf(handle)].mEntity;
    if (e && e->mHandle == handle && IsAlive(e))
        return e;
    return nullptr;
}

// the living entity with this handle, or null
EntityBase* FindAliveEntity(EntityTable* table, u64 handle)
    __asm__("_Z21FindAliveEntity31DF70P11EntityTablem");  // 0x710031DF70
// makes the physics world with the bodies and shapes, when it is asked for the first time
void CreatePhysics(EntityWorld* world) __asm__("Fn_710017316C");  // 0x710017316C
