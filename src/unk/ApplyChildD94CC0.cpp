// Looks up a child by the key's id and, when found, hands the target the name (past a 2-byte prefix)
// with the value read from the child's data. Names are guesses.
#include "util/Opaque.h"
#include "types.h"

struct MaskedChildSetD94CC0;
void* FindChildD94CC0(MaskedChildSetD94CC0* set, s32 id) __asm__("_ZN14MaskedChildSet4FindEi");
f32 F_7100D94D2C(const u8* p) __asm__("Fn_7100D94D2C");

struct TargetD94CC0 {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Set(const char* name, f32 value);  // +0x18
};

struct KeyD94CC0 {
    u32 mUnk00;
    s32 mId;  // 0x04
};

struct ApplierD94CC0 {
    TargetD94CC0* mTarget;

    bool Apply(MaskedChildSetD94CC0* set, const KeyD94CC0* key, const char* const* name);  // 0x7100D94CC0
};

// 0x7100D94CC0
bool ApplierD94CC0::Apply(MaskedChildSetD94CC0* set, const KeyD94CC0* key, const char* const* name) {
    u8* child = (u8*)FindChildD94CC0(set, key->mId);
    if (child) {
        const char* n = Opaque(*name + 2);
        f32 v = F_7100D94D2C(child + 0x14);
        mTarget->Set(n, v);
    }
    return child != nullptr;
}
