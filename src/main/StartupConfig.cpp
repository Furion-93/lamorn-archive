// Startup configuration done by the first AddStartupRef: file system heaps, worker threads and the
// file system callbacks (0x710097F620), and the teardown by the last ReleaseStartupRef (0x7100D37D80).
// Names are guesses.
#include "main/Mount.h"
#include "main/Startup.h"

extern "C" int snprintf(char* buf, size_t size, const char* fmt, ...);
int FormatString(char* buf, u32 size, const char* fmt, ...);  // 0x7100373270

void* FsAlloc(size_t size);             // 0x7100086600
void FsFree(void* ptr, size_t size);    // 0x710004AD50
int InitFileSystem(void* (*alloc)(size_t), void (*free)(void*, size_t), const char* root, u8 mode);  // 0x710097FB90

void UnmountAll();                      // 0x7100D3C5C0
void DestroyFileSystem();               // 0x7100D3C3A0
void DeleteFinishedObjects();           // 0x7100D37E10

void ConfigureStartup(u32 level, u64 flags, const String& workDir, const String& config);  // 0x710097F620
void OnLastStartupRef();                // 0x7100D37D80

// 0x710097F620
void ConfigureStartup(u32 level, u64 flags, const String& workDir, const String& config) {
    snprintf(gStartupConfigName, sizeof(gStartupConfigName), "%s", config.mData);
    if (!gFsHeapData)
        gFsHeapData = new ("NA(0)", nullptr, 0, 0x16) StartupHeap(1);
    if (!gFsHeapSave)
        gFsHeapSave = new ("NA(0)", nullptr, 0, 0x16) StartupHeap(1);
    if (!gFsHeapTemp)
        gFsHeapTemp = new ("NA(0)", nullptr, 0, 0x16) StartupHeap(1);
    if (!gFsHeapB)
        gFsHeapB = new ("NA(0)", nullptr, 0, 0x16) StartupHeapB(1);
    if (!gFsThreadData)
        gFsThreadData = new (gFsHeapData) FsThread(level, flags, "FileSystem Data Thread", 1, 4);  // inline ~String
    if (!gFsThreadSave)
        gFsThreadSave = new (gFsHeapSave) FsThread(level, flags, "FileSystem Save Thread", 1, 4);  // inline ~String
    if (!gFsThreadTemp)
        gFsThreadTemp = new (gFsHeapTemp) FsThread(level, flags, "FileSystem Temp Thread", 1, 4);  // inline ~String
    if (!gFsBufferPool)
        gFsBufferPool = new (gFsHeapData) FsBufferPool(0x100, 0x20000, 0x20000);
    FormatString(gStartupWorkDir, sizeof(gStartupWorkDir), "%s", workDir.mData);
    InitFileSystem(FsAlloc, FsFree, workDir.mLength ? workDir.mData : nullptr, 0);
}

// 0x7100D37D80
void OnLastStartupRef() {
    gFsThreadData->Stop();
    gFsThreadSave->Stop();
    gFsThreadTemp->Stop();
    UnmountAll();
    DestroyFileSystem();
    DeleteFinishedObjects();
    if (StartupContext* ctx = gStartupContext) {
        ctx->~StartupContext();
        operator delete(ctx);
        gStartupContext = nullptr;
    }
    gStartupLevel = 0;
}

bool FsHookStart(void* obj, void* arg) __asm__("Fn_7100D3C5B8");  // jump thunk, src/auto
void SetupMountA();  // 0x710097D550
void SetupMountB();  // 0x710097D9A0
void SetupMountF();  // 0x710097D340
void SetupMountC();  // 0x710097DB30
void SetupMountD();  // 0x710097D470

void FinishStartup();  // 0x710097D1E0

// 0x710097D1E0
void FinishStartup() {  // hot
    ForEachFsHook(FsHookStart, nullptr);
    if (!gMountA.mMounted && !TryMount(&gMountA))
        gMountA.mMounted = true;
    if (!gMountB.mMounted && !TryMount(&gMountB))
        gMountB.mMounted = true;
    if (!gMountC.mMounted && !TryMount(&gMountC))
        gMountC.mMounted = true;
    if (!gMountD.mMounted && !TryMount(&gMountD))
        gMountD.mMounted = true;
    if (!gMountE.mMounted && !TryMount(&gMountE))
        gMountE.mMounted = true;
    if (!gMountF.mMounted && !TryMount(&gMountF))
        gMountF.mMounted = true;
    SetupMountA();
    SetupMountB();
    SetupMountF();
    SetupMountC();
    SetupMountD();
}
