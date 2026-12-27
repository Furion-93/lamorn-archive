// build-flags: -fno-builtin-memcpy
// Creates the entities of every entry of a list and puts them at the given places in turn. An entry can create several
// entities; the last one is the one that is placed and counts as the result. Entities that were created together are
// linked with each other, then the one who asked is told, and the room takes them over. A room that isn't running
// gets them only while it is being loaded. Names are guesses.
// M (equiv --real --no-step-in --native 0x710026DFF8,0x710026E1E0,0x710019A0D0,0x7100E8DD3C,0x710122CFE4
// over tools/synth/SpawnGroup2DE678.py: REAL-EQUAL, 82 %/77 % covered; 16 of 17 executed mutants caught,
// 1 inconclusive); ~420 lines differ.
#include "util/Heap.h"
#include "util/KeyedSharedPtr.h"
#include "util/SharedPtr.h"
#include "world/RoomManager.h"
#include "world/Spawner.h"

static constexpr u32 kEntityClass = 0x749749F1;

void* operator new[](size_t size, const char* tag, void* heap);  // 0x71000227C0

// pointers that live inline up to 16 entries and move to the heap past that
struct PtrList;
void GrowInline(PtrList* v, u64 n) __asm__("_Z10Init19A0D0P9Obj19A0D0m");
struct PtrHeap {
    s32 mCount;
    s32 mCapacity;
    void** mData;
};
void InsertIntoHeap(PtrHeap* h, void** pos, s64 n, void* const* first) __asm__("_Z10Init2DF49CP9Obj2DF49Cmmm");

struct PtrList {
    s32 mCount;          // 0x00
    bool mOnHeap;        // 0x04
    s32 mInlineCount;    // 0x08
    void* mInline[16];   // 0x10
    PtrHeap mHeap;  // 0x90
    void** mData;         // 0xA0

    PtrList()
        : mCount(0), mOnHeap(false), mInlineCount(0), mHeap{0, 0, nullptr}, mData(mInline) {}
    ~PtrList() { HeapFree(mHeap.mData); }

    [[gnu::always_inline]] void Reserve(u64 n) {
        GrowInline(this, n);
        if (mOnHeap) {
            if (n > (u64)(s64)mHeap.mCapacity) {
                void** p = n * 8 ? (void**)operator new[](n * 8, "NA(0)", nullptr) : nullptr;
                void** src = mHeap.mData;
                for (s64 k = 0, c = mHeap.mCount; k < c; k++)
                    p[k] = src[k];
                Free(mHeap.mData);
                mHeap.mData = p;
                mHeap.mCapacity = n;
            }
            mData = mHeap.mData;
        }
    }
    [[gnu::always_inline]] void Append(void* const* src, s64 n) {
        u64 need = (s64)mCount + n;
        s32 cap = mOnHeap ? mHeap.mCapacity : 16;
        if (need > (u64)(s64)cap) {
            u64 c = (s64)(s32)((u32)n > (u32)(cap * 2) ? (u32)n : (u32)(cap * 2));
            while (c < need)
                c *= 2;
            Reserve(c);
        }
        s32 old = mCount;
        mCount = n + old;
        GrowInline(this, n + old);
        if (mOnHeap) {
            InsertIntoHeap(&mHeap, mHeap.mData + old, n, src);
            mData = mHeap.mData;
        } else if (old >= 0 && n != 0 && old <= mInlineCount) {
            if (old != mInlineCount) {
                for (s64 k = mInlineCount - 1; k >= old; k--)
                    mInline[k + n] = mInline[k];
            }
            for (s64 k = 0; k < n; k++)
                mInline[old + k] = src[k];
            mInlineCount += n;
        }
    }
};
static_assert(sizeof(PtrList) == 0xA8);

void ReserveHandles(EntityHandles* handles, s64 count) __asm__("Fn_710026E1E0");
void AddHandle(EntityHandles* handles, const u32* handle) __asm__("Fn_710026DFF8");

struct SpawnEntry {
    u8 _00[0x10];
};
struct SpawnEntries {
    s32 mCount;         // 0x00
    SpawnEntry* mData;  // 0x08
};

struct HandleSpan {
    u32* mData;
    s64 mCount;
};

// what the one who asked wants to have called
struct SpawnCallback {
    struct Target;

    bool IsSet() const { return mTarget || mFunction || mExtra; }

    Target* mTarget;                                                       // 0x00
    void (Target::*mFunction)(EntityWorld*, SpawnParams*, HandleSpan*);  // 0x08
    void* mExtra;                                                          // 0x18
};

