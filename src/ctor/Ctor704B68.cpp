// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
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

extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
f32 Fn_7100704D0C(u64) __asm__("Fn_7100704D0C");
u64 Fn_7100704E14(u64, u64) __asm__("Fn_7100704E14");
Result Fn_7100C4B1B4(u64, u64) __asm__("Fn_7100C4B1B4");
u64 Fn_CastEntity6201F4(u64) __asm__("_Z16CastEntity6201F4P10EntityBase");
u64 Fn_FindEntity704D18(u64, u64) __asm__("_Z16FindEntity704D18RK8ParamSetP11EntityWorld");

struct Obj704B68 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x300];
    f32 mUnk328;  // 0x328
};

void Fn_7100704B68(Obj704B68* self, u64 a1) __asm__("Fn_7100704B68");

// 0x7100704B68
void Fn_7100704B68(Obj704B68* self, u64 a1) {
    alignas(8) u8 loc8[0x18];
    u64 v0 = self->mUnk20;
    u64 v1 = At<u64>((void*)v0, 0xF0);
    u64 v2 = (u64)(s32)At<u32>((void*)v0, 0xE8);
    u8* m11;
    if ((u32)v2 == 0) {
        u64 t0 = (u64)(v1 + (v2 << 2));  // cold
        u8* m0;  // cold
        if (v1 == t0) {  // cold
            m0 = (u8*)((u64)(u64)G_71013CE3C0);  // cold
        } else {  // cold
            u64 v3 = At<u64>((void*)v0, 0xB0);
            u64 t1 = (u64)(v1 - v1);
            u64 t2 = (u64)(v3 + t1);
            m0 = (u8*)(t2);
        }
        m11 = m0;  // cold
    } else {
        u64 t3 = (u64)(v2 << 2);
        u8* m4;
        u8* l0 = (u8*)(v1);
        u64 l1 = t3;
        for (;;) {
            u64 t7 = (u64)(l1 - 0x4ull);
            u8* nl0 = l0 + 0x4;
            u32 v4 = At<u32>(l0, 0x0);
            if (v4 == 0xD5DCB013u) {
                u64 t4 = (u64)(v1 + (v2 << 2));
                if ((u64)l0 == t4) {
                    m4 = (u8*)((u64)(u64)G_71013CE3C0);  // cold
                    break;
                } else {
                    u64 v5 = At<u64>((void*)v0, 0xB0);
                    u64 t5 = (u64)((u64)l0 - v1);
                    u64 t6 = (u64)(v5 + t5);
                    m4 = (u8*)(t6);
                    break;
                }
            } else {
                if (l1 != 0x4ull) {
                    u64 nl1 = t7;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    m4 = (u8*)((u64)(u64)G_71013CE3C0);
                    break;
                }
            }
        }
        m11 = m4;
    }
    u32 v6 = At<u32>(m11, 0x0);
    EntityBase* ent0 = FindTypedEntityTwiceOnce((EntityWorld*)a1, v6, 0xD5DCB013u);
    if (!ent0) {
        u64 v15 = self->mUnk20;  // cold
        u64 r5 = Fn_FindEntity704D18(v15, a1);  // cold
        if (r5 == 0) {  // cold
            u64 v16 = self->mUnk20;  // cold
            u64 r6 = Fn_7100704E14(v16, a1);  // cold
            u64 r7 = Fn_CastEntity6201F4(r6);  // cold
            if (!(r7 == 0)) {  // cold
                new ((loc8 + 0x0)) Result(Fn_7100C4B1B4(r7, a1));  // cold
                f32 v17 = At<f32>(loc8, 0x8);  // cold
                f32 v18 = At<f32>(loc8, 0xC);  // cold
                f32 v19 = At<f32>(loc8, 0x14);  // cold
                f32 t17 = v19 - v17;  // cold
                f32 v20 = At<f32>(loc8, 0x0);  // cold
                f32 t18 = v18 - v20;  // cold
                f32 t19 = t18 - t17;  // cold
                f32 v21 = At<f32>(G_71013BEEAC, 0);  // cold
                f32 t20 = (t19 >= 0.0f) ? t18 : t17;  // cold
                f32 t21 = t20 * 0.5f;  // cold
                f32 t22 = __builtin_fabsf(t21);  // cold
                if (!(t22 < v21)) {  // cold
                    self->mUnk328 = t21;  // cold
                }
            }
        } else {
            f32 r9 = Fn_7100704D0C(r5);  // cold
            self->mUnk328 = r9;  // cold
        }
    } else {
        u64 v14 = (u64)ent0;
        u64 v56 = At<u64>((void*)v14, 0x30);
        u32 v57 = (u32)At<u8>((void*)v14, 0x20C);
        u64 t48 = (u64)((v57 == 0x0u) ? (u64)((u64)v56 + 0x54) : (u64)((u64)v14 + 0x208));
        f32 v58 = At<f32>((void*)t48, 0x0);
        self->mUnk328 = v58;
    }
}
