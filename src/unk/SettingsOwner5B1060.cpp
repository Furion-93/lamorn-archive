// Object holding a settings record and a named value (vtable 0x71017FF9C8). Names are guesses.
#include "unk/Settings5B10D4.h"

extern u8 gSettingsOwnerVtbl5B1060[] __asm__("g_71017FF9C8");

struct SettingsOwner5B1060 {
    void* mVtable;                // 0x00
    Settings5B10D4 mSettings;     // 0x08
    alignas(8) NamedValue5B1098 mValue;  // 0x30
    u16 mUnk78;                   // 0x78
};

void InitSettingsOwner5B1060(SettingsOwner5B1060* p);  // 0x71005B1060

// 0x71005B1060
void InitSettingsOwner5B1060(SettingsOwner5B1060* p) {
    p->mVtable = gSettingsOwnerVtbl5B1060;
    InitSettings5B10D4(&p->mSettings);
    InitNamedValue5B1098(&p->mValue);
    p->mUnk78 = 0;
}
