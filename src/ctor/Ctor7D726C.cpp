// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7100BE335C[] __asm__("g_7100BE335C");
extern u8 G_71017BDB50[] __asm__("g_71017BDB50");
extern u8 G_71018C725C[] __asm__("g_71018C725C") __attribute__((aligned(4)));
f32 Fn_71001A0F24(void*, void*, u64, u64, f32) __asm__("Fn_71001A0F24");
void Fn_710020BB84(void*, u64, u64, u64, void*, void*) __asm__("Fn_710020BB84");
Result Fn_CallbackOwner6167C8_AddCallback(u64, void*) __asm__("_ZN19CallbackOwner6167C811AddCallbackERK14InlineCallback");
Result Fn_CallbackOwner616894_AddCallback(u64, void*) __asm__("_ZN19CallbackOwner61689411AddCallbackERK14InlineCallback");
void Fn_Free(u64) __asm__("_Z4FreePv");

struct Obj7D726C {
    u8 mPad0[0x20];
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
    At<u32>(loc28, 0x0) = 0x0;
    At<u8>(loc28, 0x4) = 0x0;
    At<void*>(loc28, 0xA0) = (loc28 + 0xC);
    u32 v0 = At<u32>(G_71018C725C, 0);
    At<u32>(loc28, 0x8) = 0x0;
    At<void*>(loc0, 0x0) = G_71017BDB50;
    At<u64>(loc28, 0x90) = 0x0;
    At<u64>(loc28, 0x98) = 0x0;
    Fn_710020BB84(self, a1, (u64)v0, 0xF0240D23, (loc0 + 0x0), (loc28 + 0x0));
    u32 v1 = At<u32>(loc28, 0x0);
    void* m33;
    if (v1 == 0) {
        m33 = self;
    } else {
        u64 v2 = At<u64>(loc28, 0xA0);
        u32 v3 = At<u32>((void*)v2, 0x0);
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
            u64 v9 = self->mUnk20;
            self->mUnkB4 = v3;
            f32 v10 = self->mUnk9C;
            u64 v11 = At<u64>((void*)v9, 0x38);
            f32 r2 = Fn_71001A0F24((u8*)v4 + 0xC0, (u8*)v11 + 0x3C, 0x3F800000BF800000, 0x3F800000, v10);
            u64 v12 = self->mUnk20;
            self->mUnk9C = r2;
            At<void*>(loc0, 0x0) = self;
            At<void*>(loc0, 0x8) = G_7100BE335C;
            u64 v13 = At<u64>((void*)v12, 0x38);
            At<u64>(loc0, 0x10) = 0x0;
            At<u64>(loc0, 0x18) = 0x0;
            u32 v14 = At<u32>((void*)v13, 0x44);
            u64 v15 = At<u64>((void*)v13, 0x3C);
            self->mUnk80 = v15;
            self->mUnk88 = v14;
            new ((loc20 + 0x0)) Result(Fn_CallbackOwner6167C8_AddCallback(v4, (loc0 + 0x0)));
            u64 v16 = At<u64>(loc20, 0x0);
            At<u64>(loc20, 0x0) = 0x0;
            u64 v17 = self->mUnkC0;
            if (v17 != v16) {
                self->mUnkC0 = v16;  // cold
                if (!(v17 == 0)) {  // cold
                    u64 v18 = At<u64>((void*)v17, 0x0);  // cold
                    u64 v19 = At<u64>((void*)v18, 0x8);  // cold
                    ((void (*)(u64))v19)(v17);  // cold
                    u64 v20 = At<u64>(loc20, 0x0);  // cold
                    if (!(v20 == 0)) {  // cold
                        At<u64>(loc20, 0x0) = 0x0;  // cold
                        u64 v21 = At<u64>((void*)v20, 0x0);  // cold
                        u64 v22 = At<u64>((void*)v21, 0x8);  // cold
                        ((void (*)(u64))v22)(v20);  // cold
                    }
                }
            }
            At<void*>(loc0, 0x0) = self;
            At<void*>(loc0, 0x8) = G_7100BE335C;
            At<u64>(loc0, 0x10) = 0x0;
            At<u64>(loc0, 0x18) = 0x0;
            new ((loc20 + 0x0)) Result(Fn_CallbackOwner616894_AddCallback(v4, (loc0 + 0x0)));
            u64 v23 = At<u64>(loc20, 0x0);
            At<u64>(loc20, 0x0) = 0x0;
            u64 v24 = self->mUnkC8;
            if (v24 != v23) {
                self->mUnkC8 = v23;  // cold
                if (!(v24 == 0)) {  // cold
                    u64 v25 = At<u64>((void*)v24, 0x0);  // cold
                    u64 v26 = At<u64>((void*)v25, 0x8);  // cold
                    ((void (*)(u64))v26)(v24);  // cold
                    u64 v27 = At<u64>(loc20, 0x0);  // cold
                    if (!(v27 == 0)) {  // cold
                        At<u64>(loc20, 0x0) = 0x0;  // cold
                        u64 v28 = At<u64>((void*)v27, 0x0);  // cold
                        u64 v29 = At<u64>((void*)v28, 0x8);  // cold
                        ((void (*)(u64))v29)(v27);  // cold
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
    At<u8>((void*)m33, 0xAC) = 0x1;
    Fn_Free(v30);
}
