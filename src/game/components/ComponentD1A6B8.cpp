// Component of type 0xE459DFE7 (ListsComponent in game/ListsComponent.h).
// Slot component destructor with the heap free inline. Names are guesses.
// Status M: hand-made states (tools/synth/ComponentD1A6B8.py, equiv --real --no-step-in) REAL-EQUAL 99 % / 100 %;
// 57 of 64 mutants differ, the rest change the entry stride (a slot holds one entry).
#include "util/InlineFree.h"
#include "SlotComponent.h"

struct ListsComponent : SlotComponentBase {
    ~ListsComponent() __asm__("Fn_7100D1A6B8");  // 0x7100D1A6B8
};

// 0x7100D1A6B8
ListsComponent::~ListsComponent() {}
