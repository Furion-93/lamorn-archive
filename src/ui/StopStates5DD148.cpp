// Ends two pending component states; the first one also notifies a listener. Names are guesses.
#include "ui/Component.h"

extern u32 g_7101A18B94;  // 0x7101A18B94, state id
extern u32 g_7101A18B9C;  // 0x7101A18B9C, state id

class Listener5DD148 {
public:
    virtual void Unk00();
    virtual void Unk08();
    virtual void Notify(void* source, u32 value);  // +0x10
};

class Stopper5DD148 : public CEntityComponent {
public:
    void Stop(StateContext* ctx);  // 0x71005DD148

    u8 _28[0x80 - 0x28];
    u8 mSource[8];               // 0x80
    Listener5DD148* mListener;   // 0x88
    u8 _90[0xF0 - 0x90];
    s32 mPending;  // 0xF0
    u8 _F4[0x104 - 0xF4];
    u8 mActive;  // 0x104
};

// m: the original keeps this in x0 on the hot path and copies it to x19 only in the first block
// 0x71005DD148
void Stopper5DD148::Stop(StateContext* ctx) {
    if (mPending != -1) {
        mPending = -1;  // warm 300
        if (mListener)  // warm 300
            mListener->Notify(mSource, 0);  // warm 300
        SendState(g_7101A18B94, ctx);  // warm 300
    }
    if (mActive) {
        mActive = 0;  // warm 250
        SendState(g_7101A18B9C, ctx);  // warm 250
    }
}  // hot
