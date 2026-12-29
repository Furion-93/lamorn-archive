// Looks up a child by the key's id and, when found, hands the target the name (past a 2-byte prefix)
// with the value read from the child's data. Names are guesses.
#include "unk/KeyId.h"
#include "util/Opaque.h"
#include "types.h"
#include "util/VirtualSlots.h"

struct MaskedChildSetD94CC0;
struct ChildD94CC0 {
    u8 _00[0x14];
    u8 mData[1];  // 0x14
};
void* FindChild(MaskedChildSetD94CC0* set, s32 id) __asm__("_ZN14MaskedChildSet4FindEi");
f32 F_7100D94D2C(const u8* p) __asm__("Fn_7100D94D2C");

struct Target : VirtualSlots<3> {
    virtual void Set(const char* name, f32 value);  // +0x18
};

struct Applier {
    Target* mTarget;

    bool Apply(MaskedChildSetD94CC0* set, const Key* key, const char* const* name)
        __asm__("_ZN13ApplierD94CC05ApplyEP20MaskedChildSetD94CC0PK9KeyD94CC0PKPKc");  // 0x7100D94CC0
};

// 0x7100D94CC0
bool Applier::Apply(MaskedChildSetD94CC0* set, const Key* key, const char* const* name) {
    auto* child = (ChildD94CC0*)FindChild(set, key->mId);
    if (child) {
        const char* n = Opaque(*name + 2);
        f32 v = F_7100D94D2C(child->mData);
        mTarget->Set(n, v);
    }
    return child != nullptr;
}
