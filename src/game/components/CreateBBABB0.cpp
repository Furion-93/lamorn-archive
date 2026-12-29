// A component of type 0x9EE5541D: something that runs for a time from its properties. Names are guesses.
#include "game/ComponentParts.h"

extern const u8 kComponent9EE5541DVtable[] __asm__("g_71017D67F8");  // 0x71017D67F8
void OnSignal() __asm__("Fn_7100212FE8");                            // 0x7100212FE8
void OnSignal2() __asm__("Fn_710060CC14");                           // 0x710060CC14

struct Component9EE5541DProps {
    u8 _000[0x8];
    f32 mDuration;  // 0x008
    u8 _00C;
    bool mUnk0D;  // 0x00D
    bool mUnk0E;  // 0x00E
    u8 _00F[0x388 - 0xF];
    bool mIsEnabled;  // 0x388
};

struct alignas(64) Component9EE5541D : Component {
    Component9EE5541D(ComponentCreateDesc* desc)
        : Component(desc, kComponent9EE5541DVtable),
          mListener(this, OnSignal),
          mListener2(this, OnSignal2) {
        mPlayback.Start(Props<Component9EE5541DProps>()->mUnk0D, Props<Component9EE5541DProps>()->mUnk0E, Props<Component9EE5541DProps>()->mDuration);
    }

    u8 _38[0x40 - 0x38];
    ComponentListener mListener;   // 0x40
    ComponentListener mListener2;  // 0x80
    u64 mUnkC0 = 0;                // 0xC0
    f32 mUnkC8 = 1.0f;             // 0xC8
    f32 mUnkCC = 1.0f;             // 0xCC
    ComponentPlayback mPlayback;   // 0xD0
    bool mUnkE8 = false;           // 0xE8
    bool mUnkE9 = false;           // 0xE9
    bool mUnkEA = true;            // 0xEA
};
SIZE_ASSERT(Component9EE5541D, 0x100);

Component9EE5541D* CreateComponent9EE5541D(ComponentCreateDesc* desc)
    __asm__("_Z21CreateComponentBBABB0P19ComponentCreateDesc");

// 0x7100BBABB0
Component9EE5541D* CreateComponent9EE5541D(ComponentCreateDesc* desc) {
    void* where = ComponentAlloc(desc->arena, sizeof(Component9EE5541D));  // count 100000 // inline ComponentAlloc
    desc->flag = GetProps<Component9EE5541DProps>(desc)->mIsEnabled;  // count 100000
    return new (where) Component9EE5541D(desc);  // count 100000
}
