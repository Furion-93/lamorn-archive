// A component of type 0x48B9723D: the one with five lists (game/ListsComponent.h) that also listens to something. Names
// are guesses.
#include "game/ListsComponent.h"

extern const u8 kListeningListsComponentVtable[] __asm__("g_710181E910");  // 0x710181E910
void OnSignal() __asm__("Fn_7100D1B9E4");                                        // 0x7100D1B9E4

struct alignas(64) ListeningListsComponent : ListsComponent {
    [[gnu::always_inline]] explicit ListeningListsComponent(ComponentCreateDesc* desc)
        : ListsComponent(desc, kListeningListsComponentVtable),
          mListener(this, OnSignal) {}

    ComponentListener mListener;  // 0xA40
    u64 mUnkA80 = 0;              // 0xA80
    u32 mUnkA88 = kNullHandle;    // 0xA88
    u8 _A8C[0xABC - 0xA8C];
    bool mUnkABC = false;  // 0xABC
};
OFFSET_ASSERT(ListeningListsComponent, mListener, 0xA40);
SIZE_ASSERT(ListeningListsComponent, 0xAC0);

ListeningListsComponent* CreateListeningListsComponent(ComponentCreateDesc* desc)
    __asm__("_Z21CreateComponentCE82F0P19ComponentCreateDesc");

// 0x7100CE82F0
ListeningListsComponent* CreateListeningListsComponent(ComponentCreateDesc* desc) {
    return new (ComponentAlloc(desc->arena, sizeof(ListeningListsComponent))) ListeningListsComponent(desc);  // count 100000 // inline ComponentAlloc
}
