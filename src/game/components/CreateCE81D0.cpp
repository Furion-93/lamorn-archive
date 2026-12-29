// A component of type 0xE459DFE7, which has five lists. Names are guesses.
#include "game/ListsComponent.h"

ListsComponent* CreateListsComponent(ComponentCreateDesc* desc)
    __asm__("_Z21CreateComponentCE81D0P19ComponentCreateDesc");

// 0x7100CE81D0
ListsComponent* CreateListsComponent(ComponentCreateDesc* desc) {
    return new (ComponentAlloc(desc->arena, sizeof(ListsComponent))) ListsComponent(desc);  // count 100000 // inline ComponentAlloc
}
