// One time-sliced step of the game's boot sequence: a state machine (+0x20) that runs its states in order until
// 10000 ticks of the system clock have passed. It creates the input system, loads ProductionFlags (the INI file,
// its build stamp and variables), waits for the resource systems, loads the LoadingScreen / MiscData groups and
// the material shader hints, and posts the boot events to the queue. Names are guesses.
#include "game/AssetRef.h"
#include "main/GameSystem.h"
#include "memory/Alloc.h"
#include "util/Heap.h"
#include "util/HeapArray.h"
#include "util/String.h"
#include "util/UniquePtr.h"

extern "C" void* memset(void* dst, int c, size_t n);
extern "C" char* strncpy(char* dst, const char* src, size_t n);
extern "C" int __cxa_guard_acquire(u64* guard);
extern "C" void __cxa_guard_release(u64* guard);
namespace nn::os {
struct ReaderWriterLockType;
u64 GetSystemTick();
void AcquireReadLock(ReaderWriterLockType* lock);
void ReleaseReadLock(ReaderWriterLockType* lock);
}  // namespace nn::os

extern RefCounted gNullDirect __asm__("gNullResource");
extern const s64 gTickFrequency __asm__("g_710182A048");

// a shared handle {data, owner}; the moved-from one is left on the shared empty object
template <typename T>
struct BootHandle {
    void* mData;
    RefCounted* mObj;

