// Option setters used by COptionComponent (the pause menu rows): look the option up by its asset id,
// store the new value only if it changed and then tell the listeners. Names are guesses.
#include "types.h"

struct AssetRef;
struct OptionMap;
struct OptionListeners;

bool* FindBoolOption(OptionMap* map, const AssetRef* id) __asm__("fn_71008C83F8");
void NotifyBoolOption(OptionListeners* listeners, const AssetRef* id, bool value) __asm__("fn_71008C85BC");
struct OptionManager;
f32* FindFloatOption(OptionManager* mgr, const AssetRef* id) __asm__("fn_71008C94EC");
void NotifyFloatOption(OptionListeners* listeners, const AssetRef* id, f32 value) __asm__("fn_71008C9598");

struct OptionManager {
    u8 _00[0x28];
    u8 mBools[0x78];           // 0x28, OptionMap
    u8 mFloatListeners[0x18];  // 0xA0
    u8 mBoolListeners[0x18];   // 0xB8
};

void SetBoolOption(OptionManager* mgr, const AssetRef* id, bool value);  // 0x71008C8390
void SetBoolOption(OptionManager* mgr, const AssetRef* id, bool value) {
    bool* opt = FindBoolOption((OptionMap*)mgr->mBools, id);
    if (opt && *opt != value) {
        *opt = value;
        NotifyBoolOption((OptionListeners*)mgr->mBoolListeners, id, value);
    }
}

void SetFloatOption(OptionManager* mgr, const AssetRef* id, f32 value);  // 0x71008C948C
// 0x71008C948C
void SetFloatOption(OptionManager* mgr, const AssetRef* id, f32 value) {
    f32* opt = FindFloatOption(mgr, id);
    if (!opt)
        return;
    if (*opt == value)
        return;
    *opt = value;  // cold
    NotifyFloatOption((OptionListeners*)mgr->mFloatListeners, id, value);  // cold
}
