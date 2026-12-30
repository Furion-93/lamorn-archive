// The module in use (include/main/Module.h) is left again. It is entered in two steps, A and B, and for both of them
// the tag of the module is kept; 'INVL' is "none". The end of the main loop leaves both (ReleaseAppResources).
// Names are guesses.
#include "main/Module.h"
#include "util/Delegate.h"

extern s32 gStateA;                                  // 0x7101826ED4
extern s32 gStateB;                                  // 0x7101826ED8
extern bool gModuleIsReady __asm__("g_7101877138");  // 0x7101877138, what Module::mIsReady has said

static const s32 kNoModule = 'LVNI';

// 0x7100E7F8D0
void LeaveStateA() {
    if (gStateA == kNoModule)
        return;
    for (Module* module = gModules.mData; module != gModules.mData + gModules.mCount; ++module) {  // cold
        if ((s32)module->mTag == gStateA) {  // cold
            ((const Delegate<void()>&)module->mLeaveA)();  // cold
            gStateA = kNoModule;  // cold
            return;  // cold
        }
    }
}

// 0x7100E7FA00
void LeaveStateB() {
    if (gStateB == kNoModule)
        return;
    for (Module* module = gModules.mData; module != gModules.mData + gModules.mCount; ++module) {  // cold
        if ((s32)module->mTag == gStateB) {  // cold
            ((const Delegate<void()>&)module->mLeaveB)();  // cold
            gStateB = kNoModule;  // cold
            gModuleIsReady = false;  // cold
            return;  // cold
        }
    }
}
