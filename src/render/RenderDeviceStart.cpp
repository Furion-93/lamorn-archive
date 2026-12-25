// Starting the render device (CreateRenderDevice): the render thread object with its command FIFO,
// wake-up event and device, then the "Graphics Thread" itself. Names are guesses.
#include "render/RenderDevice.h"

namespace nn::os {
ThreadType* GetCurrentThread();
}
void* AllocTagged(size_t size, int flags, int unk, size_t align, const char* tag, const void* heap);  // 0x71000223E4
nn::os::ThreadType* GetCurrentThreadThunk() __asm__("Fn_710093B25C");  // jump to nn::os::GetCurrentThread

extern GraphicsThread* gGraphicsThread __asm__("gRenderThread");  // 0x710182CAF8

// the command base class (RenderCommand in render/RenderQueue.h, IDevice in res/Fence.h) with the
// out-of-line constructor that commands without data use
class IDevice {
public:
    [[gnu::noinline]] explicit IDevice(u32 type);  // 0x71009622FC
    virtual ~IDevice();
    static void* operator new(size_t size, const char* tag, void* heap);  // in the ring: 0x710067BF74
    static void operator delete(void* ptr);

    u32 mType;   // 0x08
    s32 mUnk0C;  // 0x0C
};

// hands the command to the render thread (takes it out of *cmd)
void ShutdownDevice(IDevice** cmd);  // 0x710067BDB8

enum {
    kRenderCmd_Quit = 6,
};

[[gnu::noinline]] void* operator new[](size_t size, const char* tag, void* heap, int flags, int category);  // 0x7100913010

// the command ring buffer (RenderRing in render/RenderQueue.h); here addressed directly
struct CommandRing {
    explicit CommandRing(u32 size)
        : mBegin(new ("NA(0)", nullptr, 0, 6) u8[size]), mEnd(nullptr), mRead(nullptr) {
        __atomic_store_n(&mRead, mBegin, __ATOMIC_RELEASE);
        mEnd = mBegin + size;
        mWrite = mBegin;
    }
    // profile: _ZN11CommandRingD2Ev
    ~CommandRing() {
        if (u8* begin = mBegin) {
            mBegin = nullptr;  // cold
            operator delete(begin);  // cold
        }
    }

    u8* mBegin;  // 0x00
    u8* mEnd;    // 0x08
    u8* mWrite;  // 0x10
    u8* mRead;   // 0x18
};
extern CommandRing* gCommandRing __asm__("gRenderRing");  // 0x710182CAF0

[[gnu::noinline]] void DestroyRenderRing();  // 0x7100D52B2C

// make_shared-style factories (one block: reference count, then the object)
ResHandle MakeCommandFifo();                                    // 0x7100912E90
ResHandle MakeRenderQueueB();                                   // 0x7100912F10
ResHandle MakeRenderEvent(const int& initial, const int& mode);  // 0x7100913030
ResHandle MakeRenderDevice(RenderDeviceSetupPtr& setup, ResHandle& event, ResHandle& fifo,
                           ResHandle& queueB);  // 0x7100913150
[[gnu::noinline]] void CreateCommandRing(u32 size);  // 0x7100912F88

// the render thread's entry point (reached through the GOT)
ENGINE_API int GraphicsThreadMain(void* device);  // 0x710091BC0C

