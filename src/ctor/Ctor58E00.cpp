// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 kGripA[] __asm__("g_71013BE8E4") __attribute__((aligned(4)));
extern u8 kPushStep[] __asm__("g_71013BEA10") __attribute__((aligned(8)));
extern u8 kNoParam[] __asm__("g_71013CE3C0");
Result LinkedPointA(void*, void*, u32) __asm__("Fn_7100058FC0");
u64 IsActiveA(void*) __asm__("Fn_71000591E0");
Result Fn_7100059C70(void*, void*, u64, u32) __asm__("Fn_7100059C70");

struct Obj58E00;

u32 Init58E00(Obj58E00* self, u8* a1, u8* a2, u8* a3);

// 0x7100058E00
u32 Init58E00(Obj58E00* self, u8* a1, u8* a2, u8* a3) {
    alignas(4) u8 loc14[0xC];
    alignas(4) u8 loc4[0x10];
    u64 r0 = IsActiveA(self);
    new (loc14) Result(Fn_7100059C70(self, a1, (u64)(u32)r0, 1));
    new (loc4) Result(LinkedPointA(self, a1, 0));
    u32 v0 = At<u8>(loc14, 0x8);
    u32 m52;
    if (v0 == 0) {
        m52 = 0;
    } else {
        u32 v1 = At<u8>(loc4, 0xC);
        u32 m47;
        if (v1 == 0) {
            m47 = 0;
        } else {
            u64 v2 = At<u64>(a1, 0xF0);
            u64 v3 = (u64)(s32)At<u32>(a1, 0xE8);
            u64 m9;
            if ((u32)v3 == 0) {
                u64 t0 = v2 + (v3 << 2);
                u64 m0;
                if (v2 == t0) {
                    m0 = (u64)kNoParam;  // cold
                } else {
                    m0 = At<u64>(a1, 0xB0) + (v2 - v2);
                }
                m9 = m0;
            } else {
                u64 m3;
                u64 l0 = v2;
                u64 l1 = v3 << 2;
                for (;;) {
                    u64 t7 = l1 - 4;
                    u64 nl0 = (u64)l0 + 0x4;
                    if (At<u32>(l0, 0) == 0xF29B7124u) {
                        if (l0 == (v2 + (v3 << 2))) {
                            m3 = (u64)kNoParam;  // cold
                            break;
                        } else {
                            m3 = At<u64>(a1, 0xB0) + (l0 - v2);  // cold
                            break;  // cold
                        }
                    } else {
                        if (l1 == 4) {
                            m3 = (u64)kNoParam;
                            break;
                        }
                        l0 = nl0;
                        l1 = t7;
                    }
                }
                m9 = m3;
            }
            u32 v7 = At<u32>(m9, 0);
            u32 m43;
            u32 m40;
            EntityBase* ent0 = FindTypedEntityTwiceOnce((EntityWorld*)self, v7, 0xF29B7124u);
            if (!ent0) {
                m40 = 0;
            } else {
                u32 m37;
                u32 m34;
                u32 m30;
                u32 m23;
                f32 v15 = At<f32>((u8*)((u64)ent0), 0x188);
                At<f32>(a2, 0) = v15;
                f32 v16 = At<f32>(loc14, 0);
                At<u32>(a3, 0) = 0x3EAAAA9F;
                f32 t12 = __builtin_fabsf(v16);
                f32 v17 = At<f32>(kPushStep, 0);
                u32 m20;
                if (!(t12 < v17)) {
                    f32 v18 = At<f32>(a2, 0);  // cold
                    f32 v19 = At<f32>(kGripA, 0);  // cold
                    u32 m13;  // cold
                    if (!(v18 < v19)) {  // cold
                        m13 = 0;  // cold
                    } else {
                        m13 = 1;  // cold
                    }
                    m20 = m13;  // cold
                } else {
                    f32 t13 = __builtin_fabsf(At<f32>(loc14, 0x4));
                    u32 m17;
                    if (!(t13 < v17)) {
                        f32 v21 = At<f32>(a2, 0);  // cold
                        f32 v22 = At<f32>(kGripA, 0);  // cold
                        u32 m14;  // cold
                        if (!(v21 < v22)) {  // cold
                            m14 = 0;  // cold
                        } else {
                            m14 = 1;  // cold
                        }
                        m17 = m14;  // cold
                    } else {
                        m17 = 0;
                    }
                    m20 = m17;
                }
                m23 = m20;
                m30 = m23;
                m34 = m30;
                m37 = m34;
                m40 = m37;
            }
            m43 = m40;
            m47 = m43;
        }
        m52 = m47;
    }
    return m52;
}
