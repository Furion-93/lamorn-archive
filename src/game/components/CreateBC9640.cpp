// A component of type 0x89066AB4. Names are guesses.
#include "game/ComponentParts.h"
#include "math/Numbers.h"

extern const u8 kComponent89066AB4Vtable[] __asm__("g_71017C7820");  // 0x71017C7820
void OnSignal() __asm__("Fn_7100123F50");                            // 0x7100123F50

// two shared pointers, cleared before the first of them gets the empty control block
struct SharedPair {
    [[gnu::always_inline]] SharedPair() {
        new (mFirst) TSharedPtr<void>;
        new (mSecond) TSharedPtr<void>;
    }

    u64 mFirst[2] = {};
    u64 mSecond[2] = {};  // 0x10
};

struct alignas(64) Component89066AB4 : Component {
    explicit Component89066AB4(ComponentCreateDesc* desc)
        : Component(desc, kComponent89066AB4Vtable),
          mListener(this, OnSignal),
          mUnkB0(1) {}

    u8 _38[0x40 - 0x38];
    ComponentListener mListener;  // 0x40
    SharedPair mUnk80;            // 0x80
    u64 mUnkA0 = 0;               // 0xA0
    u32 mUnkA8 = 0;               // 0xA8
    u32 mUnkAC = kNullHandle;     // 0xAC
    u8 mUnkB0 : 5;                // 0xB0
    u8 _B1[0xB4 - 0xB1];
    Vec3 mUnkB4 = {kMaxFloat, kMaxFloat, kMaxFloat};  // 0xB4
    u8 _C0[0xD0 - 0xC0];
    bool mUnkD0 = false;  // 0xD0
    u8 _D1[0xD4 - 0xD1];
    Vec3 mUnkD4 = {kMaxFloat, kMaxFloat, kMaxFloat};  // 0xD4
};
SIZE_ASSERT(Component89066AB4, 0x100);

Component89066AB4* CreateComponent89066AB4(ComponentCreateDesc* desc)
    __asm__("_Z21CreateComponentBC9640P19ComponentCreateDesc");

// 0x7100BC9640
Component89066AB4* CreateComponent89066AB4(ComponentCreateDesc* desc) {
    return new (ComponentAlloc(desc->arena, sizeof(Component89066AB4))) Component89066AB4(desc);  // count 100000 // inline ComponentAlloc
}
