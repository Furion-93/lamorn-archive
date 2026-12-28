// Loads and removes rooms for a part of a frame: the time that is left of it, at least `minTime`. First the game is
// told which of the rooms it waits for have come. Then the rooms on their way out are taken apart step by step, and
// what is left goes to those that are being loaded. 0x71000815D8 calls it with at least 0.75 ms and mode 1,
// 0x7100BB4A2C with what is left and mode 0. Names are guesses.
#include "math/Vectors.h"
#include "memory/Alloc.h"
#include "res/AppResources.h"
#include "util/Heap.h"
#include "util/RefCounted.h"
#include "util/VirtualSlots.h"
#include "world/RoomManager.h"
#include "nn/os.h"

extern AppResources* gAppResources;  // 0x7101874DD8
extern const f32 kTickToSeconds __asm__("g_710182A050");

// something of the world whose class is not known
class WorldPart : public VirtualSlots<17> {
public:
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

// 0x71004E0EEC, tells the game with event 27 and takes the room off the list
void ReportAwaitedRoom(LoadingWorld* world, RoomId* id) __asm__("Fn_71004E0EEC");
void UnloadStep(Room* room, LoadingWorld* world, f32 time) __asm__("Fn_71004DEC1C");  // 0x71004DEC1C
void UpdateTasks(TaskGroup* tasks) __asm__("_Z10Init275A90P9Obj275A90");              // 0x7100275A90
void LoadRooms(RoomManager* rooms, LoadingWorld* world, u32 mode, f32 time) __asm__("fn_71002AC390");

void UpdateRooms(LoadingWorld* world, FrameTime* frame, u32 mode, f32 minTime)
    __asm__("_Z17UpdateBudget81600P11System81600P10Frame81600jf");

// 0x7100081600
void UpdateRooms(LoadingWorld* world, FrameTime* frame, u32 mode, f32 minTime) {  // hot
    s64 begin = nn::os::GetSystemTick().value;
    f32 limit = frame->mLimit;
    f32 sinceStart = kTickToSeconds * (f32)(nn::os::GetSystemTick().value - frame->mStart);
    f32 used = sinceStart - frame->mNotCounted;
    f32 time = vec::Max(minTime, vec::Max(0.0f, limit - used));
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
        s64 start = nn::os::GetSystemTick().value;
        const RoomList& unloading = rooms->mLists[RoomManager::kUnloading];
        RoomNode* node = unloading.mBegin;
        if (node != unloading.mEnd) {
            f32 left = time;
            for (;;) {
                UnloadStep(node->mRoom.mPtr, world, left);
                s64 now = nn::os::GetSystemTick().value;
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
    f32 spent = kTickToSeconds * (f32)(nn::os::GetSystemTick().value - begin);
    f32 left = vec::Max(0.0f, time - spent);
    if (left <= 0.0f)
        return;
    LoadRooms(loading->mRooms, world, mode, left);
}
