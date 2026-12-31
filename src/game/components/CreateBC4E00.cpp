// Makes an OptionSetting (OptionSetting.h). Names are guesses.
#include "OptionSetting.h"

extern const u8 kOptionSettingVtable[] __asm__("g_71017C3DF8");  // 0x71017C3DF8
void OnSignal() __asm__("Fn_7100680740");                        // 0x7100680740

inline OptionSetting::OptionSetting(ComponentCreateDesc* desc)
    : Component(desc, kOptionSettingVtable), mListener(this, OnSignal) {}

OptionSetting* CreateOptionSetting(ComponentCreateDesc* desc)
    __asm__("_Z21CreateComponentBC4E00P19ComponentCreateDesc");

// 0x7100BC4E00
OptionSetting* CreateOptionSetting(ComponentCreateDesc* desc) {
    return new (ComponentAlloc(desc->arena, sizeof(OptionSetting))) OptionSetting(desc);  // count 100000 // inline ComponentAlloc
}