    BootHandle(void* data, RefCounted* obj) : mData(data), mObj(obj) {}
    template <typename U>
    BootHandle(BootHandle<U>&& o) : mData(o.mData), mObj(o.mObj) {
        o.mData = nullptr;
        o.mObj = &gNullDirect;
        o.mObj->AddRef();
    }
    ~BootHandle() {
        if (__atomic_sub_fetch(&mObj->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
            mObj->Destroy();
    }
};
typedef BootHandle<void> Handle;

// what the handles hold: a table of rooms, a part the first two handlers share, and the event handlers of the boot
// sequence (the number is their order in the dispatcher, hexadecimal)
struct RoomTable;
struct HandlerPart;
struct Handler1;
struct Handler2;
struct Handler4;
struct Handler6;
struct Handler7;
struct Handler12;
struct Handler1B;

struct Item {
    virtual void V00();
    virtual void V08();
    virtual void V10();
    virtual void V18();
    virtual void V20();
    virtual void V28();
    virtual void V30();
    virtual void V38();
    virtual bool IsReady();  // +0x40
};
struct ItemSlot {
    Item* mItem;
    u64 mUnk08;
};
struct Bucket {
    s32 mCount;
    ItemSlot* mItems;
};
struct ResourceSys {
    u8 _00[0x18];
    s32 mBucketCount;    // 0x18
    u8 _1C[4];
    Bucket mBuckets[4];  // 0x20
    u8 _60[0x80 - 0x60];
    nn::os::ReaderWriterLockType* LockAt() { return (nn::os::ReaderWriterLockType*)((u8*)this + 0x80); }
};

struct AssetNames {
    virtual void V00();
    virtual void V08();
    virtual void V10();
    virtual void V18();
    virtual void V20();
    virtual void* Find(const char* name);  // +0x28
};
struct BootAssetLoader {
    virtual void V00();
    virtual void V08();
    virtual void V10();
    virtual void V18();
    virtual AssetRef Get(void* group);          // +0x20
    virtual AssetRef GetByName(const char* name);  // +0x28
    virtual void V30();
    virtual void V38();
    virtual void V40();
    virtual bool Has(void* group);              // +0x48
};

struct GroupLoad {
    enum { kLoaded = 5 };
    s32 mState;  // 0x00
};

struct IniFile {
    u8 _00[0x48];
    const char* mText;  // 0x48
    u64 mLength;        // 0x50
};

struct MaybeOwnedLoad {
    u8 mOwned;
    u8 _01[7];
    void* mPtr;
};

struct BuildInfo {
    u8 _00[0x14];
    char mName[0x40];  // 0x14
};

struct Context {
    u8 _00[0x28];
    ResHandle mLoadingScreen;  // 0x28
    u8 _38[0x48 - 0x38];
    ResHandle mMiscData;       // 0x48
    u8 _58[0x90 - 0x58];
    u8 mShaderHints[1];        // 0x90
};

struct AssetGroup {
    u8 _00[0x28];
    u8 mFlags;  // 0x28
};

struct OptU32 {
    u32 mValue;
    bool mHas;
};
struct OptF32 {
    f32 mValue;
    bool mHas;
};

struct Sender {
    u8 _00[0x20];
    InputSystem* mInput;  // 0x20
    u8 mSource[1];        // 0x28
};

struct Slice {
    const char* mData;
    u64 mUnk08;
    u64 mLength;
};

// the steps in their order (Boot::mState); kUnused… do nothing here
enum BootState : s32 {
    kCreateInput = 0,
    kOpenBuildStamp,
    kReadBuildStamp,
    kOpenFlags,
    kReadFlags,
    kLoadFirstResources,
    kWaitFirstResources,
    kFindLoadingScreen,
    kCreateGroupLoad,
    kWaitGroupLoad,
    kLoadLoadingScreen,
    kAddHandler2,
    kUnused12,
    kLoadResources,
    kWaitResources,
    kStepSystems,
    kUnused16,
    kUnused17,
    kFindMiscData,
    kLoadMiscData,
    kUnused20,
    kLoadShaderHints,
    kWaitBootMode,
    kAddGameHandlers,
    kAddGameHandlers24,
    kWaitDone,
    kFinished,
};

struct Boot {
    u8 _00[0x20];
    s32 mState;                      // 0x20, a BootState
    bool mDone;                      // 0x24, set from outside
    u8 _25[3];
    void* mParam;                    // 0x28
    TUniquePtr<InputSystem> mInput;  // 0x30
    Context* mContext;               // 0x38
    u8 _40[0x60 - 0x40];
    u8 mOwnedLoad[8];                // 0x60, a maybe-owned pointer: the flag, then the load state
    GroupLoad* mLoad;                // 0x68
    void* mIni[1];                   // 0x70
    u8 _78[0xB8 - 0x78];
    AssetRef mHints;                 // 0xB8
    bool mHasHints;                  // 0xC8
};

Event MakeEvent(s32 kind, s32 sub, const Handle* h) __asm__("_Z21MakeAddHandlerCommandiiRK7THandleI13IEventHandlerE");
BootHandle<RoomTable> MakeRoomTable() __asm__("Fn_71008D4C50");  // 0x71008D4C50
BootHandle<HandlerPart> MakeHandlerPart(const BootHandle<RoomTable>* a) __asm__("Fn_7100A47140");  // 0x7100A47140
BootHandle<Handler1B> MakeHandler1B(const BootHandle<HandlerPart>* b) __asm__("Fn_7100A07540");  // 0x7100A07540
// 0x71009D47F0
BootHandle<Handler4> MakeHandler4(const BootHandle<HandlerPart>* b, void* param) __asm__("Fn_71009D47F0");
BootHandle<Handler1> MakeHandler1() __asm__("Fn_710025CB10");  // 0x710025CB10
void ConstructHandler12(void* obj, void* param) __asm__("Fn_7100EB0608");  // 0x7100EB0608
void StartGameServices() __asm__("Fn_71006445A4");  // 0x71006445A4
BootHandle<Handler6> MakeHandler6(void* param) __asm__("Fn_7100A68E40");  // 0x7100A68E40
ResHandle MakeInputConfig() __asm__("Fn_7100BB3FDC");  // 0x7100BB3FDC
u32 FindFile(u8* found, const void* path, u32 kind, u32 flags) __asm__("Fn_71005B2F30");  // 0x71005B2F30
void ConstructIniLoader(void* obj, const void* path) __asm__("Fn_710030D160");  // 0x710030D160
void SetIniLoader(void* owner, void* obj) __asm__("Fn_71002FCA98");  // 0x71002FCA98
bool IsIniLoaded(IniFile* ini) __asm__("_Z10Init8B2F64P9Obj8B2F64");  // 0x71008B2F64
void ParseVars(const char* text, u32 len) __asm__("fn_7100899FB0");  // 0x7100899FB0
void LoadResourceSet(void* sys, void* arg, u32 n) __asm__("Fn_710030CEF0");  // 0x710030CEF0
ResHandle MakeAssetGroup(AssetRef* ref) __asm__("fn_7100BB4080");  // 0x7100BB4080
void ReserveSlices(HeapArray<Slice>* list, s64 n) __asm__("Fn_7100856C28");  // 0x7100856C28
void ConstructGroupLoad(void* obj, HeapArray<Slice>* list, u32 a, u32 b, Slice* name)
    __asm__("_Z10InitD3A668P9ObjD3A668PhjjS1_");  // 0x7100D3A668
void AssignGroupLoad(void* slot, MaybeOwnedLoad* p) __asm__("Fn_7100BB40E8");  // 0x7100BB40E8
void DestroyGroupLoad(MaybeOwnedLoad* p) __asm__("Fn_71002FCA1C");  // 0x71002FCA1C
void DestroySlices(HeapArray<Slice>* list) __asm__("Fn_7100885980");  // 0x7100885980
void StepGroupLoad(GroupLoad* s) __asm__("Fn_7100D3A850");  // 0x7100D3A850
void TakeGroupLoad(Context* ctx, void* world) __asm__("Fn_7100AB6710");  // 0x7100AB6710
// 0x71004751C4
bool StepAssetGroup(AssetGroup* p, BootAssetLoader* db, u32 a, OptU32 b, OptF32 c) __asm__("Fn_71004751C4");
BootHandle<Handler7> MakeHandler7() __asm__("Fn_7100A6E130");  // 0x7100A6E130
Event MakeSenderEvent(void* source) __asm__("Fn_710099F480");  // 0x710099F480
BootHandle<Handler2> MakeHandler2(void* param) __asm__("Fn_71008B3FC0");  // 0x71008B3FC0
void StartResourceLoads() __asm__("_Z10InitBB4190P9ObjBB4190");  // 0x7100BB4190
void LoadOptionalResourceSet(void* obj) __asm__("Fn_71009F2EC0");  // 0x71009F2EC0
bool StepSystems(void* obj) __asm__("Fn_710030C680");  // 0x710030C680
void CreateHeapFreeQueues() __asm__("Fn_7100904568");  // 0x7100904568
void CreateAppPartB() __asm__("Fn_7100A6CF0C");  // 0x7100A6CF0C
void CreateAppPartC() __asm__("Fn_71009BE17C");  // 0x71009BE17C
void AssignOptionalAsset(void* hints, AssetRef* ref) __asm__("Fn_710085C728");  // 0x710085C728
Event MakeFlagEvent(const u8* flag) __asm__("Fn_7100A76CAC");  // 0x7100A76CAC
Event MakeMessage11(u32 kind) __asm__("_Z10Init27C2D0P9Obj27C2D0");  // 0x710027C2D0
void ReleaseTaskItem(void* item);

extern void* gBuildStampPath __asm__("g_7101874DB0");  // 0x7101874DB0
extern ResourceSys* gResources __asm__("g_7101874DF0");  // 0x7101874DF0
extern void* gSystems __asm__("g_7101874DF8");  // 0x7101874DF8
extern u8 gResourceArg __asm__("g_7101874D68");  // 0x7101874D68
extern AssetNames* gAssetNames __asm__("g_7101874D48");  // 0x7101874D48
extern BootAssetLoader* gAssetLoader __asm__("g_7101874E00");  // 0x7101874E00
// language and region of the texts, see src/main/Language.cpp
extern s32 gForcedLanguage __asm__("g_7101826B98");  // 0x7101826B98, -1: that of the system
extern s32 gLanguage __asm__("g_7101825008");        // 0x7101825008
extern u32 gRegion __asm__("g_7101825004");          // 0x7101825004
extern const u32 kRegionOfLanguage[12] __asm__("g_71013CF60C");
extern s32 gForcedVerbosity __asm__("g_7101826C48");
extern s32* gDisplayConfig __asm__("g_7101874D50");
extern char* gBuildStamp __asm__("g_7101826DE8");
extern const char kStampEnd[] __asm__("g_7101826D74");
extern const char* gStampStart __asm__("g_7101874D60");
extern size_t gBuildStampSize __asm__("g_7101874DE0");
extern u64 gBuildStampSizeGuard __asm__("g_7101874DE8");
extern BuildInfo* gBuildInfo __asm__("g_710182A008");
extern u8 gOptionalResourceSet __asm__("g_7101874D80");
extern const char kEmptyName[] __asm__("g_71013A57F3");
extern const f32 kTicksPerSecond __asm__("g_71013BEACC");
extern Sender* gSender __asm__("g_7101882648");
extern u8 gBootMode __asm__("g_71018822B8");
extern u8* gFrameClock __asm__("g_7101874CF0");
extern const u8 kHandler12BoxVtable[] __asm__("g_71017BA2E8");

// a string with its own ref-counted buffer ({capacity, count} header, then the characters)
struct BootString {
    char* mData;
    StringBuffer* mBuffer;
    u64 mLength;

    BootString(const char* str, u64 n) {
        u8* block = (u8*)operator new[](n + 0x11, "NA(0)", nullptr);
        mData = (char*)block + 0x10;
        mBuffer = (StringBuffer*)block;
        *(u64*)block = n + 1;
        mBuffer->refCount = 1;
        mLength = n;
        __builtin_memcpy(mData, str, n);
        mData[n] = 0;
    }
    ~BootString() {
        if (mBuffer && __atomic_sub_fetch(&mBuffer->refCount, 1, __ATOMIC_SEQ_CST) == 0)
            HeapFree(mBuffer);
    }
};

struct IniLoader {
    u8 _00[0x30];
    void* mData;          // 0x30
    RefCounted* mOwner;   // 0x38
    u8 mFlag;             // 0x40
    u8 _41[7];
    u64 mUnk48;           // 0x48
    u64 mUnk50;           // 0x50
};

[[gnu::always_inline]] static inline s64 Elapsed(u64 start) {
    return (s64)(nn::os::GetSystemTick() - start) / gTickFrequency;
}

[[gnu::always_inline]] static inline void Push(EventQueue* q, const Event& e) {
    q->PushBack(e);
}

[[gnu::always_inline]] static inline void NextState(Boot* self) {
    self->mState = self->mState + 1;
}

// starts loading the INI file at path when it exists
[[gnu::always_inline]] static inline void LoadIni(Boot* self, const void* path) {
    u8 found = 0;
    if (!(FindFile(&found, path, 5, 0) & 0xFF) && found) {
        IniLoader* o = (IniLoader*)operator new(0x58, "NA(0)", nullptr);
        ConstructIniLoader(o, path);
        o->mData = nullptr;
        o->mOwner = &gNullDirect;
        o->mOwner->AddRef();
        o->mFlag = 0;
        o->mUnk48 = 0;
        o->mUnk50 = 0;
        SetIniLoader(self->mIni, o);
    }
}

// all resource items ready (under the read lock)
[[gnu::always_inline]] static inline bool ResourcesReady() {
    ResourceSys* sys = gResources;
    nn::os::AcquireReadLock(sys->LockAt());
    bool ok = true;
    for (Bucket *b = sys->mBuckets, *end = b + sys->mBucketCount; b != end; ++b)
        for (ItemSlot *i = b->mItems, *iend = i + b->mCount; i != iend; ++i)
            if (!i->mItem->IsReady())
                ok = false;
    nn::os::ReleaseReadLock(sys->LockAt());
    return ok;
}

[[gnu::always_inline]] static inline void FindAssetGroup(ResHandle* dst, const char* name) {
    if (void* g = gAssetNames->Find(name)) {
        AssetRef r = [&]() [[gnu::always_inline]] {
            AssetRef x = gAssetLoader->Get(g);
            return AssetRef(x);
        }();
        ResHandle h = MakeAssetGroup(&r);
        *dst = h;
    }
}

// the progress display gets the time left of this slice
[[gnu::always_inline]] static inline bool LoadAssetGroup(AssetGroup* p, u64 start) {
    u64 now = nn::os::GetSystemTick();
    if (!p)
        return true;
    f32 left = (f32)(10000 - (s64)(now - start) / gTickFrequency) / kTicksPerSecond;
    p->mFlags |= 1;
    return StepAssetGroup(p, gAssetLoader, 0, OptU32{0x14, true}, OptF32{left, true});
}

void BootStep(Boot* self, EventQueue* queue) __asm__("_Z14BootStepEA6A04P10BootEA6A04P10EventQueue");  // 0x7100EA6A04

// M: equiv.py --real --no-step-in on tools/synth/BootStepEA6A04.py (MP4_EQUIV_POINTEE_AT for the handle / list
// callees, see the spec): no difference at 76 % / 77 % in 118 inputs, weak notes only on stack slots next to the
// arguments; 14 of 24 mutants caught (4 not executed, the rest only change what stubs get). Registers and
// scheduling differ.
// 0x7100EA6A04
void BootStep(Boot* self, EventQueue* queue) {
    u64 start = nn::os::GetSystemTick();
    if (Elapsed(start) > 9999)
        return;
    do {
        switch (self->mState) {
        case kAddGameHandlers:
        case kAddGameHandlers24: {
            self->mState = kWaitDone;
            BootHandle<RoomTable> a = MakeRoomTable();
            BootHandle<HandlerPart> b = MakeHandlerPart(&a);
            {
                Handle h = MakeHandler1B(&b);
                Push(queue, MakeEvent(0x1B, 0x15, &h));
            }
            {
                Handle h = MakeHandler4(&b, self->mParam);
                Push(queue, MakeEvent(4, 0x11, &h));
            }
            {
                Handle h = MakeHandler1();
                Push(queue, MakeEvent(1, 0, &h));
            }
            {
                void* param = self->mParam;
                RefCounted* p = (RefCounted*)operator new(0x38, "NA(0)", nullptr);
                p->mRefCount = 1;
                *(const void**)p = kHandler12BoxVtable;
                ConstructHandler12((u8*)p + 0x10, param);
                Handle h = BootHandle<Handler12>((u8*)p + 0x10, p);
                Push(queue, MakeEvent(0x12, 4, &h));
            }
            StartGameServices();
            break;
        }
        case kCreateInput:
            Push(queue, MakeEvent(6, 0x13, &(const Handle&)Handle(MakeHandler6(self->mParam))));
            {
                InputSystem* is = new ("NA(0)", nullptr) InputSystem(MakeInputConfig());
                self->mInput.Reset(is);
            }
            NextState(self);
            [[fallthrough]];
        case kOpenBuildStamp:
            LoadIni(self, &gBuildStampPath);
            NextState(self);
            [[fallthrough]];
        case kReadBuildStamp:
            if (IniFile* ini = *(IniFile**)self->mIni) {
                if (!IsIniLoaded(ini))
                    break;
                if ((ini = *(IniFile**)self->mIni)) {
                    u64 n = ini->mLength;
                    char* buf = (char*)__builtin_alloca(n + 1);
                    u64 i = 0;
                    for (; i != n; i++) {
                        char c = ini->mText[i];
                        if (c == '\n' || c == '\r')
                            break;
                        buf[i] = c;
                    }
                    buf[i] = 0;
                    u64 len = 0;
                    while (buf[len])
                        len++;
                    if (!(__atomic_load_n((u8*)&gBuildStampSizeGuard, __ATOMIC_ACQUIRE) & 1) &&
                        __cxa_guard_acquire(&gBuildStampSizeGuard)) {
                        gBuildStampSize = kStampEnd - gStampStart + 0x73;
                        __cxa_guard_release(&gBuildStampSizeGuard);
                    }
                    size_t size = gBuildStampSize;
                    memset(gBuildStamp, 0, size);
                    if (size && (len < size ? len : size)) {
                        char* dst = gBuildStamp;
                        const char* src = buf;
                        for (u64 k = (u32)len < size ? (u32)len : size; k != 0; k--)
                            *dst++ = *src++;
                    }
                    if (BuildInfo* bi = gBuildInfo)
                        strncpy(bi->mName, buf, 0x40);
                    SetIniLoader(self->mIni, nullptr);
                }
            }
            NextState(self);
            [[fallthrough]];
        case kOpenFlags: {
            BootString path("ProductionFlags.ini", 19);
            LoadIni(self, &path);
            NextState(self);
        }
            [[fallthrough]];
        case kReadFlags:
            if (IniFile* ini = *(IniFile**)self->mIni) {
                if (!IsIniLoaded(ini))
                    break;
                if ((ini = *(IniFile**)self->mIni)) {
                    ParseVars(ini->mText, (u32)ini->mLength);
                    SetIniLoader(self->mIni, nullptr);
                }
            }
            {
                s32 language = gForcedLanguage;
                if (language >= 0) {
                    gLanguage = language;
                    gRegion = kRegionOfLanguage[language];
                }
                if (gForcedVerbosity != -1)
                    *gDisplayConfig = gForcedVerbosity;
            }
            NextState(self);
            [[fallthrough]];
        case kLoadFirstResources:
            LoadResourceSet(gResources, &gResourceArg, 3);
            NextState(self);
            [[fallthrough]];
        case kWaitFirstResources:
            if (!ResourcesReady())
                break;
            NextState(self);
            [[fallthrough]];
        case kFindLoadingScreen:
            FindAssetGroup(&self->mContext->mLoadingScreen, "LoadingScreen_DGRP");
            NextState(self);
            [[fallthrough]];
        case kCreateGroupLoad: {
            HeapArray<Slice> list = {0, 0, nullptr};
            ReserveSlices(&list, 1);
            if (list.mCount >= list.mCapacity)
                ReserveSlices(&list, list.mCapacity ? list.mCapacity << 1 : 4);
            Slice* e = &list.mData[list.mCount++];
            e->mData = kEmptyName;
            e->mUnk08 = 0;
            e->mLength = 1;
            struct {
                Slice s;
                bool mStatic;
            } name = {{kEmptyName, 0, 1}, true};
            void* w = AllocTagged(0x1A0, 1, 1, 8, "NA(0)", nullptr);
            ConstructGroupLoad(w, &list, 0x14, 0x80, &name.s);
            MaybeOwnedLoad t;
            t.mOwned = 1;
            t.mPtr = w;
            AssignGroupLoad(self->mOwnedLoad, &t);
            DestroyGroupLoad(&t);
            NextState(self);
            if (name.mStatic) {
                if (StringBuffer* buf = (StringBuffer*)name.s.mUnk08) {
                    if (__atomic_sub_fetch(&buf->refCount, 1, __ATOMIC_SEQ_CST) == 0)
                        HeapFree(buf);
                }
            }
            DestroySlices(&list);
        }
            [[fallthrough]];
        case kWaitGroupLoad: {
            StepGroupLoad(self->mLoad);
            if (self->mLoad->mState != GroupLoad::kLoaded)
                break;
            TakeGroupLoad(self->mContext, self->mOwnedLoad);
            MaybeOwnedLoad t;
            t.mOwned = 0;
            t.mPtr = nullptr;
            AssignGroupLoad(self->mOwnedLoad, &t);
            DestroyGroupLoad(&t);
            NextState(self);
        }
            [[fallthrough]];
        case kLoadLoadingScreen:
            if (!LoadAssetGroup((AssetGroup*)self->mContext->mLoadingScreen.mData, start))
                break;
            Push(queue, MakeEvent(7, 0x10, &(const Handle&)Handle(MakeHandler7())));
            if (Sender* s = gSender) {
                Event e = MakeSenderEvent(s->mSource);
                if (s->mInput)
                    s->mInput->Post(e);
            }
            NextState(self);
            [[fallthrough]];
        case kAddHandler2:
            Push(queue, MakeEvent(2, 0x16, &(const Handle&)Handle(MakeHandler2(self->mParam))));
            NextState(self);
            [[fallthrough]];
        case kUnused12:
            NextState(self);
            [[fallthrough]];
        case kLoadResources:
            StartResourceLoads();
            LoadOptionalResourceSet(&gOptionalResourceSet);
            NextState(self);
            [[fallthrough]];
        case kWaitResources:
            if (!ResourcesReady())
                break;
            NextState(self);
            [[fallthrough]];
        case kStepSystems:
            if (!StepSystems(gSystems))
                break;
            NextState(self);
            [[fallthrough]];
        case kUnused16:
            NextState(self);
            [[fallthrough]];
        case kUnused17:
            NextState(self);
            [[fallthrough]];
        case kFindMiscData:
            FindAssetGroup(&self->mContext->mMiscData, "MiscData_DGRP");
            NextState(self);
            [[fallthrough]];
        case kLoadMiscData:
            if (!LoadAssetGroup((AssetGroup*)self->mContext->mMiscData.mData, start))
                break;
            CreateHeapFreeQueues();
            CreateAppPartB();
            CreateAppPartC();
            NextState(self);
            [[fallthrough]];
        case kUnused20:
            NextState(self);
            [[fallthrough]];
        case kLoadShaderHints: {
            if (!self->mHasHints) {
                void* g = gAssetNames->Find("MaterialShaderHints");
                if (!g || !gAssetLoader->Has(g)) {
                    NextState(self);
                    break;
                }
                {
                    AssetRef a = gAssetLoader->GetByName("MaterialShaderHints");
                    if (self->mHasHints) {
                        if (&a != &self->mHints) {
                            if (self->mHints.mObj) {
                                if (self->mHints.mLocked) {
                                    ReleaseTaskItem(self->mHints.mObj);
                                    self->mHints.mLocked = 0;
                                }
                                self->mHints.ReleaseObject();
                            }
                            self->mHints.mObj = a.mObj;
                            a.mObj = nullptr;
                            self->mHints.mLocked = a.mLocked;
                            a.mLocked = 0;
                        }
                    } else {
                        self->mHints.mObj = a.mObj;
                        a.mObj = nullptr;
                        self->mHints.mLocked = a.mLocked;
                        a.mLocked = 0;
                        self->mHasHints = true;
                    }
                }
                if (!self->mHasHints) {
                    NextState(self);
                    break;
                }
                if (!self->mHints.mLocked) {
                    AcquireAsset(self->mHints.mObj);
                    self->mHints.mLocked = 1;
                }
            }
            void** o = __atomic_load_n((void***)((u8*)self->mHints.mObj + 0x38), __ATOMIC_ACQUIRE);
            if (!o || !*o)
                break;
            AssignOptionalAsset(self->mContext->mShaderHints, &self->mHints);
            NextState(self);
            if (InputSystem* is = self->mInput.mPtr) {
                u8 one = 1;
                Event e = MakeFlagEvent(&one);
                is->Post(e);
            }
        }
            [[fallthrough]];
        case kWaitBootMode:
            if (gBootMode != 1)
                break;
            if (u8* l = gFrameClock)
                l[0x31] = 1;
            if (Sender* s = gSender) {
                Event e(3, nullptr, TRef<RefCounted>(&gNullDirect));
                if (s->mInput)
                    s->mInput->Post(e);
            }
            {
                Event e = MakeMessage11(0);
                queue->PushBack(e);
            }
            NextState(self);
            break;
        case kWaitDone:
            if (self->mDone)
                self->mState = kFinished;
            break;
        case kFinished:
            return;
        default:
            break;
        }
    } while (Elapsed(start) < 10000);
}

static_assert(__builtin_offsetof(Boot, mHints) == 0xB8);
