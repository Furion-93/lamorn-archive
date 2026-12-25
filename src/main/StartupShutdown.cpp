// Teardown by the last ReleaseStartupRef (OnLastStartupRef). Names are guesses.
#include "main/Mount.h"
#include "fs/FsCache.h"
#include "main/Startup.h"


extern FsPath gFsPaths[6];  // 0x710182A838 (gPathNx ... gPathF in src/main/Mounts.cpp)

class Collector;
u64 CollectFinished(Collector* collector, [[clang::noescape]] NodeList* out, u64 maxCount, f32 maxSeconds);  // 0x7100113D04
extern const f32 kFlushSeconds;  // 0x71013BED2C, 100000.0

void ShutdownFsSdk();          // 0x7100D39940
extern char gStartupWorkDir[200];  // 0x710182B498

void UnmountAll();             // 0x7100D3C5C0
void DestroyFileSystem();      // 0x7100D3C3A0
void DeleteFinishedObjects();  // 0x7100D37E10

// 0x7100D3F044
[[gnu::noinline]] void FsBufferPool::Reset() {
    for (FsBuffer* buffer = mList.mHead; buffer; buffer = buffer->mNext) {
        buffer->mUnk20 = -1;
        buffer->mUnk28 = 0;
        buffer->mUnk30 = 0;
    }
}

// 0x7100D3C5C0
void UnmountAll() {
    if (gFsBufferPool)
        gFsBufferPool->Reset();
    gFsCacheA.Clear();
    gFsCacheB.Clear();
    gFsCacheC.Clear();
    for (FsPath& path : gFsPaths) {
        path.mPath[0] = '\0';
        path.mHostPath[0] = '\0';
        path.mUnk198 = 8;
        path.mUnk1A0 = 8;
        path.mUnk1A8 = 0;
    }
    if (gMountA.mMounted) {
        Unmount(&gMountA);
        gMountA.mMounted = 0;
    }
    if (gMountB.mMounted) {
        Unmount(&gMountB);
        gMountB.mMounted = 0;
    }
    if (gMountC.mMounted) {
        Unmount(&gMountC);
        gMountC.mMounted = 0;
    }
    if (gMountD.mMounted) {
        Unmount(&gMountD);
        gMountD.mMounted = 0;
    }
    if (gMountE.mMounted) {
        Unmount(&gMountE);
        gMountE.mMounted = 0;
    }
    if (gMountF.mMounted) {
        Unmount(&gMountF);
        gMountF.mMounted = 0;
    }
}

// 0x7100D37E10: deletes everything that finished, without a time limit
void DeleteFinishedObjects() {
    NodeList finished;
    CollectFinished(reinterpret_cast<Collector*>(gStartupContext), &finished, (u64)-1, kFlushSeconds);
    while (ListNode* node = finished.mHead) {
        finished.Remove(node);
        delete node;
    }
}

// 0x7100D37EB8
StartupContext::~StartupContext() {}

// destroys an object that lives in one of the startup heaps
template <typename T>
static inline void DestroyIn(StartupHeap*& heap, T*& object) {
    if (object) {
        object->T::~T();
        heap->mImpl->Free(object);
        object = nullptr;
    }
}

template <typename T>
static inline void Delete(T*& object) {
    if (object) {
        delete object;
        object = nullptr;
    }
}

// 0x7100D3C3A0: the objects of ConfigureStartup, in reverse order
void DestroyFileSystem() {
    ShutdownFsSdk();
    gStartupWorkDir[0] = 0;
    DestroyIn(gFsHeapData, gFsBufferPool);
    DestroyIn(gFsHeapTemp, gFsThreadTemp);
    DestroyIn(gFsHeapSave, gFsThreadSave);
    DestroyIn(gFsHeapData, gFsThreadData);
    Delete(gFsHeapB);
    Delete(gFsHeapTemp);
    Delete(gFsHeapSave);
    Delete(gFsHeapData);
}
