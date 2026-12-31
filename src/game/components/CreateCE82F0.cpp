// Makes a ListeningListsComponent (ListeningListsComponent.h). Names are guesses.
#include "ListeningListsComponent.h"

extern const u8 kListeningListsComponentVtable[] __asm__("g_710181E910");  // 0x710181E910
void OnSignal() __asm__("Fn_7100D1B9E4");                                        // 0x7100D1B9E4

[[gnu::always_inline]] inline ListeningListsComponent::ListeningListsComponent(ComponentCreateDesc* desc)
    : ListsComponent(desc, kListeningListsComponentVtable), mListener(this, OnSignal) {}

ListeningListsComponent* CreateListeningListsComponent(ComponentCreateDesc* desc)
    __asm__("_Z21CreateComponentCE82F0P19ComponentCreateDesc");

// 0x7100CE82F0
ListeningListsComponent* CreateListeningListsComponent(ComponentCreateDesc* desc) {
    return new (ComponentAlloc(desc->arena, sizeof(ListeningListsComponent))) ListeningListsComponent(desc);  // count 100000 // inline ComponentAlloc
}
