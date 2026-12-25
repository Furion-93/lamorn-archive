// Turns an event (0..15) into a state and sends it with the component's context, while the
// component is enabled and active: event 0 picks the state from a table by `index` (1-based),
// events 10-12 send nothing, the others have a state each. A state of 0 is not sent. Built for size
// ([[gnu::cold]]). M: the early return sits at the end; a harness (3000 events, every instruction)
// found no difference; equiv --real with tools/synth/EventState100A128.py: REAL-EQUAL, 100 % / 100 %
// (a swapped state is caught). Names are guesses.
#include "ui/Component.h"

extern const u32 g_71013D1CD0[] __asm__("g_71013D1CD0");  // 0x71013D1CD0, states of event 0 by index
extern const u32 g_71013BEAA8 __asm__("g_71013BEAA8");
extern const u32 g_71013BEBB8 __asm__("g_71013BEBB8");
extern const u32 g_71013BEEF4 __asm__("g_71013BEEF4");
extern const u32 g_71013BE61C __asm__("g_71013BE61C");
extern const u32 g_71013BEB08 __asm__("g_71013BEB08");
extern const u32 g_71013BE86C __asm__("g_71013BE86C");
extern const u32 g_71013BEE38 __asm__("g_71013BEE38");
extern const u32 g_71013BE4A0 __asm__("g_71013BE4A0");
extern const u32 g_71013BE98C __asm__("g_71013BE98C");
extern const u32 g_71013BE620 __asm__("g_71013BE620");
extern const u32 g_71013BE8D8 __asm__("g_71013BE8D8");
extern const u32 g_71013BECA0 __asm__("g_71013BECA0");

struct EventComponent100A128 : CEntityComponent {
    u8 _28[0x40 - 0x28];
    StateContext* mContext;  // 0x40
};

void EventState100A128(EventComponent100A128* self, u32 event, u32 index) __asm__("fn_710100A128");

// 0x710100A128
[[gnu::cold]] void EventState100A128(EventComponent100A128* self, u32 event, u32 index) {
    if ((self->mFlags & 0xF8) != 0xD8)
        return;
    const u32* state;
    switch (event) {
    case 0:
        state = &g_71013D1CD0[index - 1];
        break;
    case 1:
        state = &g_71013BEAA8;
        break;
    case 2:
        state = &g_71013BEBB8;
        break;
    case 3:
        state = &g_71013BEEF4;
        break;
    case 4:
        state = &g_71013BE61C;
        break;
    case 5:
        state = &g_71013BEB08;
        break;
    case 6:
        state = &g_71013BE86C;
        break;
    case 7:
        state = &g_71013BEE38;
        break;
    case 8:
        state = &g_71013BE4A0;
        break;
    case 9:
        state = &g_71013BE98C;
        break;
    case 13:
        state = &g_71013BE620;
        break;
    case 14:
        state = &g_71013BE8D8;
        break;
    case 15:
        state = &g_71013BECA0;
        break;
    default:
        return;
    }
    if (*state)
        self->SendState(*state, self->mContext);
}
