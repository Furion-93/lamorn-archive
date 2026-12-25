// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_71013D20FC[] __asm__("g_71013D20FC");
u32 Fn_71002D5350(void*, u64, u64, u64) __asm__("Fn_71002D5350");
u64 Fn_ResolveTarget(void*, void*, void*, u64) __asm__("_Z13ResolveTargetP11ObjectTableP11ParamSourcePK9ParamUseri");

struct Obj1B8BFC {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
};

u32 Get1B8BFC(Obj1B8BFC* self, u8* a1, u8* a2, u8* a3);

// 0x71001B8BFC
u32 Get1B8BFC(Obj1B8BFC* self, u8* a1, u8* a2, u8* a3) {
    u64 v0 = self->mUnk08;
    u32 v1 = At<u32>((void*)v0, 0xC);
    u64 r0 = Fn_ResolveTarget(a1, a2, a3, (u64)v1);
    if (r0 == 0) {
        return r0;
    } else {
        u64 v2 = self->mUnk08;
        u32 v3 = (u32)At<u8>((void*)v2, 0x14);
        if (v3 != 0) {
            u32 v4 = At<u32>((void*)v2, 0xC);
            if (v4 != 0x1u) {
                if (v4 == 0x3u) {  // cold
                    u64 v5 = At<u64>(a2, 0x0);  // cold
                    u64 v6 = At<u64>((void*)v5, 0x10);  // cold
                    u64 r1 = ((u64 (*)(void*))v6)(a2);  // cold
                    u64 v7 = self->mUnk08;  // cold
                    u32 v8 = At<u32>((void*)v7, 0x10);  // cold
                    return Fn_71002D5350((u8*)a1 + 0x38, r1, r0, (u64)v8);  // cold
                } else {  // cold
                    if (v4 == 0x2u) {  // cold
                        u64 v9 = At<u64>(a2, 0x0);  // cold
                        u64 v10 = At<u64>((void*)v9, 0x10);  // cold
                        u64 r3 = ((u64 (*)(void*))v10)(a2);  // cold
                        u64 t0 = (u64)(a1) + 0x6F0268ull;  // cold
                        u64 v11 = At<u64>((void*)t0, 0x0);  // cold
                        u64 v12 = At<u64>((void*)v11, 0x20);  // cold
                        u64 v13 = self->mUnk08;  // cold
                        u32 v14 = At<u32>((void*)v13, 0x10);  // cold
                        return Fn_71002D5350((u8*)a1 + 0x38, r3, v12, (u64)v14);  // cold
                    } else {  // cold
                        if (v4 != 0) {  // cold
                            return 0x0;  // cold
                        } else {  // cold
                            if ((u64)a3 == 0) {  // cold
                                return 0x0;  // cold
                            } else {  // cold
                                u64 v15 = At<u64>(a2, 0x0);  // cold
                                u64 v16 = At<u64>((void*)v15, 0x10);  // cold
                                u64 r5 = ((u64 (*)(void*))v16)(a2);  // cold
                                u64 v17 = At<u64>(a3, 0x8);  // cold
                                u64 v18 = self->mUnk08;  // cold
                                u32 v19 = At<u32>((void*)v18, 0x10);  // cold
                                return Fn_71002D5350((u8*)a1 + 0x38, r5, v17, (u64)v19);  // cold
                            }
                        }
                    }
                }
            } else {
                if ((u64)(u64)a3 == 0) {
                    return 0x0;
                } else {
                    u64 v20 = At<u64>(a2, 0x0);
                    u64 v21 = At<u64>(a3, 0x8);
                    u64 v22 = At<u64>((void*)v20, 0x10);
                    u64 r7 = ((u64 (*)(void*))v22)(a2);
                    u64 v23 = self->mUnk08;
                    u32 v24 = At<u32>((void*)v23, 0x10);
                    return Fn_71002D5350((u8*)a1 + 0x38, v21, r7, (u64)v24);
                }
            }
        } else {
            u64 v25 = At<u64>((void*)r0, 0xD0);
            u64 v26 = (u64)(s32)At<u32>((void*)r0, 0xC8);
            u64 m9;
            if ((u32)v26 == 0) {
                u64 t1 = (u64)(v25 + (v26 << 2));
                u64 m0;
                if (v25 != t1) {
                    u64 v27 = At<u64>((void*)r0, 0xB0);
                    u64 t2 = (u64)(v25 - v25);
                    u64 t3 = (u64)(v27 + t2);
                    m0 = t3;
                } else {
                    m0 = (u64)(u64)G_71013CE3C0;
                }
                m9 = m0;
            } else {
                u64 t4 = (u64)(v26 << 2);
                u64 m3;
                u64 l0 = v25;
                u64 l1 = t4;
                for (;;) {
                    u32 v28 = At<u32>((void*)l0, 0x0);
                    if (v28 == 0xAFD50F72u) {
                        u64 t5 = (u64)(v25 + (v26 << 2));
                        if (l0 != t5) {
                            u64 v29 = At<u64>((void*)r0, 0xB0);
                            u64 t6 = (u64)(l0 - v25);
                            u64 t7 = (u64)(v29 + t6);
                            m3 = t7;
                            break;
                        } else {
                            m3 = (u64)(u64)G_71013CE3C0;
                            break;
                        }
                    } else {
                        u64 t8 = (u64)(l1 - 0x4ull);
                        if (l1 != 0x4ull) {
                            u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;
                            u64 nl1 = t8;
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
            u32 v30 = At<u32>((void*)m9, 0x0);
            u64 m41;
            u64 m34;
            EntityBase* ent0 = FindTypedEntityOnce((EntityWorld*)a1, v30, 0xAFD50F72u);
            if (!ent0) {
                m34 = 0x0;
            } else {
                u64 m27;
                u64 m20;
                u64 m13;
                u64 v31 = (u64)ent0;
                m13 = v31;
                m20 = m13;
                m27 = m20;
                m34 = m27;
            }
            m41 = m34;
            u64 t13 = (u64)((m41 == 0x0ull) ? (u64)(u64)G_71013D20FC : (u64)(u64)((u8*)m41 + 0x38));
            u32 v36 = At<u32>((void*)v2, 0x8);
            u32 v37 = At<u32>((void*)t13, 0x0);
            u32 t14 = (u32)(((u32)(v36 & v37) != 0) ? 1 : 0);
            return (u64)t14;
        }
    }
}
