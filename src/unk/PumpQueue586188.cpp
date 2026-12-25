// Drains a small ring buffer of pending commands (8 entries) into the owner, then updates it.
#include "types.h"

struct Owner586188 {
    virtual void Vf00();
    virtual void Vf08();
    virtual void Vf10();
    virtual void Vf18();
    virtual void Vf20();
    virtual void Vf28();
    virtual void Update(bool a);  // 0x30
    u8 mPad08[0xCD - 0x08];
    u8 mFlagsCD;  // 0xCD
};

struct Ring586188 {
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

struct Queue586188 {
    Owner586188* mOwner;  // 0x00
    Ring586188 mRing;     // 0x08
};

using VfnC0 = void (*)(Owner586188*, bool, f64);
using VfnC8 = void (*)(Owner586188*, f64);

void Tick586188(Owner586188* owner, bool* first, f64 dt) __asm__("Fn_710019AD30");

// M: keeps the ring pointer in x19 where the original spills it in the loop (regalloc only)
// 0x7100586188
void PumpQueue586188(Queue586188* self, f64 dt) {
    bool first = true;  // hot 100000
    Owner586188* owner = self->mOwner;
    if (!(owner->mFlagsCD & 0x40)) {
        owner->Update(true);  // cold
        return;
    }
    while (!self->mRing.Empty()) {
        u8 cmd = self->mRing.mBuf[self->mRing.mRead];  // cold
        (void)self->mRing.mRead;  // cold
        self->mRing.mRead = (self->mRing.mRead + 1) & 7;  // cold
        if (cmd == 0) {  // cold
            Owner586188* o = self->mOwner;  // cold
            (*(VfnC0**)o)[0xC0 / 8](o, false, dt);  // cold
        } else if (cmd == 1) {  // cold
            Owner586188* o = self->mOwner;  // cold
            (*(VfnC8**)o)[0xC8 / 8](o, dt);  // cold
        }
    }
    Tick586188(self->mOwner, &first, dt);
}
