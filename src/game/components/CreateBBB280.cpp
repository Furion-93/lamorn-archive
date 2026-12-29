// The InputActionListener component (kTypeInputActionListener): waits for an input action of the UI and fires when it
// comes. Names are guesses.
#include "game/ComponentParts.h"

extern const u8 kInputActionListenerVtable[] __asm__("g_71017D4218");  // 0x71017D4218
void OnSignal() __asm__("Fn_71001100E8");                              // 0x71001100E8

struct InputActionListenerProps {
    u8 _00[0x28];
    bool mIsEnabled;  // 0x28
};

struct alignas(64) InputActionListener : Component {
    explicit InputActionListener(ComponentCreateDesc* desc) : Component(desc, kInputActionListenerVtable), mListener(this, OnSignal) {}

    u8 _38[0x40 - 0x38];
    ComponentListener mListener;  // 0x40
    u64 mUnk80 = 0;               // 0x80
    bool mUnk88 = false;          // 0x88
    bool mUnk89 = false;          // 0x89
};
SIZE_ASSERT(InputActionListener, 0xC0);

InputActionListener* CreateInputActionListener(ComponentCreateDesc* desc)
    __asm__("_Z21CreateComponentBBB280P19ComponentCreateDesc");

// 0x7100BBB280
InputActionListener* CreateInputActionListener(ComponentCreateDesc* desc) {
    void* where = ComponentAlloc(desc->arena, sizeof(InputActionListener));  // count 100000 // inline ComponentAlloc
    bool enabled = GetProps<InputActionListenerProps>(desc)->mIsEnabled;  // count 100000
    desc->flag = enabled & desc->flag;  // count 100000
    return new (where) InputActionListener(desc);  // count 100000
}
