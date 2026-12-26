// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 G_71013BFA88[] __asm__("g_71013BFA88");
Result LookupA(void*, u64, u32, u32, f32, f32) __asm__("Fn_710020E140");
Result Get822320(void*, void*) __asm__("_Z9Get822320P9Obj822320m");
Result LookAt12CDEC(void*, void*, void*, f32) __asm__("_Z12LookAt12CDECPK9AudioVec3S1_S1_f");
void SendStateFrom(void*, u64, void*,
                   void*) __asm__("_Z13SendStateFromP16CEntityComponent7StateIdP12StateContextP10SenderInfo");
void RawMemcpy(void*, void*, u64) __asm__("memcpy");

struct ObjAC9D78 {
    u8 mPad00[0x18];
    u32 mUnk18;  // 0x18
};

void Fn_7100AC9D78(ObjAC9D78* self, u8* a1, u64 a2, u64 a3) __asm__("Fn_7100AC9D78");

// 0x7100AC9D78
void Fn_7100AC9D78(ObjAC9D78* self, u8* a1, u64 a2, u64 a3) {
    alignas(8) u8 loc8[0xA8];
    new (loc8 + 0x78) Result(Get822320(self, a1));
    void* m6;
    if ((u32)a3 != 1) {
        m6 = a1;
    } else {
        u64 t0 = (u64)(a1) + 0x6F0268ull;
        u64 v1 = At<u64>(At<u64>(t0, 0), 0x20);
        if (v1 != 0) {
            new (loc8 + 0x50) Result(LookupA(a1, v1, 0, 1, 0.0f, -1.0f));
            if (At<u8>(loc8, 0x74) != 0) {
                f32 v3 = At<f32>(loc8, 0x50);
                f32 v6 = At<f32>(loc8, 0x94);
                f32 t1 = At<f32>(loc8, 0x54) + 1.5f;
                f32 t3 = At<f32>(loc8, 0x58) + 0.0f;
                At<f32>(loc8, 0x38) = At<f32>(loc8, 0x84);
                At<f32>(loc8, 0x3C) = v6;
                At<f32>(loc8, 0x44) = v3 + 0.0f;
                At<f32>(loc8, 0x48) = t1;
                f32 v8 = At<f32>(loc8, 0xA4);
                At<f32>(loc8, 0x4C) = t3;
                At<f32>(loc8, 0x40) = v8;
                new (loc8) Result(LookAt12CDEC(loc8 + 0x38, loc8 + 0x44, G_71013BFA88, 1.9073486328125e-06f));
                RawMemcpy(loc8 + 0x78, loc8, 0x30);
            }
        }
        m6 = a1;
    }
    At<u32>(loc8, 0) = self->mUnk18;
    At<u8>(loc8, 0x34) = 1;
    RawMemcpy(loc8 + 0x4, loc8 + 0x78, 0x30);
    SendStateFrom(self, (u64)a2 & 0xFFFFFFFFull, m6, loc8);
}
