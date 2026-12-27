// Loads and removes rooms for a part of a frame: the time that is left of it, at least `minTime`. First the game is
// told which of the rooms it waits for have come. Then the rooms on their way out are taken apart step by step, and
// what is left goes to those that are being loaded. 0x71000815D8 calls it with at least 0.75 ms and mode 1,
// 0x7100BB4A2C with what is left and mode 0. Names are guesses.
#include "res/AppResources.h"
#include "util/Heap.h"
#include "util/RefCounted.h"
#include "world/RoomManager.h"

extern ENGINE_API RefCounted gEmptyKeyedObject;  // GOT entry 0x7101822E08
extern AppResources* gAppResources;  // 0x7101874DD8
extern const f32 kTickToSeconds __asm__("g_710182A050");

s64 GetSystemTick() __asm__("_ZN2nn2os13GetSystemTickEv");

// something of the world whose class is not known
class WorldPart {
public:
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual void Unk20();
    virtual void Unk28();
    virtual void Unk30();
    virtual void Unk38();
    virtual void Unk40();
    virtual void Unk48();
    virtual void Unk50();
    virtual void Unk58();
    virtual void Unk60();
    virtual void Unk68();
    virtual void Unk70();
    virtual void Unk78();
    virtual void Unk80();
    virtual bool CanReportRooms(EntityWorld* world);  // +0x88
};

// 0x6F0260 of the world
struct RoomLoading {
    RoomManager* mRooms;  // 0x000
    u8 _008[8];
    WorldPart* mPart;  // 0x010
    u8 _018[0x6B0 - 0x18];
    s32 mAwaitedCount;     // 0x6B0
    s32 mAwaitedCapacity;  // 0x6B4
    RoomId* mAwaited;      // 0x6B8, the rooms the game waits for
};
struct LoadingWorld {
    u8 _00[0x6F0260];
    RoomLoading mLoading;  // 0x6F0260
};

struct FrameTime {
    u8 _00[8];
    f32 mNotCounted;  // 0x08, seconds
    f32 mLimit;       // 0x0C, seconds
    s64 mStart;       // 0x10, ticks
};

void* operator new[](size_t size, const char* tag, void* heap);  // 0x71000227C0
// 0x71004E0EEC, tells the game with event 27 and takes the room off the list
void ReportAwaitedRoom(LoadingWorld* world, RoomId* id) __asm__("Fn_71004E0EEC");
void UnloadStep(Room* room, LoadingWorld* world, f32 time) __asm__("Fn_71004DEC1C");  // 0x71004DEC1C
void UpdateTasks(TaskGroup* tasks) __asm__("_Z10Init275A90P9Obj275A90");              // 0x7100275A90
void LoadRooms(RoomManager* rooms, LoadingWorld* world, u32 mode, f32 time) __asm__("fn_71002AC390");

[[gnu::always_inline]] static inline f32 Max(f32 a, f32 b) {
    return a - b >= 0.0f ? a : b;
}

void UpdateRooms(LoadingWorld* world, FrameTime* frame, u32 mode, f32 minTime)
    __asm__("_Z17UpdateBudget81600P11System81600P10Frame81600jf");

// 0x7100081600
void UpdateRooms(LoadingWorld* world, FrameTime* frame, u32 mode, f32 minTime) {  // hot
    s64 begin = GetSystemTick();
    f32 limit = frame->mLimit;
    f32 sinceStart = kTickToSeconds * (f32)(GetSystemTick() - frame->mStart);
    f32 used = sinceStart - frame->mNotCounted;
    f32 time = Max(minTime, Max(0.0f, limit - used));
    if (time <= 0.0f)
        return;
    RoomLoading* loading = &world->mLoading;
    if (loading->mPart->CanReportRooms((EntityWorld*)world)) {
        s32 n = loading->mAwaitedCount;
        if (n != 0) {
            RoomManager* rooms = loading->mRooms;
            // a copy, reporting a room changes the list
            s32 capacity = loading->mAwaitedCapacity;
            RoomId* awaited =
                capacity != 0 ? (RoomId*)operator new[]((s64)capacity * sizeof(RoomId), "NA(0)", nullptr) : nullptr;
            const RoomId* src = loading->mAwaited;
            for (s64 i = 0; i != n; i++)
                awaited[i] = src[i];
            for (RoomId* id = awaited; id != awaited + n; id++) {
                Room* room = nullptr;
                RefCounted* owner = &gEmptyKeyedObject;
                const RoomList& list = rooms->mLists[RoomManager::kLoading];
                for (RoomNode* node = list.mBegin; node != list.mEnd; node = node->mNext) {
                    if (node->mRoom.mPtr->mAsset.lo == id->lo && node->mRoom.mPtr->mAsset.hi == id->hi) {
                        room = node->mRoom.mPtr;
                        owner = node->mRoom.mOwner;
                        break;
                    }
                }
                owner->AddRef();
                owner->Release();
                if (!room || (room->mLoader && room->mLoader->mStep == RoomLoader::kDone))
                    ReportAwaitedRoom(world, id);
            }
            HeapFree(awaited);
        }
    }
    if (time > 0.0f) {
        RoomManager* rooms = loading->mRooms;
        s64 start = GetSystemTick();
        const RoomList& unloading = rooms->mLists[RoomManager::kUnloading];
        RoomNode* node = unloading.mBegin;
        if (node != unloading.mEnd) {
            f32 left = time;
            for (;;) {
                UnloadStep(node->mRoom.mPtr, world, left);
                s64 now = GetSystemTick();
                node = node->mNext;
                if (node == unloading.mEnd)
                    break;
                f32 spent = kTickToSeconds * (f32)(now - start);
                left = time - spent;
                if (left <= 0.0f)
                    break;
            }
        }
        UpdateTasks(gAppResources->mTasks.mPtr);
    }
    f32 spent = kTickToSeconds * (f32)(GetSystemTick() - begin);
    f32 left = Max(0.0f, time - spent);
    if (left <= 0.0f)
        return;
    LoadRooms(loading->mRooms, world, mode, left);
}
