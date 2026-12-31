// The end of a ListsComponent (game/ListsComponent.h), with the heap free inline. Names are guesses.
// Status M: hand-made states (tools/synth/ComponentD1A6B8.py, equiv --real --no-step-in) REAL-EQUAL 99 % / 100 %;
// 57 of 64 mutants differ, the rest change the entry stride (a list holds one entry).
#include "util/InlineFree.h"

#include "game/ListsComponent.h"

void DestroyComponent(ListsComponent* self) __asm__("Fn_7100D1A6B8");  // 0x7100D1A6B8

// 0x7100D1A6B8
void DestroyComponent(ListsComponent* self) {
    self->~ListsComponent();
}
