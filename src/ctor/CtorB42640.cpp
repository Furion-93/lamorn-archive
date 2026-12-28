// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityWorld.h"
#include "game/EntityLookup.h"
#include "world/SourceTransform.h"
#include "util/RawMemory.h"

u64 Fn_7100B42744(u64, u64) __asm__("Fn_7100B42744");
u64 CEntityComponent_SendState(void*, u64, u64) __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");
u64 SendStateFrom(void*, u64, u64,
                  void*) __asm__("_Z13SendStateFromP16CEntityComponent7StateIdP12StateContextP10SenderInfo");

struct ObjB42640 {
    u8 mPad00[0x80];
    u32 mUnk80;  // 0x80
};

u64 Fn_7100B42640(ObjB42640* self, u64 a1) __asm__("Fn_7100B42640");

// 0x7100B42640
u64 Fn_7100B42640(ObjB42640* self, u64 a1) {
    alignas(4) u8 loc8[0x38];
    EntityBase* e = FindTypedEntityOnce((EntityWorld*)a1, self->mUnk80, 0xA1C91362);
    if (e) {
        u8* source = (u8*)Fn_7100B42744((u64)e, a1);
        if (source != nullptr) {
            new (loc8) SourceTransform(At<u32>(source, 0x18), At<u64>(At<u8*>(source, 0x20), 0x38));  // cold
            return SendStateFrom(self, 0xFADEBED5, a1, loc8);  // cold
        }
    }
    return CEntityComponent_SendState(self, 0xFADEBED5, a1);
}
