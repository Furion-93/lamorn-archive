// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 G_7100791BD0[] __asm__("g_7100791BD0");
extern u8 G_71007C224C[] __asm__("g_71007C224C");
Result Fn_710091BA24(void*, void*) __asm__("Fn_710091BA24") NOCAPTURE;
Result CallbackOwner67DA60_AddCallback(u64, void*) __asm__("_ZN19CallbackOwner67DA6011AddCallbackERK14InlineCallback");
u64 CastEntity4CB07C(u64) __asm__("_Z16CastEntity4CB07CP10EntityBase");

struct Obj91B8EC {
    u8 mPad00[0x88];
    u64 mUnk88;  // 0x88
    u64 mUnk90;  // 0x90
    u8 mPad98[0xC];
    u32 mUnkA4;  // 0xA4
};

void Fn_710091B8EC(Obj91B8EC* self, u64 a1) __asm__("Fn_710091B8EC");

// 0x710091B8EC
void Fn_710091B8EC(Obj91B8EC* self, u64 a1) {
    alignas(8) u8 loc820[0x8];
    alignas(8) u8 loc80[0x20];
    u32 v0 = self->mUnkA4;
    u64 m6;
    u64 m3;
    EntityBase* ent0 = FindLiveEntityRare((EntityWorld*)a1, v0);
    m3 = !ent0 ? 0 : (u64)ent0;
    m6 = m3;
    u64 r0 = CastEntity4CB07C(m6);
    At<u64>(loc80, 0x10) = 0;
    At<void*>(loc80, 0x0) = self;
    At<void*>(loc80, 0x8) = G_7100791BD0;
    At<u64>(loc80, 0x18) = 0;
    new (loc820) Result(CallbackOwner67DA60_AddCallback(r0, loc80));
    u64 v4 = At<u64>(loc820, 0x0);
    At<u64>(loc820, 0x0) = 0;
    u64 v5 = self->mUnk88;
    if (v5 != v4) {
        self->mUnk88 = v4;  // warm 1
        if (v5 != 0) {  // warm 1
            ((void (*)(u64))VtableEntry(v5, 0x8))(v5);  // warm 1
            u64 v8 = At<u64>(loc820, 0x0);  // warm 1
            if (v8 != 0) {  // warm 1
                At<u64>(loc820, 0x0) = 0;  // warm 1
                ((void (*)(u64))VtableEntry(v8, 0x8))(v8);  // warm 1
            }
        }
    }
    At<u64>(loc80, 0x10) = 0;
    At<void*>(loc80, 0x0) = self;
    At<void*>(loc80, 0x8) = G_71007C224C;
    At<u64>(loc80, 0x18) = 0;
    new (loc820) Result(Fn_710091BA24((u8*)r0 + 0x8C8, loc80));
    u64 v11 = At<u64>(loc820, 0x0);
    At<u64>(loc820, 0x0) = 0;
    u64 v12 = self->mUnk90;
    if (v12 != v11) {
        self->mUnk90 = v11;  // warm 1
        if (v12 != 0) {  // warm 1
            ((void (*)(u64))VtableEntry(v12, 0x8))(v12);
            u64 v15 = At<u64>(loc820, 0x0);
            if (v15 != 0) {
                At<u64>(loc820, 0x0) = 0;
                ((u64 (*)(u64))VtableEntry(v15, 0x8))(v15);
            }
        }
    }
}