// what an entity gets when it is activated, here without a sender
struct ActivateInfo {
    ActivateInfo() : mGuid(~0ull), mSender(~0u), mHasMatrix(false), mUnk40(0), mPayload(TKeyedPtr<void>()) {}

    u64 mGuid;                 // 0x00
    u32 mSender;               // 0x08
    Matrix34 mMatrix;          // 0x0C
    bool mHasMatrix;           // 0x3C
    u64 mUnk40;                // 0x40
    TKeyedPtr<void> mPayload;  // 0x48
};

void Create(void* factory, EntityWorld* world, Room* room, u32 kind, SpawnParams* params, SpawnEntry* entry,
            bool unk85, bool isSilent, PtrList* out) __asm__("Fn_71002DED6C");  // 0x71002DED6C
void ResolveLinks(PtrList* entities, u32 force, u32 init) __asm__("fn_71002E0420");  // 0x71002E0420
void AddEntities(void* list, EntityWorld* world, void* owner, HandleSpan* handles) __asm__("Fn_71004142F4");
void ActivateEntity(EntityInfo* entity, EntityWorld* world, ActivateInfo* info, u32 flag) __asm__("Fn_710044ECE4");
void InsertHandles(HandleList* list, u32* pos, s64 count, u32* handles) __asm__("Fn_71002DF2CC");
void AddSpawned(void* spawned, EntityWorld* world, EntityHandles* handles) __asm__("Fn_71002DF148");

void SpawnEntities(Room* room, EntityWorld* world, SpawnEntries* entries, PlaceList* places,
                   SpawnParams* params, SpawnCallback* callback, HandleList* out) __asm__("fn_71002DE678");

// 0x71002DE678
void SpawnEntities(Room* room, EntityWorld* world, SpawnEntries* entries, PlaceList* places,
                   SpawnParams* params, SpawnCallback* callback, HandleList* out) {
    PtrList all;
    EntityHandles handles;
    ReserveHandles(&handles, entries->mCount);
    if (entries->mCount != 0) {
        s32 nextPlace = 0;
        for (SpawnEntry* entry = entries->mData; entry != entries->mData + entries->mCount; entry++) {
            s32 numPlaces = places->mCount;
            OptionalMatrix34 place;
            place.mValid = false;
            if (nextPlace < numPlaces) {
                memcpy(&place.mMatrix, &places->mData[nextPlace], sizeof(Matrix34));
                nextPlace++;
                place.mValid = true;
                if (nextPlace == numPlaces)
                    nextPlace = 0;
            }
            PtrList created;
            if (room->mLoader || room->mState == Room::kRunning) {
                Create(room->mFactory, world, room, params->mKind, params, entry, params->mUnk85, params->mIsSilent,
                       &created);
                if (created.mCount == 0)
                    continue;
                EntityBase* last = (EntityBase*)created.mData[created.mCount - 1];
                if (last && last->GetTypeId() == kEntityClass)
                    PlaceSpawned(&room->mSeed, (MatrixOwner*)last, &place, params);
            }
            if (created.mCount == 0)
                continue;
            all.Append(created.mData, created.mCount);
            AddHandle(&handles, &((EntityBase*)all.mData[all.mCount - 1])->mHandle);
        }
    }
    if (handles.mCount > 1)
        ResolveLinks(&all, params->mMode, 0);

    HandleSpan span = {handles.mData, handles.mCount};
    if (callback->IsSet())
        (callback->mTarget->*callback->mFunction)(world, params, &span);
    if (RoomLoader* loader = room->mLoader) {
        TSharedPtr<Room> target = RoomsOf(world)->FindByNumber(&loader->mRoomId);
        AddEntities(loader->mEntities, world, target.mPtr, &span);
    } else {
        AddEntities(room->mEntities, world, room, &span);
    }

    if (!params->mIsSilent && params->mMode == SpawnParams::kActivates) {
        for (u32 *it = handles.mData, *end = it + handles.mCount; it != end; it++) {
            u32 handle = *it;
            if (handle == 0xFFFFFFFF)
                continue;
            CEntityComponent* component = (CEntityComponent*)world->mEntries[handle & 0x1FFFF].mEntity;
            if (!component || component->mId != handle || (component->mFlags & 6) != 2 || !component->mEntity)
                continue;
            ActivateInfo info;
            ActivateEntity(component->mEntity, world, &info, 1);
        }
    }
    InsertHandles(out, out->mHandles + out->mCount, handles.mCount, handles.mData);
    AddSpawned(room->mSpawned, world, &handles);
}
