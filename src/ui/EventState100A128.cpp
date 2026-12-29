// Turns an event (0..15) into a state and sends it with the component's context, while the
// component is enabled and active: event 0 picks the state from a table by `index` (1-based),
// events 10-12 send nothing, the others have a state each. A state of 0 is not sent. Built for size
// ([[gnu::cold]]). M: the early return sits at the end; a harness (3000 events, every instruction)
// found no difference; equiv --real with tools/synth/SendStateOfEvent.py: REAL-EQUAL, 100 % / 100 %
// (a swapped state is caught). Names are guesses.
#include "game/ComponentState.h"
#include "ui/Component.h"

extern const u32 kStatesOfEvent0[] __asm__("g_71013D1CD0");  // by index
extern const u32 kStateOfEvent1 __asm__("g_71013BEAA8");
extern const u32 kStateOfEvent2 __asm__("g_71013BEBB8");
extern const u32 kStateOfEvent3 __asm__("g_71013BEEF4");
extern const u32 kStateOfEvent4 __asm__("g_71013BE61C");
extern const u32 kStateOfEvent5 __asm__("g_71013BEB08");
extern const u32 kStateOfEvent6 __asm__("g_71013BE86C");
extern const u32 kStateOfEvent7 __asm__("g_71013BEE38");
extern const u32 kStateOfEvent8 __asm__("g_71013BE4A0");
extern const u32 kStateOfEvent9 __asm__("g_71013BE98C");
extern const u32 kStateOfEvent13 __asm__("g_71013BE620");
extern const u32 kStateOfEvent14 __asm__("g_71013BE8D8");
extern const u32 kStateOfEvent15 __asm__("g_71013BECA0");

struct EventComponent : CEntityComponent {
    u8 _28[0x40 - 0x28];
    StateContext* mContext;  // 0x40
};

void SendStateOfEvent(EventComponent* self, u32 event, u32 index) __asm__("fn_710100A128");

// 0x710100A128
[[gnu::cold]] void SendStateOfEvent(EventComponent* self, u32 event, u32 index) {
    if (!IsActiveState(self->mFlags))  // cold
        return;  // cold
    const u32* state;  // cold
    switch (event) {  // cold
    case 0:  // cold
        state = &kStatesOfEvent0[index - 1];  // cold
        break;  // cold
    case 1:  // cold
        state = &kStateOfEvent1;  // cold
        break;  // cold
    case 2:  // cold
        state = &kStateOfEvent2;  // cold
        break;  // cold
    case 3:  // cold
        state = &kStateOfEvent3;  // cold
        break;  // cold
    case 4:  // cold
        state = &kStateOfEvent4;  // cold
        break;  // cold
    case 5:  // cold
        state = &kStateOfEvent5;  // cold
        break;  // cold
    case 6:  // cold
        state = &kStateOfEvent6;  // cold
        break;  // cold
    case 7:  // cold
        state = &kStateOfEvent7;  // cold
        break;  // cold
    case 8:  // cold
        state = &kStateOfEvent8;  // cold
        break;  // cold
    case 9:  // cold
        state = &kStateOfEvent9;  // cold
        break;  // cold
    case 13:  // cold
        state = &kStateOfEvent13;  // cold
        break;  // cold
    case 14:  // cold
        state = &kStateOfEvent14;  // cold
        break;  // cold
    case 15:  // cold
        state = &kStateOfEvent15;  // cold
        break;  // cold
    default:  // cold
        return;  // cold
    }  // cold
    if (*state)  // cold
        self->SendState(*state, self->mContext);  // cold
}
