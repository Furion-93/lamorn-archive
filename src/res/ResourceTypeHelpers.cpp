// Small helpers of the Register* functions (src/res/ResourceRegistry.cpp). They are in their own file so
// that clang does not propagate their constant results and arguments into the callers.
#include "res/ResourceRegistry.h"

// 0x7100DDB670
void CallFactoryFn(const FactoryFunc* self) {
    self->mFn();
}

extern HookFn gMconHook;  // 0x7101832E40

// 0x71008555A0: only the first hook is kept
void SetMconHooks(HookFn a, HookFn) {
    gMconHook = a;
}

void CreateVecf();  // 0x710096D740

// 0x71008556A0
ResourceType GetVecfType() {
    return ResourceType(CreateVecf, 'VECF');
}

extern HookFn gModelHookA;  // 0x7101832E48
extern HookFn gModelHookB;  // 0x7101832E50

// 0x7100855B70
void SetModelHooks(HookFn a, HookFn b) {
    gModelHookA = a;
    gModelHookB = b;
}

void CreateShnt();  // 0x7100AA54D0
void CreateRefl();  // 0x7100BA2530
void CreateLmap();  // 0x7100616ED0

// 0x7100855C00
const ResourceType* GetShntType() {
    [[gnu::used]] static ResourceType sType(
        CreateShnt, 'SHNT');  // cold
    return &sType;
}

// 0x7100855C70
const ResourceType* GetReflType() {
    [[gnu::used]] static ResourceType sType(
        CreateRefl, 'REFL');  // cold
    return &sType;
}

// 0x7100855CE0
const ResourceType* GetLmapType() {
    [[gnu::used]] static ResourceType sType(
        CreateLmap, 'LMAP');  // cold
    return &sType;
}

