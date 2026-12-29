// Drains a small ring buffer of pending commands (8 entries) into the owner, then updates it.
#include "types.h"
#include "util/VirtualSlots.h"

struct Owner : VirtualSlots<6> {
    virtual void Update(bool a);  // 0x30
    u8 mPad08[0xCD - 0x08];
    u8 mFlagsCD;  // 0xCD
};

struct Ring {
    volatile u8 mBuf[8];  // 0x00
    volatile u32 mWrite;  // 0x08
    volatile u32 mRead;   // 0x0C

    bool Empty() { return mRead == mWrite; }
    u8 Pop() {
        u8 v = mBuf[mRead];
        (void)mRead;
        mRead = (mRead + 1) & 7;
        return v;
    }
};

struct Queue {
    Owner* mOwner;  // 0x00
    Ring mRing;     // 0x08
};

// the owner with the functions for the commands, which lie further behind in its vtable
struct CommandedOwner : VirtualSlots<24> {
    virtual void RunFirst(bool a, f64 dt);  // +0xC0
    virtual void RunSecond(f64 dt);         // +0xC8
};

void Tick(Owner* owner, bool* first, f64 dt) __asm__("Fn_710019AD30");

void PumpQueue(Queue* self, f64 dt)
    __asm__("_Z15PumpQueue586188P11Queue586188d");

// M: keeps the ring pointer in x19 where the original spills it in the loop (regalloc only)
// 0x7100586188
void PumpQueue(Queue* self, f64 dt) {
    bool first = true;  // hot 100000
    Owner* owner = self->mOwner;
    if (!(owner->mFlagsCD & 0x40)) {
        owner->Update(true);  // cold
        return;
    }
    while (!self->mRing.Empty()) {
        u8 cmd = self->mRing.mBuf[self->mRing.mRead];  // cold
        (void)self->mRing.mRead;  // cold
        self->mRing.mRead = (self->mRing.mRead + 1) & 7;  // cold
        if (cmd == 0) {  // cold
            Owner* o = self->mOwner;  // cold
            ((CommandedOwner*)o)->RunFirst(false, dt);  // cold
        } else if (cmd == 1) {  // cold
            Owner* o = self->mOwner;  // cold
            ((CommandedOwner*)o)->RunSecond(dt);  // cold
        }
    }
    Tick(self->mOwner, &first, dt);
}
