// The NativeStateGate component (type ceafd99c): fires when a state of the entity's other components changes. Names
// are guesses.
#include "game/ComponentParts.h"

extern const u8 kNativeStateGateVtable[] __asm__("g_71017D8040");  // 0x71017D8040
void OnSignal() __asm__("Fn_7100FEFA68");                          // 0x7100FEFA68

struct NativeStateGateProps {
    u8 _00[0xDE];
    bool mIsEnabled;  // 0xDE
};

struct alignas(64) NativeStateGate : Component {
    explicit NativeStateGate(ComponentCreateDesc* desc) : Component(desc), mListener(this, OnSignal) {
        vtable = kNativeStateGateVtable;
    }

    u8 _38[0x40 - 0x38];
    ComponentListener mListener;  // 0x40
    u64 mUnk80 = 0;               // 0x80
    u32 mUnk88 = 0;               // 0x88
    u32 mUnk8C = kNoHandle;       // 0x8C
    bool mUnk90 = false;          // 0x90
    u8 _91[0x98 - 0x91];
    u64 mUnk98[7] = {};    // 0x98, from 0xB8: who is told of a change
    u32 mUnkD0 = 0;        // 0xD0
    bool mUnkD4 = false;   // 0xD4
    bool mUnkD5 = false;   // 0xD5
    bool mIsOpen = false;  // 0xD6, the last result
    u8 _D7;
    u64 mUnkD8[2] = {};  // 0xD8
};
SIZE_ASSERT(NativeStateGate, 0x100);

NativeStateGate* CreateNativeStateGate(ComponentCreateDesc* desc)
    __asm__("_Z21CreateComponentBBEB40P19ComponentCreateDesc");

// 0x7100BBEB40
NativeStateGate* CreateNativeStateGate(ComponentCreateDesc* desc) {
    void* where = ComponentAlloc(desc->arena, sizeof(NativeStateGate));
    desc->flag = desc->flag & GetProps<NativeStateGateProps>(desc)->mIsEnabled;
    return new (where) NativeStateGate(desc);
}
