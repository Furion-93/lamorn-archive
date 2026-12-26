// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Elem10 {
    u8 mData[0x10];
};

struct Result {
    u8 mData[0x18];
};

extern u8 G_710053DC7C[] __asm__("g_710053DC7C");
extern u8 G_71007A8AD4[] __asm__("g_71007A8AD4");
extern u8 G_7100CDDBDC[] __asm__("g_7100CDDBDC");
u64 Fn_7100924510(u64) __asm__("Fn_7100924510");
void Fn_7100B24194(void*, void*) __asm__("Fn_7100B24194");
void CallbackHolder62E7AC_AddCallback(u64, void*) __asm__("_ZN20CallbackHolder62E7AC11AddCallbackERK14InlineCallback");
Result CallbackOwner5DC6CC_AddCallback(u64, void*) __asm__("_ZN19CallbackOwner5DC6CC11AddCallbackERK14InlineCallback");
u64 CastEntity4F06AC(u64) __asm__("_Z16CastEntity4F06ACP10EntityBase");
void IdCallbackOwner40DB38_Add(u64, void*, u64) __asm__("_ZN21IdCallbackOwner40DB383AddERK8CallbackIFvvEEj");

struct ObjB24010 {
    u8 mPad00[0x420];
    u64 mUnk420;  // 0x420
    u8 mPad428[0x20];
    u32 mUnk448;  // 0x448
    u8 mPad44C[0x10];
    u32 mUnk45C;  // 0x45C
    u8 mPad460[0x4];
    u32 mUnk464;  // 0x464
};

void Fn_7100B24010(ObjB24010* self, u8* a1) __asm__("Fn_7100B24010");

// 0x7100B24010
void Fn_7100B24010(ObjB24010* self, u8* a1) {
    alignas(8) u8 loc28[0x38];
    alignas(8) u8 loc8[0x20];
    u32 v0 = self->mUnk448;
    u8* t2 = (u8*)((u64)&((Elem10*)((u8*)a1 + 0x570160))[((u64)v0 & 0x1FFFFull)]);
    u64 v1 = At<u64>(t2, 0);
    ((void (*)(u64))VtableEntry(v1, 0x10))(v1);
    At<void*>(loc8, 0) = self;
    At<void*>(loc8, 0x8) = G_71007A8AD4;
    At<u64>(loc8, 0x10) = 0;
    At<u64>(loc8, 0x18) = 0;
    new (loc28) Result(CallbackOwner5DC6CC_AddCallback(v1, loc8));
    u64 v4 = At<u64>(loc28, 0);
    At<u64>(loc28, 0) = 0;
    u64 v5 = self->mUnk420;
    if (v5 != v4) {
        self->mUnk420 = v4;  // cold
        if (v5 != 0) {  // cold
            ((void (*)(u64))VtableEntry(v5, 0x8))(v5);  // cold
            u64 v8 = At<u64>(loc28, 0);  // cold
            if (v8 != 0) {  // cold
                At<u64>(loc28, 0) = 0;  // cold
                ((void (*)(u64))VtableEntry(v8, 0x8))(v8);  // cold
            }
        }
    }
    u32 v11 = self->mUnk45C;
    u64 m14;
    u64 m11;
    EntityBase* ent0 = FindLiveEntityRare((EntityWorld*)a1, v11);
    if (!ent0) {
        m11 = 0;  // cold
    } else {
        u64 m9 = (u64)ent0;
        m11 = m9;
    }
    m14 = m11;
    u64 r4 = Fn_7100924510(m14);
    At<u64>(loc8, 0x10) = 0;
    At<void*>(loc8, 0) = self;
    At<void*>(loc8, 0x8) = G_7100CDDBDC;
    At<u64>(loc8, 0x18) = 0;
    IdCallbackOwner40DB38_Add(r4, loc8, 1);
    u32 v15 = self->mUnk464;
    u64 m22;
    if ((u32)(v15 + 1) == 0) {
        m22 = 0;  // cold
    } else {
        u8* t9 = (u8*)((u64)&((Elem10*)((u8*)a1 + 0x570160))[((u64)v15 & 0x1FFFFull)]);
        u64 v16 = At<u64>(t9, 0);
        u64 m19;
        if (v16 == 0) {
            m19 = 0;  // cold
        } else {
            u32 v17 = At<u32>(v16, 0x18);
            u64 m17;
            if (v17 != v15) {
                m17 = 0;  // cold
            } else {
                u32 v18 = At<u8>(v16, 0x1C);
                u64 m16 = (v18 & 6) != 2 ? 0 : v16;
                m17 = m16;
            }
            m19 = m17;
        }
        m22 = m19;
    }
    u64 r6 = CastEntity4F06AC(m22);
    At<u64>(loc8, 0x10) = 0;
    At<void*>(loc8, 0) = self;
    At<void*>(loc8, 0x8) = G_710053DC7C;
    At<u64>(loc8, 0x18) = 0;
    CallbackHolder62E7AC_AddCallback(r6, loc8);
    Fn_7100B24194(self, a1);
}
