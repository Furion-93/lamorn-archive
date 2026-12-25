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

extern u8 G_71013BE8E4[] __asm__("g_71013BE8E4") __attribute__((aligned(4)));
extern u8 G_71013BEA10[] __asm__("g_71013BEA10") __attribute__((aligned(8)));
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
Result Fn_7100058FC0(void*, void*, u32) __asm__("Fn_7100058FC0");
u64 Fn_71000591E0(void*) __asm__("Fn_71000591E0");
Result Fn_7100059C70(void*, void*, u64, u32) __asm__("Fn_7100059C70");

struct Obj58E00 {
    u8 mData[1];
};

u32 Init58E00(Obj58E00* self, u8* a1, u8* a2, u8* a3);

// 0x7100058E00
u32 Init58E00(Obj58E00* self, u8* a1, u8* a2, u8* a3) {
    alignas(4) u8 loc14[0xC];
    alignas(4) u8 loc4[0x10];
    u64 r0 = Fn_71000591E0(self);
    new ((loc14 + 0x0)) Result(Fn_7100059C70(self, a1, (u64)(u32)r0, 0x1));
    new ((loc4 + 0x0)) Result(Fn_7100058FC0(self, a1, 0x0));
    u32 v0 = (u32)At<u8>(loc14, 0x8);
    u32 m52;
    if (v0 == 0) {
        m52 = 0x0;
    } else {
        u32 v1 = (u32)At<u8>(loc4, 0xC);
        u32 m47;
        if (v1 == 0) {
            m47 = 0x0;
        } else {
            u64 v2 = At<u64>(a1, 0xF0);
            u64 v3 = (u64)(s32)At<u32>(a1, 0xE8);
            u64 m9;
            if ((u32)v3 == 0) {
                u64 t0 = (u64)(v2 + (v3 << 2));
                u64 m0;
                if (v2 == t0) {
                    m0 = (u64)(u64)G_71013CE3C0;  // cold
                } else {
                    u64 v4 = At<u64>(a1, 0xB0);
                    u64 t1 = (u64)(v2 - v2);
                    u64 t2 = (u64)(v4 + t1);
                    m0 = t2;
                }
                m9 = m0;
            } else {
                u64 t3 = (u64)(v3 << 2);
                u64 m3;
                u64 l0 = v2;
                u64 l1 = t3;
                for (;;) {
                    u64 t7 = (u64)(l1 - 0x4ull);
                    u64 nl0 = (u64)((u64)l0 + 0x4);
                    u32 v5 = At<u32>((void*)l0, 0x0);
                    if (v5 == 0xF29B7124u) {
                        u64 t4 = (u64)(v2 + (v3 << 2));
                        if (l0 == t4) {
                            m3 = (u64)(u64)G_71013CE3C0;  // cold
                            break;
                        } else {
                            u64 v6 = At<u64>(a1, 0xB0);  // cold
                            u64 t5 = (u64)(l0 - v2);  // cold
                            u64 t6 = (u64)(v6 + t5);  // cold
                            m3 = t6;  // cold
                            break;  // cold
                        }
                    } else {
                        if (l1 != 0x4ull) {
                            u64 nl1 = t7;
                            l0 = nl0;
                            l1 = nl1;
                            continue;
                        } else {
                            m3 = (u64)(u64)G_71013CE3C0;
                            break;
                        }
                    }
                }
                m9 = m3;
            }
            u32 v7 = At<u32>((void*)m9, 0x0);
            u32 m43;
            u32 m40;
            EntityBase* ent0 = FindTypedEntityTwiceOnce((EntityWorld*)self, v7, 0xF29B7124u);
            if (!ent0) {
                m40 = 0x0;
            } else {
                u32 m37;
                u32 m34;
                u32 m30;
                u32 m23;
                u64 v8 = (u64)ent0;
                f32 v15 = At<f32>((void*)v8, 0x188);
                At<f32>(a2, 0x0) = v15;
                f32 v16 = At<f32>(loc14, 0x0);
                At<u32>(a3, 0x0) = 0x3EAAAA9F;
                f32 t12 = __builtin_fabsf(v16);
                f32 v17 = At<f32>(G_71013BEA10, 0);
                u32 m20;
                if (!(t12 < v17)) {
                    f32 v18 = At<f32>(a2, 0x0);  // cold
                    f32 v19 = At<f32>(G_71013BE8E4, 0);  // cold
                    u32 m13;  // cold
                    if (!(v18 < v19)) {  // cold
                        m13 = 0x0;  // cold
                    } else {
                        m13 = 0x1;  // cold
                    }
                    m20 = m13;  // cold
                } else {
                    f32 v20 = At<f32>(loc14, 0x4);
                    f32 t13 = __builtin_fabsf(v20);
                    u32 m17;
                    if (!(t13 < v17)) {
                        f32 v21 = At<f32>(a2, 0x0);  // cold
                        f32 v22 = At<f32>(G_71013BE8E4, 0);  // cold
                        u32 m14;  // cold
                        if (!(v21 < v22)) {  // cold
                            m14 = 0x0;  // cold
                        } else {
                            m14 = 0x1;  // cold
                        }
                        m17 = m14;  // cold
                    } else {
                        m17 = 0x0;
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
