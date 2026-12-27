// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 G_71013567FC[] __asm__("g_71013567FC");
extern u8 G_7101356914[] __asm__("g_7101356914");
u64 Fn_7100924510(u64) __asm__("Fn_7100924510");
u64 Fn_7100B24BFC(u64) __asm__("Fn_7100B24BFC");
Result CallbackOwner6BA024_AddCallback(u64, void*) __asm__("_ZN19CallbackOwner6BA02411AddCallbackERK14InlineCallback");
void IdCallbackOwner40DB38_Add(u64, void*, u64) __asm__("_ZN21IdCallbackOwner40DB383AddERK8CallbackIFvvEEj");

struct Obj13562E8 {
    u8 mPad00[0xC8];
    u64 mUnkC8;  // 0xC8
    u8 mPadD0[0x41C];
    u32 mUnk4EC;  // 0x4EC
    u8 mPad4F0[0x4];
    u32 mUnk4F4;  // 0x4F4
};

void Fn_71013562E8(Obj13562E8* self, u64 a1) __asm__("Fn_71013562E8");

// 0x71013562E8
void Fn_71013562E8(Obj13562E8* self, u64 a1) {
    alignas(16) u8 loc10[0x20];
    alignas(8) u8 loc8[0x8];
    u32 v0 = self->mUnk4EC;
    EntityBase* ent0 = FindLiveEntityRare((EntityWorld*)a1, v0);
    u64 r0 = Fn_7100924510((u64)ent0);
    At<void*>(loc10, 0) = self;
    At<void*>(loc10, 0x8) = G_71013567FC;
    At<u64>(loc10, 0x10) = 0;
    At<u64>(loc10, 0x18) = 0;
    IdCallbackOwner40DB38_Add(r0, loc10, 1);
    u32 v4 = self->mUnk4F4;
    EntityBase* ent1 = FindLiveEntityRare((EntityWorld*)a1, v4);
    u64 r2 = Fn_7100B24BFC((u64)ent1);
    At<u64>(loc10, 0x10) = 0;
    At<void*>(loc10, 0) = self;
    At<void*>(loc10, 0x8) = G_7101356914;
    At<u64>(loc10, 0x18) = 0;
    new (loc8) Result(CallbackOwner6BA024_AddCallback(r2, loc10));
    u64 v8 = At<u64>(loc8, 0);
    At<u64>(loc8, 0) = 0;
    u64 v9 = self->mUnkC8;
    if (v9 != v8) {
        self->mUnkC8 = v8;  // warm 1
        if (v9 != 0) {  // warm 1
            ((void (*)(u64))VtableEntry(v9, 0x8))(v9);  // warm 1
            u64 v12 = At<u64>(loc8, 0);  // warm 1
            if (v12 != 0) {
                At<u64>(loc8, 0) = 0;  // warm 1
                ((u64 (*)(u64))VtableEntry(v12, 0x8))(v12);  // warm 1
            }
        }
    }
}
