// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 kDegToRadCF[] __asm__("g_71013BEF24") __attribute__((aligned(4)));
void Fn_7100364550(u64, u64, u32) __asm__("Fn_7100364550");
void Fn_71006BE930(u64, void*) __asm__("Fn_71006BE930");
u32 Fn_71006BE9FC(void*, u64, void*) __asm__("Fn_71006BE9FC");
Result Fn_710082A20C(void*, u64) __asm__("Fn_710082A20C");
u64 CastEntity6BE93C(u64) __asm__("_Z16CastEntity6BE93CP10EntityBase");
u32 Owner57C340_AnyChildActive(u64) __asm__("_ZN11Owner57C34014AnyChildActiveEv");
u32 View6BE984_PosOf(void*, u64) __asm__("_ZNK10View6BE9845PosOfEPK9Ref6BE984");

struct ObjC0A934 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x5C];
    u32 mUnk94;  // 0x94
    u8 mPad98[0x4];
    u32 mUnk9C;  // 0x9C
    u8 mPadA0[0x8];
    u32 mUnkA8;  // 0xA8
    u8 mPadAC[0x7C];
    u32 mUnk128;  // 0x128
};

void Fn_7100C0A934(ObjC0A934* self, u64 a1) __asm__("Fn_7100C0A934");

// 0x7100C0A934
void Fn_7100C0A934(ObjC0A934* self, u64 a1) {
    alignas(16) u8 loc10[0x10];
    alignas(4) u8 locC[0x4];
    new (loc10) Result(Fn_710082A20C(self, a1));
    if (At<u8>(loc10, 0xC) != 0) {
        EntityBase* owner = FindTypedEntityOnce((EntityWorld*)a1, self->mUnk9C, 0x228A335D);
        u64 m7 = (u64)owner;
        u8* v9 = At<u8*>((u8*)self->mUnk20, 0x38);
        EntityBase* entity = FindLiveEntityRare((EntityWorld*)a1, self->mUnkA8);
        u64 m15 = (u64)entity;
        f32 v14 = At<f32>(loc10, 0x4);
        f32 v13 = At<f32>(loc10, 0);
        f32 v15 = At<f32>(loc10, 0x8);
        f32 v16 = At<f32>(v9, 0x3C);
        f32 v17 = At<f32>(v9, 0x40);
        f32 v18 = At<f32>(v9, 0x44);
        u64 r2 = CastEntity6BE93C(m15);
        u32 r3 = View6BE984_PosOf((u8*)m7 + 0x170, r2);
        u32 m37;
        if (At<u8>((u8*)self->mUnk30, 0xC0) == 0) {
            m37 = 0;
        } else {
            if (((Owner57C340_AnyChildActive(m7) >> 0) & 1) == 0) {
                m37 = 0;
            } else {
                u8* v21 = (u8*)self->mUnk30;
                if (At<u8>(v21, 0xC1) != 0) {
                    m37 = 1;
                } else {
                    f32 t8 = v14 - v17;
                    f32 t9 = v13 - v16;
                    f32 t10 = v15 - v18;
                    f32 t13 = __builtin_elementwise_fma(t10, t10, __builtin_elementwise_fma(t9, t9, t8 * t8));
                    if (!(r3 > 2)) {
                        f32 v24 = At<f32>(v21, 0xAC);
                        if (!(t13 < (v24 * v24))) {
                            f32 v25 = At<f32>(v21, 0x98);  // cold
                            if (t13 <= (v25 * v25)) {  // cold
                                u32 r6 = Fn_71006BE9FC(self, a1, loc10);
                                m37 = r6 & 1;
                            } else {
                                m37 = 0;
                            }
                        } else {
                            m37 = 1;
                        }
                    } else {
                        f32 v23 = At<f32>(v21, 0x98);  // warm 10
                        if (t13 <= (v23 * v23)) {  // warm 10
                            u32 r5 = Fn_71006BE9FC(self, a1, loc10);  // cold
                            m37 = r5 & 1;  // cold
                        } else {
                            m37 = 0;
                        }
                    }
                }
            }
        }
        Fn_7100364550(m7, a1, (u64)m37);
        u32 v26 = self->mUnk94;
        self->mUnk128 = 0;
        u8* t20 = (u8*)((u64)((Stride<16>*)a1 + (v26 & 0x1FFFF)));
        u8* t21 = (u8*)((u64)(t20) + 0x570160);
        u64 v27 = At<u64>(t21, 0);
        ((EntityBase*)v27)->GetTypeId();
        At<u32>(locC, 0) = At<u32>(v27, 0x120);
        Fn_71006BE930(m7, locC);
        At<f32>(m7, 0x40C) = At<f32>((u8*)self->mUnk30, 0xBC) * At<f32>(kDegToRadCF, 0);
    }
}
