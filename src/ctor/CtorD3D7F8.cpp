// Names are guesses.
#include "types.h"

struct Owner {
    u8 mPad00[0x30];
    u8 mPart[0xF0];  // 0x30
    u64 mUnk120;
};
extern u64 kNow __asm__("g_7101825330");
extern void* gQueue __asm__("g_710182B490");
void Post(void* queue, u64 a1, u64 a2, u64 a3, u64 a4, u64 when, void* target) __asm__("Fn_7100B799F8");
void Send(void* target, u64 a1, u64 a2, u64 a3, u64 when) __asm__("Fn_71002262E4");
void Schedule(Owner* self, u64 a1, u64 a2, u64 a3, u64 when, u64 now, u16 flags)
    __asm__("_Z9GetD3D7F8P9ObjD3D7F8mmmmmm");

// 0x7100D3D7F8
void Schedule(Owner* self, u64 a1, u64 a2, u64 a3, u64 when, u64 now, u16 flags) {
    if (!(flags & 2)) {
        if (now == 0)
            now = __atomic_fetch_add(&kNow, 0, __ATOMIC_ACQ_REL);
        when = now < when ? now : when;
    }
    if (!(flags & 1) && (when >> 17) == 0)
        return Post(gQueue, a1, self->mUnk120, a2, a3, when, self->mPart);
    Send(self->mPart, a1, a2, a3, when);
}
