// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Floats3f {
    f32 f0, f1, f2;
};

extern const f32 G_71013BE4D4 __asm__("g_71013BE4D4");
u64 Fn_7100891680(void*, u64, u64) __asm__("Fn_7100891680");
u64 Fn_71012A70C4(void*, void*) __asm__("Fn_71012A70C4");
f32 AngleBetween(void*, void*) __asm__("_Z12AngleBetweenRK5Vec3fS1_");
Floats3f SafeNormalized(void*) __asm__("_Z14SafeNormalizedPK9AudioVec3");

struct ObjCF7038 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
};

u32 InitCF7038(ObjCF7038* self, u8* a1, u8* a2, u8* a3, u8* a4);

// 0x7100CF7038
u32 InitCF7038(ObjCF7038* self, u8* a1, u8* a2, u8* a3, u8* a4) {
    alignas(4) u8 loc14[0xC];
    alignas(8) u8 loc8[0xC];
    u8* v0 = (u8*)self->mUnk08;
    u32 v1 = (u32)At<u8>(v0, 0x33F);
    u32 m25;
    if (v1 == 0) {
        u32 v2 = (u32)At<u8>(v0, 0x33E);
        u32 m23;
        if (v2 == 0) {
            m23 = 0;
        } else {
            u8* t0 = (u8*)((u64)(a1) + 0x6F02B8ull);
            u64 v3 = At<u64>(t0, 0);
            u32 m21;
            if (v3 == 0) {
                m21 = 1;
            } else {
                u32 v4 = At<u32>(a3, 0x140);
                u32 m19;
                if ((u32)(v4 + 1) == 0) {
                    m19 = 1;
                } else {
                    u64 t1 = (u64)((u64)v4 & 0x7FFull);
                    u8* t2 = (u8*)((u64)&((u64*)(v3))[t1]);
                    u8* v5 = At<u8*>(t2, 0x10);
                    u32 m17;
                    if (v5 == 0) {
                        m17 = 1;
                    } else {
                        u32 v6 = At<u32>(v5, 0);
                        u32 m15;
                        if (v6 != v4) {
                            m15 = 1;
                        } else {
                            Floats3f r0 = SafeNormalized(v5 + 0x78);
                            u32 v7 = At<u32>(a4, 0x48);
                            At<f32>(loc14, 0) = r0.f0;
                            At<f32>(loc14, 0x4) = r0.f1;
                            At<f32>(loc14, 0x8) = r0.f2;
                            u32 m10;
                            if ((s32)v7 > (s32)1) {
                                m10 = 0;
                            } else {
                                u64 r1 = Fn_71012A70C4(a1, a2);
                                u64 t3 = (u64)((r1 == 0) ? 0x314ull : 0x318ull);
                                u64 v8 = (u64)(s32)At<u32>(a4, 0x48);
                                u32 m5;
                                if ((u32)v8 == 0) {
                                    m5 = 1;
                                } else {
                                    u8* v9 = (u8*)self->mUnk08;
                                    u64 t4 = (u64)(v8 + (v8 << 3));
                                    u64 v10 = At<u64>(a4, 0x968);
                                    f32 v11 = G_71013BE4D4;
                                    u8* t6 = (u8*)((u64)(v9) + t3);
                                    f32 v12 = At<f32>(t6, 0);
                                    u32 m0;
                                    u64 l0 = v10;
                                    u64 l1 = t4 << 4;
                                    for (;;) {
                                        u32 v13 = At<u32>(v5, 0);
                                        u64 t7 = l0;
                                        if (!((At<u32>((void*)l0, 0x30) != v13)))  // cold
                                            t7 = (u64)((u64)((u64)l0 + 0x48));  // cold
                                        u64 r2 = ((u64 (*)(void*))VtableEntry(a2, 0xD8))(a2);
                                        if (r2 == 0) {
                                            f32 v17 = At<f32>((void*)t7, 0x8);
                                            f32 v18 = At<f32>((void*)t7, 0xC);
                                            f32 v19 = At<f32>((void*)t7, 0x10);
                                            At<f32>(loc8, 0) = -(v17);
                                            At<f32>(loc8, 0x4) = -(v18);
                                            At<f32>(loc8, 0x8) = -(v19);
                                            f32 r3 = AngleBetween((loc8 + 0), (loc14 + 0));
                                            if ((r3 * v11) < v12) {
                                                m0 = 0;
                                                break;
                                            } else {
                                                u64 t12 = l1 - 0x90ull;
                                                if (l1 == 0x90ull) {
                                                    m0 = 1;
                                                    break;
                                                }
                                                u64 nl0 = (u64)((u64)l0 + 0x90);
                                                u64 nl1 = t12;
                                                l0 = nl0;
                                                l1 = nl1;
                                            }
                                        } else {
                                            u64 r4 = Fn_7100891680(a1, t7, r2);
                                            if ((((u32)r4 >> 0) & 1) != 0) {
                                                m0 = 0;
                                                break;
                                            } else {
                                                f32 v20 = At<f32>((void*)t7, 0x8);
                                                f32 v21 = At<f32>((void*)t7, 0xC);
                                                f32 v22 = At<f32>((void*)t7, 0x10);
                                                At<f32>(loc8, 0) = -(v20);
                                                At<f32>(loc8, 0x4) = -(v21);
                                                At<f32>(loc8, 0x8) = -(v22);
                                                f32 r5 = AngleBetween((loc8 + 0), (loc14 + 0));
                                                if ((r5 * v11) < v12) {
                                                    m0 = 0;
                                                    break;
                                                } else {
                                                    u64 t17 = l1 - 0x90ull;
                                                    if (l1 == 0x90ull) {
                                                        m0 = 1;
                                                        break;
                                                    }
                                                    u64 nl0 = (u64)((u64)l0 + 0x90);
                                                    u64 nl1 = t17;
                                                    l0 = nl0;
                                                    l1 = nl1;
                                                }
                                            }
                                        }
                                    }
                                    m5 = m0;
                                }
                                m10 = m5;
                            }
                            m15 = m10;
                        }
                        m17 = m15;
                    }
                    m19 = m17;
                }
                m21 = m19;
            }
            m23 = m21;
        }
        m25 = m23;
    } else {
        m25 = 0;
    }
    return m25;
}