// ResHandle assignment, inline here (the out-of-line copy is ResHandle::operator= at 0x7100E451B8)
// profile: _ZL10CopyHandleR9ResHandleRKS_
static inline void CopyHandle(ResHandle& dst, const ResHandle& src) {
    if (dst.mData != src.mData) {
        if (__atomic_sub_fetch(&dst.mObj.mPtr->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
            dst.mObj.mPtr->Destroy();  // cold
        dst.mData = src.mData;
        dst.mObj.mPtr = src.mObj.mPtr;
        dst.mObj.mPtr->AddRef();
    }
}
// profile: _ZL10MoveHandleR9ResHandleOS_
static inline void MoveHandle(ResHandle& dst, ResHandle&& src) {
    if (dst.mData != src.mData) {
        if (__atomic_sub_fetch(&dst.mObj.mPtr->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
            dst.mObj.mPtr->Destroy();  // cold
        dst.mData = src.mData;
        dst.mObj.mPtr = src.mObj.mPtr;
        src.mData = nullptr;
        src.mObj.mPtr = &gNullResource;
        src.mObj.mPtr->AddRef();
    }
}

inline void* operator new(size_t, void* where) noexcept {
    return where;
}

// the TSharedPtr version (SharedPtr.h has no move assignment)
template <typename T>
static inline void MoveShared(TSharedPtr<T>& dst, TSharedPtr<T>&& src) {
    if (dst.mPtr != src.mPtr) {
        dst.~TSharedPtr();
        new (&dst) TSharedPtr<T>(static_cast<TSharedPtr<T>&&>(src));
    }
}

TSharedPtr<Fence> MakeFenceThunk() __asm__("Fn_7100912A88");  // jump to MakeFence (0x710027B020)

// 0x71009128B0
bool StartRenderDevice() {
    if (!gRenderFences) {
        RenderFences* fences = new ("NA(0)", nullptr) RenderFences();
        gRenderFences = fences;
        fences->mUnk20 = 0;
        MoveShared(fences->mFenceA, MakeFenceThunk());  // inline ~TSharedPtr
        MoveShared(fences->mFenceB, MakeFenceThunk());  // inline ~TSharedPtr
    }
    return true;
}

// 0x71009622FC
IDevice::IDevice(u32 type) : mType(type), mUnk0C(-1) {}

// 0x7100912A8C
bool ApplyRenderDeviceSetup(RenderDeviceSetupPtr& setup) {
    if (!setup.mPtr)
        return false;  // cold
    bool ok = true;
    if (!gGraphicsThread) {
        gGraphicsThread = new ("NA(0)", nullptr) GraphicsThread();
        gGraphicsThread->mOwner = GetCurrentThreadThunk();
        ResHandle fifo = MakeCommandFifo();
        ResHandle queueB = MakeRenderQueueB();
        ResHandle event = MakeRenderEvent(0, 1);
        {
            ResHandle device = MakeRenderDevice(setup, event, fifo, queueB);
            MoveHandle(gGraphicsThread->mDevice, static_cast<ResHandle&&>(device));
        }  // inline ~TRef
        CopyHandle(gGraphicsThread->mEvent, event);
        CopyHandle(gGraphicsThread->mFifo, fifo);
        CopyHandle(gGraphicsThread->mUnk10, queueB);
        Thread& thread = gGraphicsThread->mThread;
        ok = thread.Start(MakeString("Graphics Thread"), GraphicsThreadMain, gGraphicsThread->mDevice.mData, 4);  // inline ~String
        if (ok) {
            CreateCommandRing(0x30000);
        } else {
            delete gGraphicsThread;  // cold
            gGraphicsThread = nullptr;  // cold
        }
    }  // inline ~TRef
    return ok;
}

// 0x7100D52B2C
void DestroyRenderRing() {
    if (CommandRing* ring = gCommandRing) {
        ring->~CommandRing();
        operator delete(ring);
        gCommandRing = nullptr;
    }
}

// 0x7100D52B70
bool DestroyRenderThread() {
    if (gGraphicsThread) {
        IDevice* cmd = new ("NA(0)", nullptr) IDevice(kRenderCmd_Quit);
        ShutdownDevice(&cmd);
        if (cmd)
            delete cmd;
        gGraphicsThread->mThread.Join();
        DestroyRenderRing();
        delete gGraphicsThread;
        gGraphicsThread = nullptr;
    }
    return true;
}

// 0x7100912F88
void CreateCommandRing(u32 size) {  // hot
    if (!gCommandRing)
        gCommandRing = new ("NA(0)", nullptr) CommandRing(size);
}

// 0x7100913010
void* operator new[](size_t size, const char* tag, void* heap, int flags, int) {
    return AllocTagged(size, flags, 1, 8, tag, heap);
}
