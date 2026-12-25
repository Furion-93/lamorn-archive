// Frame commands for the render thread, sent by MainLoop::Run. Names are guesses.
#include "render/FrameRender.h"

// fence the render thread sets to 1 when it is done with a frame buffer
struct BufferFence {
    u32 mState;                      // 0x00, 1 = free
    u8 mEvent[0xC];  // 0x04, nn::os::LightEventType, signalled with mState
};

// double-buffered frame data
struct FrameBuffers {
    ResHandle mBuffers[2];  // 0x00, mData points at a BufferFence
    u32 mIndex;             // 0x20
};
extern FrameBuffers* gFrameBuffers;  // 0x71018748A8

// 0x20 bytes, vtable 0x71017AFEE0
class AcquireBufferCommand : public RenderCommand {
public:
    explicit AcquireBufferCommand(const ResHandle& buffer)
        : RenderCommand(kRenderCmd_AcquireBuffer), mBuffer(buffer) {}

    ResHandle mBuffer;  // 0x10
};
SIZE_ASSERT(AcquireBufferCommand, 0x20);

[[gnu::always_inline]] static inline void SendSimpleCommand(u32 type) {
    SendRenderCommand<RenderCommand>(type);
}

// 0x7100E2815C
void SendFrameBegin() {  // hot
    SendSimpleCommand(kRenderCmd_FrameBegin);
}

// 0x7100E282C8
void SendFrameEnd() {  // hot
    SendSimpleCommand(kRenderCmd_FrameEnd);
}

// 0x7100E28434
void AcquireFrameBuffer() {  // hot
    ResHandle& buffer = gFrameBuffers->mBuffers[gFrameBuffers->mIndex];
    BufferFence* fence = (BufferFence*)buffer.mData;
    while (__atomic_load_n(&fence->mState, __ATOMIC_ACQUIRE) != 1)
        nn::os::WaitLightEvent((nn::os::LightEventType*)fence->mEvent);  // warm 100
    __atomic_store_n(&((BufferFence*)buffer.mData)->mState, 0, __ATOMIC_RELEASE);
    SendRenderCommand<AcquireBufferCommand>(buffer);
    gFrameBuffers->mIndex = (gFrameBuffers->mIndex + 1) % 2;
}

// 0x7100E28634
void SendUpdateEnd() {  // hot
    SendSimpleCommand(kRenderCmd_UpdateEnd);
}

// 0x7100E287A0
void SendUpdateFlush() {  // hot
    SendSimpleCommand(kRenderCmd_UpdateFlush);
}
