// One time-sliced step of the game's boot sequence: a state machine (+0x20) that runs its states in order until
// 10000 ticks of the system clock have passed. It creates the input system, loads ProductionFlags (the INI file,
// its build stamp and variables), waits for the resource systems, loads the LoadingScreen / MiscData groups and
// the material shader hints, and posts the boot events to the queue. Names are guesses.
#include "game/AssetRef.h"
#include "main/GameSystem.h"
#include "memory/Alloc.h"
#include "util/Heap.h"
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

extern RefCounted gNullDirectEA6A04 __asm__("gNullResource");
extern const s64 gTickFrequencyEA6A04 __asm__("g_710182A048");

// a shared handle {data, owner}; the moved-from one is left on the shared empty object
template <int N>
struct HandleEA6A04 {
    void* mData;
    RefCounted* mObj;

    HandleEA6A04(void* data, RefCounted* obj) : mData(data), mObj(obj) {}
    template <int M>
    HandleEA6A04(HandleEA6A04<M>&& o) : mData(o.mData), mObj(o.mObj) {
        o.mData = nullptr;
        o.mObj = &gNullDirectEA6A04;
        o.mObj->AddRef();
    }
    ~HandleEA6A04() {
        if (__atomic_sub_fetch(&mObj->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
            mObj->Destroy();
    }
};
typedef HandleEA6A04<0> Handle;

struct ItemEA6A04 {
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
struct ItemSlotEA6A04 {
    ItemEA6A04* mItem;
    u64 mUnk08;
};
struct BucketEA6A04 {
    s32 mCount;
    ItemSlotEA6A04* mItems;
};
struct ResourceSysEA6A04 {
    u8 _00[0x18];
    s32 mBucketCount;            // 0x18
    u8 _1C[4];
    BucketEA6A04 mBuckets[4];    // 0x20
    u8 _60[0x80 - 0x60];
    nn::os::ReaderWriterLockType* LockAt() { return (nn::os::ReaderWriterLockType*)((u8*)this + 0x80); }
};

struct GroupDbEA6A04 {
    virtual void V00();
    virtual void V08();
    virtual void V10();
    virtual void V18();
    virtual void V20();
    virtual void* FindGroup(const char* name);  // +0x28
};
struct AssetDbEA6A04 {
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

struct LoadStateEA6A04 {
    s32 mState;  // 0x00, 5: loaded
};

struct IniFileEA6A04 {
    u8 _00[0x48];
    const char* mText;  // 0x48
    u64 mLength;        // 0x50
};

struct MaybeOwnedEA6A04 {
    u8 mOwned;
    u8 _01[7];
    void* mPtr;
};

struct BuildInfoEA6A04 {
    u8 _00[0x14];
    char mName[0x40];  // 0x14
};

struct ContextEA6A04 {
    u8 _00[0x28];
    ResHandle mLoadingScreen;  // 0x28
    u8 _38[0x48 - 0x38];
    ResHandle mMiscData;       // 0x48
    u8 _58[0x90 - 0x58];
    u8 mShaderHints[1];        // 0x90
};

struct ProgressEA6A04 {
    u8 _00[0x28];
    u8 mFlags;  // 0x28
};

struct OptU32EA6A04 {
    u32 mValue;
    bool mHas;
};
struct OptF32EA6A04 {
    f32 mValue;
    bool mHas;
};

struct SenderEA6A04 {
    u8 _00[0x20];
    InputSystem* mInput;  // 0x20
    u8 mSource[1];        // 0x28
};

struct SliceEA6A04 {
    const char* mData;
    u64 mUnk08;
    u64 mLength;
};

struct SliceListEA6A04 {
    s32 mCount;
    s32 mCapacity;
    SliceEA6A04* mData;
};

struct BootEA6A04 {
    u8 _00[0x20];
    s32 mState;                        // 0x20
    bool mDone;                        // 0x24
    u8 _25[3];
    void* mParam;                      // 0x28
    TUniquePtr<InputSystem> mInput;    // 0x30
    ContextEA6A04* mContext;           // 0x38
    u8 _40[0x60 - 0x40];
    u8 mWorld[8];                      // 0x60, a maybe-owned pointer: the flag, then the load state
    LoadStateEA6A04* mLoad;            // 0x68
    void* mIni[1];                     // 0x70
    u8 _78[0xB8 - 0x78];
    AssetRef mHints;                   // 0xB8
    bool mHasHints;                    // 0xC8
};

Event MakeEventEA6A04(s32 kind, s32 sub, const Handle* h) __asm__("_Z21MakeAddHandlerCommandiiRK7THandleI13IEventHandlerE");
HandleEA6A04<1> Fn_71008D4C50() __asm__("Fn_71008D4C50");
HandleEA6A04<2> Fn_7100A47140(const HandleEA6A04<1>* a) __asm__("Fn_7100A47140");
HandleEA6A04<3> Fn_7100A07540(const HandleEA6A04<2>* b) __asm__("Fn_7100A07540");
HandleEA6A04<4> Fn_71009D47F0(const HandleEA6A04<2>* b, void* param) __asm__("Fn_71009D47F0");
HandleEA6A04<5> Fn_710025CB10() __asm__("Fn_710025CB10");
void Fn_7100EB0608(void* obj, void* param) __asm__("Fn_7100EB0608");
void Fn_71006445A4() __asm__("Fn_71006445A4");
HandleEA6A04<6> Fn_7100A68E40(void* param) __asm__("Fn_7100A68E40");
ResHandle Fn_7100BB3FDC() __asm__("Fn_7100BB3FDC");
u32 Fn_71005B2F30(u8* found, const void* path, u32 kind, u32 flags) __asm__("Fn_71005B2F30");
void Fn_710030D160(void* obj, const void* path) __asm__("Fn_710030D160");
void Fn_71002FCA98(void* owner, void* obj) __asm__("Fn_71002FCA98");
bool Init8B2F64(IniFileEA6A04* ini) __asm__("_Z10Init8B2F64P9Obj8B2F64");
void ParseVars(const char* text, u32 len) __asm__("fn_7100899FB0");
void Fn_710030CEF0(void* sys, void* arg, u32 n) __asm__("Fn_710030CEF0");
ResHandle Fn_7100BB4080(AssetRef* ref) __asm__("fn_7100BB4080");
void Fn_7100856C28(SliceListEA6A04* list, s64 n) __asm__("Fn_7100856C28");
void InitD3A668(void* obj, SliceListEA6A04* list, u32 a, u32 b, SliceEA6A04* name) __asm__("_Z10InitD3A668P9ObjD3A668PhjjS1_");
void Fn_7100BB40E8(void* slot, MaybeOwnedEA6A04* p) __asm__("Fn_7100BB40E8");
void Fn_71002FCA1C(MaybeOwnedEA6A04* p) __asm__("Fn_71002FCA1C");
void Fn_7100885980(SliceListEA6A04* list) __asm__("Fn_7100885980");
void Fn_7100D3A850(LoadStateEA6A04* s) __asm__("Fn_7100D3A850");
void Fn_7100AB6710(ContextEA6A04* ctx, void* world) __asm__("Fn_7100AB6710");
bool Fn_71004751C4(ProgressEA6A04* p, AssetDbEA6A04* db, u32 a, OptU32EA6A04 b, OptF32EA6A04 c) __asm__("Fn_71004751C4");
HandleEA6A04<7> Fn_7100A6E130() __asm__("Fn_7100A6E130");
Event Fn_710099F480(void* source) __asm__("Fn_710099F480");
HandleEA6A04<8> Fn_71008B3FC0(void* param) __asm__("Fn_71008B3FC0");
void InitBB4190() __asm__("_Z10InitBB4190P9ObjBB4190");
void Fn_71009F2EC0(void* obj) __asm__("Fn_71009F2EC0");
bool Fn_710030C680(void* obj) __asm__("Fn_710030C680");
void Fn_7100904568() __asm__("Fn_7100904568");
void Fn_7100A6CF0C() __asm__("Fn_7100A6CF0C");
void Fn_71009BE17C() __asm__("Fn_71009BE17C");
void Fn_710085C728(void* hints, AssetRef* ref) __asm__("Fn_710085C728");
Event Fn_7100A76CAC(const u8* flag) __asm__("Fn_7100A76CAC");
Event Init27C2D0(u32 kind) __asm__("_Z10Init27C2D0P9Obj27C2D0");
void ReleaseTaskItem(void* item);

extern void* gIniPathEA6A04 __asm__("g_7101874DB0");
extern ResourceSysEA6A04* gResourcesEA6A04 __asm__("g_7101874DF0");
extern void* gSystemsEA6A04 __asm__("g_7101874DF8");
extern u8 gResourceArgEA6A04 __asm__("g_7101874D68");
extern GroupDbEA6A04* gGroupsEA6A04 __asm__("g_7101874D48");
extern AssetDbEA6A04* gAssetsEA6A04 __asm__("g_7101874E00");
// language and region of the texts, see src/main/Language.cpp
extern s32 gForcedLanguage __asm__("g_7101826B98");  // 0x7101826B98, -1: that of the system
extern s32 gLanguage __asm__("g_7101825008");        // 0x7101825008
extern u32 gRegion __asm__("g_7101825004");          // 0x7101825004
extern const u32 kRegionOfLanguage[12] __asm__("g_71013CF60C");
extern s32 gVerbosityEA6A04 __asm__("g_7101826C48");
extern s32* gVerbosityOutEA6A04 __asm__("g_7101874D50");
extern char* gStampEA6A04 __asm__("g_7101826DE8");
extern const char kStampEA6A04[] __asm__("g_7101826D74");
extern const char* gStampBaseEA6A04 __asm__("g_7101874D60");
extern size_t gStampSizeEA6A04 __asm__("g_7101874DE0");
extern u64 gStampGuardEA6A04 __asm__("g_7101874DE8");
extern BuildInfoEA6A04* gBuildInfoEA6A04 __asm__("g_710182A008");
extern u8 gObjD80EA6A04 __asm__("g_7101874D80");
extern const char kEmptyNameEA6A04[] __asm__("g_71013A57F3");
extern const f32 kTickScaleEA6A04 __asm__("g_71013BEACC");
extern SenderEA6A04* gSenderEA6A04 __asm__("g_7101882648");
extern u8 gBootModeEA6A04 __asm__("g_71018822B8");
extern u8* gLoaderEA6A04 __asm__("g_7101874CF0");
extern const u8 gBoxVtableEA6A04[] __asm__("g_71017BA2E8");

// a string with its own ref-counted buffer ({capacity, count} header, then the characters)
struct StringEA6A04 {
    char* mData;
    StringBuffer* mBuffer;
    u64 mLength;

    StringEA6A04(const char* str, u64 n) {
        u8* block = (u8*)operator new[](n + 0x11, "NA(0)", nullptr);
        mData = (char*)block + 0x10;
        mBuffer = (StringBuffer*)block;
        *(u64*)block = n + 1;
        mBuffer->refCount = 1;
        mLength = n;
        __builtin_memcpy(mData, str, n);
        mData[n] = 0;
    }
    ~StringEA6A04() {
        if (mBuffer && __atomic_sub_fetch(&mBuffer->refCount, 1, __ATOMIC_SEQ_CST) == 0)
            HeapFree(mBuffer);
    }
};

struct IniLoaderEA6A04 {
    u8 _00[0x30];
    void* mData;          // 0x30
    RefCounted* mOwner;   // 0x38
    u8 mFlag;             // 0x40
    u8 _41[7];
    u64 mUnk48;           // 0x48
    u64 mUnk50;           // 0x50
};

[[gnu::always_inline]] static inline s64 Elapsed(u64 start) {
    return (s64)(nn::os::GetSystemTick() - start) / gTickFrequencyEA6A04;
}

[[gnu::always_inline]] static inline void Push(EventQueue* q, const Event& e) {
    q->PushBack(e);
}

// starts loading the INI file at path when it exists
[[gnu::always_inline]] static inline void LoadIni(BootEA6A04* self, const void* path) {
    u8 found = 0;
    if (!(Fn_71005B2F30(&found, path, 5, 0) & 0xFF) && found) {
        IniLoaderEA6A04* o = (IniLoaderEA6A04*)operator new(0x58, "NA(0)", nullptr);
        Fn_710030D160(o, path);
        o->mData = nullptr;
        o->mOwner = &gNullDirectEA6A04;
        o->mOwner->AddRef();
        o->mFlag = 0;
        o->mUnk48 = 0;
        o->mUnk50 = 0;
        Fn_71002FCA98(self->mIni, o);
    }
}

// all resource items ready (under the read lock)
[[gnu::always_inline]] static inline bool ResourcesReady() {
    ResourceSysEA6A04* sys = gResourcesEA6A04;
    nn::os::AcquireReadLock(sys->LockAt());
    bool ok = true;
    for (BucketEA6A04 *b = sys->mBuckets, *end = b + sys->mBucketCount; b != end; ++b)
        for (ItemSlotEA6A04 *i = b->mItems, *iend = i + b->mCount; i != iend; ++i)
            if (!i->mItem->IsReady())
                ok = false;
    nn::os::ReleaseReadLock(sys->LockAt());
    return ok;
}

[[gnu::always_inline]] static inline void LoadGroup(ResHandle* dst, const char* name) {
    if (void* g = gGroupsEA6A04->FindGroup(name)) {
        AssetRef r = [&]() [[gnu::always_inline]] {
            AssetRef x = gAssetsEA6A04->Get(g);
            return AssetRef(x);
        }();
        ResHandle h = Fn_7100BB4080(&r);
        *dst = h;
    }
}

// the progress display gets the time left of this slice
[[gnu::always_inline]] static inline bool ShowProgress(ProgressEA6A04* p, u64 start) {
    u64 now = nn::os::GetSystemTick();
    if (!p)
        return true;
    f32 left = (f32)(10000 - (s64)(now - start) / gTickFrequencyEA6A04) / kTickScaleEA6A04;
    p->mFlags |= 1;
    return Fn_71004751C4(p, gAssetsEA6A04, 0, OptU32EA6A04{0x14, true}, OptF32EA6A04{left, true});
}

void BootStepEA6A04(BootEA6A04* self, EventQueue* queue);  // 0x7100EA6A04

// M: equiv.py --real --no-step-in on tools/synth/BootStepEA6A04.py (MP4_EQUIV_POINTEE_AT for the handle / list
// callees, see the spec): no difference at 76 % / 77 % in 118 inputs, weak notes only on stack slots next to the
// arguments; 14 of 24 mutants caught (4 not executed, the rest only change what stubs get). Registers and
// scheduling differ.
// 0x7100EA6A04
void BootStepEA6A04(BootEA6A04* self, EventQueue* queue) {
    u64 start = nn::os::GetSystemTick();
    if (Elapsed(start) > 9999)
        return;
    do {
        switch (self->mState) {
        case 23:
        case 24: {
            self->mState = 25;
            HandleEA6A04<1> a = Fn_71008D4C50();
            HandleEA6A04<2> b = Fn_7100A47140(&a);
            {
                Handle h = Fn_7100A07540(&b);
                Push(queue, MakeEventEA6A04(0x1B, 0x15, &h));
            }
            {
                Handle h = Fn_71009D47F0(&b, self->mParam);
                Push(queue, MakeEventEA6A04(4, 0x11, &h));
            }
            {
                Handle h = Fn_710025CB10();
                Push(queue, MakeEventEA6A04(1, 0, &h));
            }
            {
                void* param = self->mParam;
                RefCounted* p = (RefCounted*)operator new(0x38, "NA(0)", nullptr);
                p->mRefCount = 1;
                *(const void**)p = gBoxVtableEA6A04;
                Fn_7100EB0608((u8*)p + 0x10, param);
                Handle h = HandleEA6A04<9>((u8*)p + 0x10, p);
                Push(queue, MakeEventEA6A04(0x12, 4, &h));
            }
            Fn_71006445A4();
            break;
        }
        case 0:
            Push(queue, MakeEventEA6A04(6, 0x13, &(const Handle&)Handle(Fn_7100A68E40(self->mParam))));
            {
                InputSystem* is = new ("NA(0)", nullptr) InputSystem(Fn_7100BB3FDC());
                self->mInput.Reset(is);
            }
            self->mState = self->mState + 1;
            [[fallthrough]];
        case 1:
            LoadIni(self, &gIniPathEA6A04);
            self->mState = self->mState + 1;
            [[fallthrough]];
        case 2:
            if (IniFileEA6A04* ini = *(IniFileEA6A04**)self->mIni) {
                if (!Init8B2F64(ini))
                    break;
                if ((ini = *(IniFileEA6A04**)self->mIni)) {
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
                    if (!(__atomic_load_n((u8*)&gStampGuardEA6A04, __ATOMIC_ACQUIRE) & 1) &&
                        __cxa_guard_acquire(&gStampGuardEA6A04)) {
                        gStampSizeEA6A04 = kStampEA6A04 - gStampBaseEA6A04 + 0x73;
                        __cxa_guard_release(&gStampGuardEA6A04);
                    }
                    size_t size = gStampSizeEA6A04;
                    memset(gStampEA6A04, 0, size);
                    if (size && (len < size ? len : size)) {
                        char* dst = gStampEA6A04;
                        const char* src = buf;
                        for (u64 k = (u32)len < size ? (u32)len : size; k != 0; k--)
                            *dst++ = *src++;
                    }
                    if (BuildInfoEA6A04* bi = gBuildInfoEA6A04)
                        strncpy(bi->mName, buf, 0x40);
                    Fn_71002FCA98(self->mIni, nullptr);
                }
            }
            self->mState = self->mState + 1;
            [[fallthrough]];
        case 3: {
            StringEA6A04 path("ProductionFlags.ini", 19);
            LoadIni(self, &path);
            self->mState = self->mState + 1;
        }
            [[fallthrough]];
        case 4:
            if (IniFileEA6A04* ini = *(IniFileEA6A04**)self->mIni) {
                if (!Init8B2F64(ini))
                    break;
                if ((ini = *(IniFileEA6A04**)self->mIni)) {
                    ParseVars(ini->mText, (u32)ini->mLength);
                    Fn_71002FCA98(self->mIni, nullptr);
                }
            }
            {
                s32 language = gForcedLanguage;
                if (language >= 0) {
                    gLanguage = language;
                    gRegion = kRegionOfLanguage[language];
                }
                if (gVerbosityEA6A04 != -1)
                    *gVerbosityOutEA6A04 = gVerbosityEA6A04;
            }
            self->mState = self->mState + 1;
            [[fallthrough]];
        case 5:
            Fn_710030CEF0(gResourcesEA6A04, &gResourceArgEA6A04, 3);
            self->mState = self->mState + 1;
            [[fallthrough]];
        case 6:
            if (!ResourcesReady())
                break;
            self->mState = self->mState + 1;
            [[fallthrough]];
        case 7:
            LoadGroup(&self->mContext->mLoadingScreen, "LoadingScreen_DGRP");
            self->mState = self->mState + 1;
            [[fallthrough]];
        case 8: {
            SliceListEA6A04 list = {0, 0, nullptr};
            Fn_7100856C28(&list, 1);
            if (list.mCount >= list.mCapacity)
                Fn_7100856C28(&list, list.mCapacity ? list.mCapacity << 1 : 4);
            SliceEA6A04* e = &list.mData[list.mCount++];
            e->mData = kEmptyNameEA6A04;
            e->mUnk08 = 0;
            e->mLength = 1;
            struct {
                SliceEA6A04 s;
                bool mStatic;
            } name = {{kEmptyNameEA6A04, 0, 1}, true};
            void* w = AllocTagged(0x1A0, 1, 1, 8, "NA(0)", nullptr);
            InitD3A668(w, &list, 0x14, 0x80, &name.s);
            MaybeOwnedEA6A04 t;
            t.mOwned = 1;
            t.mPtr = w;
            Fn_7100BB40E8(self->mWorld, &t);
            Fn_71002FCA1C(&t);
            self->mState = self->mState + 1;
            if (name.mStatic) {
                if (StringBuffer* buf = (StringBuffer*)name.s.mUnk08) {
                    if (__atomic_sub_fetch(&buf->refCount, 1, __ATOMIC_SEQ_CST) == 0)
                        HeapFree(buf);
                }
            }
            Fn_7100885980(&list);
        }
            [[fallthrough]];
        case 9: {
            Fn_7100D3A850(self->mLoad);
            if (self->mLoad->mState != 5)
                break;
            Fn_7100AB6710(self->mContext, self->mWorld);
            MaybeOwnedEA6A04 t;
            t.mOwned = 0;
            t.mPtr = nullptr;
            Fn_7100BB40E8(self->mWorld, &t);
            Fn_71002FCA1C(&t);
            self->mState = self->mState + 1;
        }
            [[fallthrough]];
        case 10:
            if (!ShowProgress((ProgressEA6A04*)self->mContext->mLoadingScreen.mData, start))
                break;
            Push(queue, MakeEventEA6A04(7, 0x10, &(const Handle&)Handle(Fn_7100A6E130())));
            if (SenderEA6A04* s = gSenderEA6A04) {
                Event e = Fn_710099F480(s->mSource);
                if (s->mInput)
                    s->mInput->Post(e);
            }
            self->mState = self->mState + 1;
            [[fallthrough]];
        case 11:
            Push(queue, MakeEventEA6A04(2, 0x16, &(const Handle&)Handle(Fn_71008B3FC0(self->mParam))));
            self->mState = self->mState + 1;
            [[fallthrough]];
        case 12:
            self->mState = self->mState + 1;
            [[fallthrough]];
        case 13:
            InitBB4190();
            Fn_71009F2EC0(&gObjD80EA6A04);
            self->mState = self->mState + 1;
            [[fallthrough]];
        case 14:
            if (!ResourcesReady())
                break;
            self->mState = self->mState + 1;
            [[fallthrough]];
        case 15:
            if (!Fn_710030C680(gSystemsEA6A04))
                break;
            self->mState = self->mState + 1;
            [[fallthrough]];
        case 16:
            self->mState = self->mState + 1;
            [[fallthrough]];
        case 17:
            self->mState = self->mState + 1;
            [[fallthrough]];
        case 18:
            LoadGroup(&self->mContext->mMiscData, "MiscData_DGRP");
            self->mState = self->mState + 1;
            [[fallthrough]];
        case 19:
            if (!ShowProgress((ProgressEA6A04*)self->mContext->mMiscData.mData, start))
                break;
            Fn_7100904568();
            Fn_7100A6CF0C();
            Fn_71009BE17C();
            self->mState = self->mState + 1;
            [[fallthrough]];
        case 20:
            self->mState = self->mState + 1;
            [[fallthrough]];
        case 21: {
            if (!self->mHasHints) {
                void* g = gGroupsEA6A04->FindGroup("MaterialShaderHints");
                if (!g || !gAssetsEA6A04->Has(g)) {
                    self->mState = self->mState + 1;
                    break;
                }
                {
                AssetRef a = gAssetsEA6A04->GetByName("MaterialShaderHints");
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
                    self->mState = self->mState + 1;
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
            Fn_710085C728(self->mContext->mShaderHints, &self->mHints);
            self->mState = self->mState + 1;
            if (InputSystem* is = self->mInput.mPtr) {
                u8 one = 1;
                Event e = Fn_7100A76CAC(&one);
                is->Post(e);
            }
        }
            [[fallthrough]];
        case 22:
            if (gBootModeEA6A04 != 1)
                break;
            if (u8* l = gLoaderEA6A04)
                l[0x31] = 1;
            if (SenderEA6A04* s = gSenderEA6A04) {
                Event e(3, nullptr, TRef<RefCounted>(&gNullDirectEA6A04));
                if (s->mInput)
                    s->mInput->Post(e);
            }
            {
                Event e = Init27C2D0(0);
                queue->PushBack(e);
            }
            self->mState = self->mState + 1;
            break;
        case 25:
            if (self->mDone)
                self->mState = 26;
            break;
        case 26:
            return;
        default:
            break;
        }
    } while (Elapsed(start) < 10000);
}

static_assert(__builtin_offsetof(BootEA6A04, mHints) == 0xB8);
