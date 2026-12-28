// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Opaque.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern const f32 G_71013BEF24 __asm__("g_71013BEF24");
Result Fn_710020E0F0(u64, u64, u32, u32, f32, f32) __asm__("Fn_710020E0F0");
Result Fn_7101338D58(void*, u64, u64) __asm__("Fn_7101338D58");
u64 WithinAngle2D(void*, void*, void*) __asm__("_Z13WithinAngle2DRK4Dir2S1_RKf");

struct Obj1338C3C {
    u8 mPad00[0x30];
    u64 mUnk30;  // 0x30
};

bool Fn_7101338C3C(Obj1338C3C* self, u64 a1, u64 a2, u64 a3) __asm__("Fn_7101338C3C");

// 0x7101338C3C
bool Fn_7101338C3C(Obj1338C3C* self, u64 a1, u64 a2, u64 a3) {
    alignas(16) u8 loc50[0x10];
    alignas(16) u8 loc20[0x30];
    alignas(8) u8 loc18[0x8];
    alignas(8) u8 loc10[0x8];
    alignas(4) u8 locC[0x4];
    new (loc50) Result(Fn_710020E0F0(a1, a3, 0xFFFFFFFF, 0, 0.0f, -1.0f));
    u32 v0 = At<u8>(loc50, 0xC);
    u64 m16;
    if (v0 == 0) {
        asm("" : "=r"(m16));  // cold
    } else {
        new (loc20) Result(Fn_7101338D58(self, a1, a2));
        u64 v3 = self->mUnk30;
        f32 v5 = At<f32>(loc20, 0xC);
        f32 t0 = At<f32>(loc50, 0) - v5;
        f32 v6 = At<f32>(loc20, 0x28);
        f32 v7 = At<f32>(loc20, 0x2C);
        f32 t1 = At<f32>(loc50, 0x8) - v7;
        At<f32>(loc10, 0) = At<f32>(loc20, 0x8);
        At<f32>(loc10, 0x4) = v6;
        At<f32>(loc18, 0) = t0;
        At<f32>(loc18, 0x4) = t1;
        At<f32>(locC, 0) = At<f32>(v3, 0xA0) * G_71013BEF24;
        u64 r2 = WithinAngle2D(loc18, loc10, locC);
        u32 m6;
        if ((((u32)r2 >> 0) & 1) == 0) {
            m6 = 0;  // cold
        } else {
            f32 t4 = At<f32>(loc50, 0) - v5;
            f32 t3 = At<f32>(loc50, 0x8) - v7;
            f32 t6 = __builtin_elementwise_fma(t4, t4, t3 * t3);
            u64 v12 = self->mUnk30;
            f32 v13 = At<f32>(v12, 0x9C);
            u32 m2;
            if (t6 > (v13 * v13)) {
                m2 = 0;  // cold
            } else {
                f32 v14 = At<f32>(v12, 0x98);
                if (!(t6 < v14 * v14))
                    m2 = Opaque(1u);  // cold
                else
                    m2 = 0;
            }
            m6 = m2;
        }
        m16 = (u64)m6;
    }
    return (v0 != 0) & (u32)m16;
}
