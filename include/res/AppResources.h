#pragma once
// What loading needs for as long as the game runs: where the assets are, the loader, their names, the heaps they go
// to and the tasks that load them. One object, behind MainLoop::mAppRes.mData (created by LoadAppResources,
// 0x7100AE2700). Layout from ReleaseAppResources (0x7100E44BB4) and FinishAppResources (0x7100E44DA0); names are
// guesses. The TUniquePtr members are instantiated in the original right after those two functions
// (0x7100E44CA8..0x7100E44F38).
#include "main/MainLoop.h"
#include "util/Heap.h"
#include "util/SharedHandle.h"
#include "util/String.h"
#include "util/UniquePtr.h"

// owned objects, only their destructors are known (they only destroy members)
// a shared handle (util/SharedHandle.h layout) whose weak release is out of line
struct AppResUnk00Unk08 {
    ~AppResUnk00Unk08();  // 0x7100E459CC
    void ReleaseWeak();   // 0x71009357BC

    SharedControl* mControl;
    void* mObject;
};
struct AppResUnk00Unk18Item {
    ~AppResUnk00Unk18Item();  // 0x7100E45950
    u64 unk00[2];
};
// up to six items and a reader/writer lock
struct AppResUnk00Unk18 {
    ~AppResUnk00Unk18();  // 0x7100E45730

    s32 mCount;                          // 0x00
    union {
        AppResUnk00Unk18Item mItems[6];  // 0x08, only the first mCount are constructed
    };
    u8 mLock[0x30];                      // 0x68, nn::os::ReaderWriterLockType
};
SIZE_ASSERT(AppResUnk00Unk18, 0x98);
// a weak handle; the placeholder name is what the auto thunk at 0x710014D810 calls
struct AppResUnk00UnkB0 {
    ~AppResUnk00UnkB0() __asm__("Fn_710014D814");  // 0x710014D814
    AppResUnk00UnkB0& Assign(const SharedHandle& handle) __asm__("Fn_7100981A50");  // 0x7100981A50, an auto thunk jumps to it

    SharedControl* mControl;
    void* mObject;  // 0xB8
};
// knows the assets: of what kind one is, how it is loaded (behind gResourceFactory)
struct AppResUnk00 : public HeapObject {
    AppResUnk00();   // 0x7100935664
    ~AppResUnk00();  // 0x7100E45700

    u64 unk00;
    AppResUnk00Unk08 mUnk08;   // 0x08
    AppResUnk00Unk18 mUnk18;   // 0x18
    AppResUnk00UnkB0 mLoader;  // 0xB0, weak
};
OFFSET_ASSERT(AppResUnk00, mLoader, 0xB0);

struct AppResBuffer {
    ~AppResBuffer() { Free(mData); }
    void* mData;
};
struct AppResUnk18Base {
    ~AppResUnk18Base();  // 0x71006FDCAC
    u8 unk00[0x10];
};
struct AppResUnk18Unk10 {
    ~AppResUnk18Unk10();  // 0x7100EA5138
    u8 unk00[0x10];
};
struct AppResUnk18Unk48Item {
    ~AppResUnk18Unk48Item();  // 0x7100BB3BF0
    u8 unk00[0x90];
    TRef<RefCounted> mUnk90;
    u8 unk98[8];
    TRef<RefCounted> mUnkA0;
    u8 unkA8[8];
    AppResBuffer mUnkB0;
    u8 unkB8[8];
    AppResBuffer mUnkC0;
    u8 unkC8[0x30];
    AppResBuffer mUnkF8;
};
SIZE_ASSERT(AppResUnk18Unk48Item, 0x100);
// count, capacity, items (Free is a call)
struct AppResUnk18Unk48 {
    ~AppResUnk18Unk48();  // 0x7100EA5BFC

    s32 mCount;
    s32 mCapacity;
    AppResUnk18Unk48Item* mItems;
    u8 unk10[0x10];
};
struct AppResUnk18Unk68Item {
    ~AppResUnk18Unk68Item() __asm__("Fn_710041D920");  // 0x710041D920, an auto thunk jumps to it
    u8 unk00[0x20];
};
struct AppResUnk18Unk68 {
    ~AppResUnk18Unk68();  // 0x7100EA5BAC

    s32 mCount;
    s32 mCapacity;
    AppResUnk18Unk68Item* mItems;
    u8 unk10[8];
};
class AppResUnk18Object {
public:
    virtual ~AppResUnk18Object();
};
// owning pointer to an AppResUnk18Object, inline destructor
struct AppResUnk18ObjectOwner {
    ~AppResUnk18ObjectOwner() {
        if (AppResUnk18Object* ptr = mPtr) {
            mPtr = nullptr;  // cold
            delete ptr;  // cold
        }
    }
    AppResUnk18Object* mPtr;
};
// a heap block freed with the inline owner lookup
struct AppResHeapBuffer {
    ~AppResHeapBuffer() { HeapFree(mData); }
    void* mData;
};
struct AppResUnk18Unk90 {
    ~AppResUnk18Unk90();  // 0x7100EA5084

    AppResUnk18ObjectOwner mOwned;  // 0x00
    ResHandle mHandle;              // 0x08
    u64 unk18;
    AppResHeapBuffer mBuffer;       // 0x20
};
// the names of the assets; also the rooms that are registered (res/TypeRegistry.h, game/GameLoaderLoad.cpp)
struct AppResUnk18 : public AppResUnk18Base, public HeapObject {
    AppResUnk18();   // 0x71009A5360
    ~AppResUnk18();  // 0x7100EA5028

