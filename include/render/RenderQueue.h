#pragma once
// Commands for the render thread. The main thread constructs each command in a ring buffer
// (gRenderRing), queues a pointer to it in a fixed-size FIFO (gRenderThread->mFifo) and signals the
// render thread. The render thread runs the command and destroys it; the deleting destructor (vtable
// slot 1) hands the ring memory back by moving the read pointer past it. Layouts from the senders
// (SendFrameBegin 0x7100E2815C and friends) and the command destructors (0x7100D53018, 0x7100D53158);
// names are guesses. The input branch found the same queue from InputSystem::Post (0x710005A190):
// its commands are ProxyCommand (include/input/RenderCommand.h).
#include "main/MainLoop.h"

namespace nn::os {
struct LightEventType;
void SignalLightEvent(LightEventType* event);
void WaitLightEvent(LightEventType* event);
void YieldThread();
}  // namespace nn::os

// what a sender does while the ring or the FIFO is full (src/input/ThreadYield.cpp)
void ThreadYield();  // 0x710099CBE8

// Ring buffer the commands live in. Every entry is a u32 size followed by the command.
struct RenderRing {
    u8* mBegin;  // 0x00
    u8* mEnd;    // 0x08
    u8* mWrite;  // 0x10
    u8* mRead;   // 0x18, written by the render thread (release)

    // the inline copy of RenderCommand::operator new (0x710067BF74) for a constant size. Running
    // out of room (wrap around, waiting for the render thread) is rare in the original. The entry
    // may not run into data the render thread has not read yet ([mWrite, end] around mRead).
    [[gnu::always_inline]] void* Reserve(u32 size) {  // hot 100000
        u32 total = size + 4;
        u8* end = mWrite + total;
        if (end > mEnd) {
            end = mBegin + total;  // warm 100
            for (;;) {  // warm 100
                u8* read = __atomic_load_n(&mRead, __ATOMIC_ACQUIRE);  // warm 100
                if ((mWrite >= read ||  // warm 100
                     mEnd < read) &&  // cold
                    end < read)  // warm 100
                    break;  // warm 100
                ThreadYield();  // cold
            }  // warm 100
            mWrite = mBegin;  // warm 100
        } else {
            for (;;) {
                u8* read = __atomic_load_n(&mRead, __ATOMIC_ACQUIRE);
                if (mWrite >= read)
                    break;
                if (end < read)
                    break;
                ThreadYield();  // warm 1
            }
        }
        u32* header = (u32*)mWrite;
        *header = size;
        mWrite += total;
        return header + 1;
    }
};
extern ENGINE_API RenderRing* gRenderRing;  // 0x710182CAF0

class ENGINE_API RenderCommand;

// single producer / single consumer queue of command pointers
struct CommandFifo {
    static const u32 kSize = 0x800;

    RenderCommand* mItems[kSize];  // 0x0000
    u32 mHead;                     // 0x4000, written by the main thread
    u32 mTail;                     // 0x4004, written by the render thread

    [[gnu::always_inline]] void Push(RenderCommand* cmd) {  // hot 100000
        while (((__atomic_load_n(&mHead, __ATOMIC_ACQUIRE) + 1) & (kSize - 1)) ==
               __atomic_load_n(&mTail, __ATOMIC_ACQUIRE))
            ThreadYield();  // cold
        mItems[__atomic_load_n(&mHead, __ATOMIC_ACQUIRE)] = cmd;
        __atomic_store_n(&mHead, (__atomic_load_n(&mHead, __ATOMIC_ACQUIRE) + 1) & (kSize - 1),
                         __ATOMIC_RELEASE);
    }
};
OFFSET_ASSERT(CommandFifo, mHead, 0x4000);

struct RenderThread {
    CommandFifo* mFifo;                 // 0x00
    u8 unk08[0x18];
    void* mUnk20;                       // 0x20
    u8 unk28[8];
    nn::os::LightEventType* mEvent;     // 0x30, wakes the render thread
};
extern RenderThread* gRenderThread;  // 0x710182CAF8

// 0x10 bytes, vtable 0x71017754F8. Commands without data are this class with their type.
class ENGINE_API RenderCommand {
public:
    explicit RenderCommand(u32 type) : mType(type), mUnk0C(-1) {}
    virtual ~RenderCommand();  // empty, at 0x7100804990

    // ring allocation; the tag is ignored. Out of line at 0x710067BF74, which functions.csv names after
    // the IDevice spelling of this class (res/Fence.h): calls go to that symbol.
    static void* operator new(size_t size, const char* tag, void* heap) __asm__("_ZN7IDevicenwEmPKcPv");
    static void* operator new(size_t, void* where) { return where; }
    // hands the entry back to the ring
    static void operator delete(void* ptr) {
        __atomic_store_n(&gRenderRing->mRead, (u8*)ptr + ((u32*)ptr)[-1], __ATOMIC_RELEASE);
    }

    // one 64-bit unit: the original sets both with a single 64-bit store
    u64 mType : 32;   // 0x08
    s64 mUnk0C : 32;  // 0x0C, always -1 here
};
SIZE_ASSERT(RenderCommand, 0x10);

// command types
enum {
    kRenderCmd_FrameBegin = 0x00,
    kRenderCmd_FrameEnd = 0x01,
    kRenderCmd_AcquireBuffer = 0x02,
    kRenderCmd_UpdateEnd = 0x03,
    kRenderCmd_UpdateFlush = 0x05,
    kRenderCmd_Scene = 0x0F,  // SceneCommand, include/render/SceneCommand.h
    kRenderCmd_Proxy = 0x10,  // ProxyCommand, include/input/RenderCommand.h
    kRenderCmd_TargetBegin = 0x14,
    kRenderCmd_TargetFlags = 0x16,
    kRenderCmd_ClockRates = 0x17,
    kRenderCmd_DisplayMode = 0x18,
};

// queue a command and wake the render thread
[[gnu::always_inline]] inline void SendRenderCommand(RenderCommand* cmd) {
    gRenderThread->mFifo->Push(cmd);
    nn::os::SignalLightEvent(gRenderThread->mEvent);
}

// construct T in the ring and send it
template <typename T, typename... Args>
[[gnu::always_inline]] inline void SendRenderCommand(const Args&... args) {
    T* cmd = new (gRenderRing->Reserve(sizeof(T))) T(args...);
    SendRenderCommand(cmd);
}
