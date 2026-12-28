// The OptionSetting component (type a190eaa2): reads and writes a setting of the game for a menu. Names are
// guesses.
#include "game/ComponentParts.h"

extern const u8 kOptionSettingVtable[] __asm__("g_71017C3DF8");  // 0x71017C3DF8
void OnSignal() __asm__("Fn_7100680740");                        // 0x7100680740

struct alignas(64) OptionSetting : Component {
    explicit OptionSetting(ComponentCreateDesc* desc) : Component(desc, kOptionSettingVtable), mListener(this, OnSignal) {
        mUnk80 = false;
        memset(mUnkD0, 0, sizeof(mUnkD0));
        memset(mUnkF8, 0, sizeof(mUnkF8));
        memset(mUnk120, 0, sizeof(mUnk120));
        memset(mUnk88, 0, sizeof(mUnk88));
    }

    u8 _038[0x40 - 0x38];
    ComponentListener mListener;  // 0x040
    bool mUnk80;                  // 0x080
    u8 _081[0x88 - 0x81];
    u64 mUnk88[8];  // 0x088
    u8 _0C8[0xD0 - 0xC8];
    u64 mUnkD0[4];  // 0x0D0
    u8 _0F0[0xF8 - 0xF0];
    u64 mUnkF8[4];  // 0x0F8
    u8 _118[0x120 - 0x118];
    u64 mUnk120[4];  // 0x120
    u8 _140[0x180 - 0x140];
};
SIZE_ASSERT(OptionSetting, 0x180);

OptionSetting* CreateOptionSetting(ComponentCreateDesc* desc)
    __asm__("_Z21CreateComponentBC4E00P19ComponentCreateDesc");

// 0x7100BC4E00
OptionSetting* CreateOptionSetting(ComponentCreateDesc* desc) {
    return new (ComponentAlloc(desc->arena, sizeof(OptionSetting))) OptionSetting(desc);  // count 100000 // inline ComponentAlloc
}
