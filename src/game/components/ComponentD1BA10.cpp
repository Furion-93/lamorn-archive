// Component of type 0x48B9723D (listens, too; has the lists of ListsComponent in game/ListsComponent.h).
// Slot component with a callback at the end; the String buffers go through the out-of-line Free.
// Names are guesses.
// Status M: hand-made states (tools/synth/ComponentD1BA10.py, equiv --real --no-step-in) REAL-EQUAL 99 % / 100 %
// (before the slots' entry arrays became union members they were destroyed twice: DIFFERENT in every state).
#include "SlotComponent.h"

struct ListeningListsComponent : SlotComponentBase {
    ~ListeningListsComponent() __asm__("Fn_7100D1BA10");  // 0x7100D1BA10

    u8 _9D0[0xA40 - 0x9D0];
    Callback callback;  // 0xA40
};
OFFSET_ASSERT(ListeningListsComponent, callback, 0xA40);

// 0x7100D1BA10
ListeningListsComponent::~ListeningListsComponent() {}
