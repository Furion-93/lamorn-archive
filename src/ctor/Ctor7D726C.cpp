// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 G_7100BE335C[] __asm__("g_7100BE335C");
extern u8 Vtable_71017BDB50[] __asm__("g_71017BDB50");
extern u8 G_71018C725C[] __asm__("g_71018C725C") __attribute__((aligned(4)));
f32 Nearest(void*, void*, u64, u64, f32) __asm__("Fn_71001A0F24");
void Fn_710020BB84(void*, u64, u64, u64, void*, void*) __asm__("Fn_710020BB84");
Result CallbackOwner6167C8_AddCallback(u64, void*) __asm__("_ZN19CallbackOwner6167C811AddCallbackERK14InlineCallback");
Result CallbackOwner616894_AddCallback(u64, void*) __asm__("_ZN19CallbackOwner61689411AddCallbackERK14InlineCallback");
void Free(u64) __asm__("_Z4FreePv");

struct Obj7D726C {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x58];
    u64 mUnk80;  // 0x80
    u32 mUnk88;  // 0x88
    u8 mPad8C[0x10];
    f32 mUnk9C;  // 0x9C
    u8 mPadA0[0x14];
    u32 mUnkB4;  // 0xB4
    u8 mPadB8[0x8];
    u64 mUnkC0;  // 0xC0
    u64 mUnkC8;  // 0xC8
};

void Fn_71007D726C(Obj7D726C* self, u64 a1) __asm__("Fn_71007D726C");

// 0x71007D726C
void Fn_71007D726C(Obj7D726C* self, u64 a1) {
    alignas(8) u8 loc28[0xA8];
    alignas(8) u8 loc20[0x8];
    alignas(16) u8 loc0[0x20];
    At<u32>(loc28, 0) = 0;
    At<u8>(loc28, 0x4) = 0;
    At<void*>(loc28, 0xA0) = (loc28 + 0xC);
    u32 v0 = At<u32>(G_71018C725C, 0);
    At<u32>(loc28, 0x8) = 0;
    At<void*>(loc0, 0) = Vtable_71017BDB50;
    At<u64>(loc28, 0x90) = 0;
    At<u64>(loc28, 0x98) = 0;
    Fn_710020BB84(self, a1, (u64)v0, 0xF0240D23, loc0, loc28);
    u32 v1 = At<u32>(loc28, 0);
    void* m33;
    if (v1 == 0) {
        m33 = self;
    } else {
        u32 v3 = At<u32>(At<u8*>(loc28, 0xA0), 0);
        void* m29;
        void* m26;
        EntityBase* ent0 = FindTypedEntityEven((EntityWorld*)a1, v3, 0xF0240D23u);
        if (!ent0) {
            m26 = self;
        } else {
            void* m23;
            void* m20;
            void* m17;
            u64 v4 = (u64)ent0;
            u8* v9 = (u8*)self->mUnk20;
            self->mUnkB4 = v3;
            u8* v11 = At<u8*>(v9, 0x38);
            f32 r2 = Nearest((u8*)v4 + 0xC0, v11 + 0x3C, 0x3F800000BF800000, 0x3F800000, self->mUnk9C);
            u8* v12 = (u8*)self->mUnk20;
            self->mUnk9C = r2;
            At<void*>(loc0, 0) = self;
            At<void*>(loc0, 0x8) = G_7100BE335C;
            u8* v13 = At<u8*>(v12, 0x38);
            At<u64>(loc0, 0x10) = 0;
            At<u64>(loc0, 0x18) = 0;
            u32 v14 = At<u32>(v13, 0x44);
            self->mUnk80 = At<u64>(v13, 0x3C);
            self->mUnk88 = v14;
            new (loc20) Result(CallbackOwner6167C8_AddCallback(v4, loc0));
            u64 v16 = At<u64>(loc20, 0);
            At<u64>(loc20, 0) = 0;
            u64 v17 = self->mUnkC0;
            if (v17 != v16) {
                self->mUnkC0 = v16;  // cold
                if (v17 != 0) {  // cold
                    ((void (*)(u64))VtableEntry(v17, 0x8))(v17);  // cold
                    u64 v20 = At<u64>(loc20, 0);  // cold
                    if (v20 != 0) {  // cold
                        At<u64>(loc20, 0) = 0;  // cold
                        ((void (*)(u64))VtableEntry(v20, 0x8))(v20);  // cold
                    }
                }
            }
            At<void*>(loc0, 0) = self;
            At<void*>(loc0, 0x8) = G_7100BE335C;
            At<u64>(loc0, 0x10) = 0;
            At<u64>(loc0, 0x18) = 0;
            new (loc20) Result(CallbackOwner616894_AddCallback(v4, loc0));
            u64 v23 = At<u64>(loc20, 0);
            At<u64>(loc20, 0) = 0;
            u64 v24 = self->mUnkC8;
            if (v24 != v23) {
                self->mUnkC8 = v23;  // cold
                if (v24 != 0) {  // cold
                    ((void (*)(u64))VtableEntry(v24, 0x8))(v24);  // cold
                    u64 v27 = At<u64>(loc20, 0);  // cold
                    if (v27 != 0) {  // cold
                        At<u64>(loc20, 0) = 0;  // cold
                        ((void (*)(u64))VtableEntry(v27, 0x8))(v27);  // cold
                    }
                }
            }
            m17 = self;
            m20 = m17;
            m23 = m20;
            m26 = m23;
        }
        m29 = m26;
        m33 = m29;
    }
    u64 v30 = At<u64>(loc28, 0x98);
    At<u8>(m33, 0xAC) = 1;
    Free(v30);
}