    AppResUnk18Unk10 mUnk10;  // 0x10
    AppResUnk18Unk10 mUnk20;  // 0x20
    u8 unk30[0x10];
    AppResBuffer mUnk40;      // 0x40
    AppResUnk18Unk48 mUnk48;  // 0x48
    AppResUnk18Unk68 mUnk68;  // 0x68
    AppResBuffer mUnk80;      // 0x80
    u64 unk88;
    AppResUnk18Unk90 mUnk90;  // 0x90
};
OFFSET_ASSERT(AppResUnk18, mUnk90, 0x90);
SIZE_ASSERT(AppResUnk18, 0xB8);
struct HeapFreeQueues;  // res/HeapSet.h
struct HeapSet;         // res/HeapSet.h
struct TaskGroup;       // res/TaskGroup.h

// the same as AssetRef (game/AssetRef.h): its destructor is the same function. A type of its own because the names of
// the functions that take one are made from it.
struct AppResUnk90 {
    AppResUnk90() = default;
    explicit AppResUnk90(void* arg);  // 0x7100912284
    ~AppResUnk90() __asm__("Fn_7100019F00");  // 0x7100019F00, an auto thunk jumps to it

    void* mObj;  // 0x00, an AssetObject
    u8 mLocked;  // 0x08
};

// drops the lock on an asset that an AppResUnk90 has
void ReleaseTaskItem(void* item);  // 0x7100376380

// count, capacity, items
struct AppResUnk90Array {
    ~AppResUnk90Array();  // 0x7100376460

    s32 mCount;
    s32 mCapacity;
    AppResUnk90* mItems;
};

struct TrackedTaskJobUnk20 : public HeapObject {
    ~TrackedTaskJobUnk20();  // 0x7100376300

    AppResUnk90 mUnk00;       // 0x00
    AppResUnk90Array mItems;  // 0x10
};

// 1 byte
struct AppResUnk20 {
    explicit AppResUnk20(int unk);  // 0x71009C27F0
    u8 unk00;
};
// 0x1C bytes
struct AppResUnk80 {
    AppResUnk80() : unk00(0), unk04(0), unk08(0), unk10(0), unk18(0) {}
    u32 unk00;
    u16 unk04;
    u64 unk08;
    u64 unk10;
    u8 unk18;
};
// 0x10 bytes at +0xB0
struct AppResUnkB0 {
    AppResUnkB0(void* value, void* block) : mValue(value), mBlock(block) {}
    AppResUnkB0(const AppResUnkB0& other);  // not trivial: returned in x8
    void* mValue;
    void* mBlock;
};
AppResUnkB0 MakeAppResUnkB0();  // 0x7100BA58C0

struct AppResources {
    TUniquePtr<AppResUnk00> mAssets;         // 0x00
    SharedHandle mLoader;                    // 0x08, a Loader
    TUniquePtr<AppResUnk18> mAssetNames;     // 0x18
    AppResUnk20* mUnk20;                     // 0x20
    ResHandle mUnk28;                        // 0x28
    ResHandle mUnk38;                        // 0x38
    ResHandle mUnk48;                        // 0x48, cleared by MainLoop::Run
    void* mUnk58;                            // 0x58, a 1-byte block
    u64 mUnk60;
    TUniquePtr<HeapFreeQueues> mFreeQueues;  // 0x68
    TUniquePtr<HeapSet> mHeaps;              // 0x70
    TUniquePtr<TaskGroup> mTasks;            // 0x78
    AppResUnk80* mUnk80;                     // 0x80
    void* mUnk88;                            // 0x88, 0x90 cleared bytes
    AppResUnk90 mHeldAsset;                  // 0x90, only when mHasHeldAsset is set
    u8 mHasHeldAsset;                        // 0xA0
    u8 unkA1[7];
    u32 mUnkA8;                              // 0xA8
    AppResUnkB0 mUnkB0;                      // 0xB0

    explicit AppResources(App* app);  // 0x7100AE2778
};
SIZE_ASSERT(AppResources, 0xC0);
OFFSET_ASSERT(AppResources, mUnk28, 0x28);
OFFSET_ASSERT(AppResources, mUnk48, 0x48);
OFFSET_ASSERT(AppResources, mFreeQueues, 0x68);
OFFSET_ASSERT(AppResources, mHeldAsset, 0x90);
OFFSET_ASSERT(AppResources, mHasHeldAsset, 0xA0);

// singletons owned by AppResources, cleared by FinishAppResources
struct ResourceFactory;
// the first two are AppResources::mAssets, the last two its loader (also declared as gAssetLoader, res/AssetRequest.h)
extern ResourceFactory* gResourceFactory;  // 0x7101874DF0
extern void* gAssets __asm__("gUnk74D48");  // 0x7101874D48
extern void* gLoaderObject __asm__("gUnk747F0");  // 0x71018747F0
struct Loader;
extern Loader* gLoader;                    // 0x7101874E00

// one step of waiting for background work: pump the loader, update the fade and the systems, yield
void WaitStep();  // 0x7100E44C90

void BindAppResources(void* res);     // 0x7100854F88
void ReleaseAppResources(void* res);  // 0x7100E44BB4
void FinishAppResources(void* res);   // 0x7100E44DA0
