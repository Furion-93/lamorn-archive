// Small startup helpers around nnMain. Several are empty in the release build (debug/profiling
// hooks compiled out).
#include "main/App.h"
#include "memory/SmallAllocator.h"
#include "util/Allocator.h"
#include "util/String.h"

namespace nv {
void FinalizeGraphics();
}

extern s32 gStartupRefCount;            // 0x710182A780
extern s32 gStartupValue4;              // 0x7101825004
extern s32 gStartupValue8;              // 0x7101825008

bool FlushAllocators();                 // 0x7100D3F838
void OnLastStartupRef();                // 0x7100D37D80
void InitStartup(u32 level, u64 flags, const String& workDir, const String& config);  // 0x710097CE10
void InitTimeZoneImpl(void* zone);      // 0x710097C984

// 0x710097C6B0
void PreInit(int) {}

// 0x710097C6C0
void InitMemory() {}

// 0x710097C6D0
void ParseArguments(int, char**) {}

// 0x710097C6E0
void FinalizeGraphics() {
    nv::FinalizeGraphics();
}

// 0x710097C6F0
void PostRun() {}

// 0x710097C6F4
void DestroyMainContext(MainContext*) {}

// 0x710097C6F8
void ConstructMainContext(MainContext* ctx, App* app, StartupToken* token) {
    ctx->app = app;
    ctx->token = token;
}

// 0x710097C700
Allocator* GetBuiltinAllocator() {
    return &gBuiltinAllocator;
}

// 0x710097C76C
void ShutdownAllocator(StartupToken*) {
    FlushAllocators();
    Allocator* alloc = __atomic_exchange_n(&gDefaultAllocator, nullptr, __ATOMIC_SEQ_CST);
    if (alloc)
        alloc->Release();
}

// 0x710097CD20
void AddStartupRef(const String& workDir, const String& config) {
    if (__atomic_fetch_add(&gStartupRefCount, 1, __ATOMIC_SEQ_CST) != 0)
        return;  // cold
    InitStartup(7, 0x80, workDir, config);
}

// 0x710097CCD0
void ReleaseStartupRef() {
    if (__atomic_sub_fetch(&gStartupRefCount, 1, __ATOMIC_SEQ_CST) == 0)
        OnLastStartupRef();
}

// 0x710097C8E4
void InitTimeZone(void* zone) {
    InitTimeZoneImpl(zone);
}

// 0x710097C8E8
void SetStartupValue4(int v) {
    gStartupValue4 = v;
}

// 0x710097C8F4
void SetStartupValue8(int v) {
    gStartupValue8 = v;
}

// --- RunMain / App helpers ---

namespace nn::os {
void SetDyingMessageRegion(uintptr_t address, size_t size);
}

using Handler = void (*)();

extern u8 gStaticArena[0x1000];          // 0x7101829000, also the dying message region
extern Handler gDefaultCallback;         // 0x71019D03D8

Handler SetHandler(Handler handler);     // 0x710097CD00, returns the previous one
void DefaultHandler();                   // at 0x7100D33900
void RecordStartTick();                  // 0x710097C94C
void* StaticAlloc(size_t size);          // 0x710097CDD0


void InitDyingMessage();                 // 0x710097CCC0
Handler InstallDefaultHandler();         // 0x710097CC8C
Handler RemoveHandler();                 // 0x710097CC84
void SetDefaultCallback(Handler fn);     // 0x710097CCB0
bool EarlyInit();                        // 0x710097C934
void InitMemoryCheck();                  // 0x710097CD60
bool FinishAllocatorSetup(int custom, bool enable);  // 0x710097F210

// 0x710097CCC0
void InitDyingMessage() {
    nn::os::SetDyingMessageRegion(reinterpret_cast<uintptr_t>(gStaticArena), sizeof(gStaticArena));
}

// 0x710097CC8C
Handler InstallDefaultHandler() {
    return SetHandler(DefaultHandler);
}

// 0x710097CC84
Handler RemoveHandler() {
    return SetHandler(nullptr);
}

// 0x710097CCB0
void SetDefaultCallback(Handler fn) {
    gDefaultCallback = fn;
}

// 0x710097C934
bool EarlyInit() {
    RecordStartTick();
    return true;
}

// 0x54 bytes in the static arena: "CORE" / "RS15" header, the rest zero
struct CoreInfo {
    CoreInfo() : mMagic("CORE"), mTag("RS15"), unk14() { mUnk10 = 0x634C; }

    char mMagic[8];  // 0x00
    char mTag[8];    // 0x08
    u32 mUnk10;      // 0x10
    u8 unk14[0x40];  // 0x14
};
SIZE_ASSERT(CoreInfo, 0x54);

inline void* operator new(size_t, void* where) noexcept {
    return where;
}
extern CoreInfo* gCoreInfo;  // 0x710182A008

// 0x710097CD60
void InitMemoryCheck() {
    CoreInfo* info = static_cast<CoreInfo*>(StaticAlloc(sizeof(CoreInfo)));
    gCoreInfo = info;
    if (!info)
        return;
    gCoreInfo = new (info) CoreInfo();
}

// 0x710097F210
bool FinishAllocatorSetup(int custom, bool) {
    u32 unk = custom ? 12 : 500;
    SetAllocatorBudget(custom ? 0x2000000 : 0x3A00000, &unk);
    return true;
}
