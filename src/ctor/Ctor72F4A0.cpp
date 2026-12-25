// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");

struct Obj72F4A0 {
    u8 mPad0[0xAA0];
    u64 mUnkAA0;  // 0xAA0
    u32 mUnkAA8;  // 0xAA8
    u8 mPadAAC[0x4];
    u64 mUnkAB0;  // 0xAB0
};

u32 Fn_710072F4A0(Obj72F4A0* self, u8* a1, u64 a2) __asm__("Fn_710072F4A0");

// 0x710072F4A0
u32 Fn_710072F4A0(Obj72F4A0* self, u8* a1, u64 a2) {
    u64 v0 = (u64)(s32)self->mUnkAA8;
    if ((u32)v0 == 0) {
        return 0x1;
    } else {
        u64 v1 = self->mUnkAB0;
        u64 v2 = self->mUnkAA0;
        u64 t0 = (u64)(v1 + (v0 << 2));
        u64 l0 = (u64)(u64)self;
        u64 l1 = a2;
        u64 l2 = v1;
        for (;;) {
            u64 v3 = (u64)(s32)At<u32>((void*)l2, 0x0);
            u64 t1 = (u64)(v2 + (u64)(s64)(s32)(u32)v3 * (u64)(s64)(s32)0x8Cu);
            u32 v4 = At<u32>((void*)t1, 0x7C);
            EntityBase* ent0 = FindLiveEntity((EntityWorld*)a1, v4);
            if (!ent0) {
                if ((u64)((u64)l2 + 0x4) != t0) {
                    l2 = (u64)((u64)l2 + 0x4);
                    continue;
                } else {
                    return 0x1;
                }
            } else {
                u64 v5 = (u64)ent0;
                u32 v6 = v4;
                u64 v8 = At<u64>((void*)v5, 0x20);
                if (v8 == 0) {
                    if ((u64)((u64)l2 + 0x4) != t0) {
                        u64 nl0 = (u64)v6;
                        u64 nl2 = (u64)((u64)l2 + 0x4);
                        l2 = nl2;
                        continue;
                    } else {
                        return 0x1;
                    }
                } else {
                    u64 v9 = At<u64>((void*)v8, 0xF0);
                    u64 v10 = (u64)(s32)At<u32>((void*)v8, 0xE8);
                    u64 m10;
                    u64 m8;
                    u64 m12;
                    if ((u32)v10 == 0) {
                        u64 t6 = (u64)(v9 + (v10 << 2));  // cold
                        u64 m0;  // cold
                        if (v9 == t6) {  // cold
                            m0 = (u64)(u64)G_71013CE3C0;  // cold
                        } else {
                            u64 v11 = At<u64>((void*)v8, 0xB0);  // cold
                            u64 t7 = (u64)(v9 - v9);  // cold
                            u64 t8 = (u64)(v11 + t7);  // cold
                            m0 = t8;  // cold
                        }
                        m10 = m0;  // cold
                        m8 = t6;  // cold
                        m12 = l1;  // cold
                    } else {
                        u64 t9 = (u64)(v10 << 2);
                        u64 m4;
                        u64 m2;
                        u64 m6;
                        u64 l3 = v9;
                        u64 l4 = t9;
                        for (;;) {
                            u32 v12 = At<u32>((void*)l3, 0x0);
                            if (v12 == 0x77E8FA5Cu) {
                                u64 t10 = (u64)&((f32*)(v9))[v10];
                                if (l3 == t10) {
                                    m4 = (u64)(u64)G_71013CE3C0;
                                    m2 = t10;
                                    m6 = l4;
                                    break;
                                } else {
                                    u64 v13 = At<u64>((void*)v8, 0xB0);
                                    u64 t11 = (u64)(l3 - v9);
                                    u64 t12 = (u64)(v13 + t11);
                                    m4 = t12;
                                    m2 = t10;
                                    m6 = l4;
                                    break;
                                }
                            } else {
                                u64 t13 = (u64)(l4 - 0x4ull);  // cold
                                if (l4 != 0x4ull) {  // cold
                                    u64 nl3 = (u64)((u64)l3 + 0x4);
                                    u64 nl4 = t13;
                                    l3 = nl3;
                                    l4 = nl4;
                                    continue;
                                } else {  // cold
                                    m4 = (u64)(u64)G_71013CE3C0;
                                    m2 = v10;
                                    m6 = t13;
                                    break;
                                }
                            }
                        }
                        m10 = m4;
                        m8 = m2;
                        m12 = m6;
                    }
                    u32 v14 = At<u32>((void*)m10, 0x0);
                    EntityBase* ent1 = FindLiveEntity((EntityWorld*)a1, v14);
                    if (!ent1) {
                        if ((u64)((u64)l2 + 0x4) != t0) {
                            u64 nl0 = m8;
                            u64 nl1 = m12;
                            u64 nl2 = (u64)((u64)l2 + 0x4);
                            l1 = nl1;
                            l2 = nl2;
                            continue;
                        } else {
                            return 0x1;
                        }
                    } else {
                        u64 v15 = (u64)ent1;
                        u32 v17 = (u32)At<u8>((void*)v15, 0x1C);
                        u32 t18 = (u32)(v17 & 0xF8u);
                        u32 v18 = At<u32>((void*)v15, 0xDBC);
                        u32 t19 = (u32)(v18 & 0x8000u);
                        if ((t18 == 0xD8u) ? t19 != 0x0u : 1) {
                            if ((u64)((u64)l2 + 0x4) != t0) {
                                u64 nl0 = (u64)t18;
                                u64 nl1 = m12;
                                u64 nl2 = (u64)((u64)l2 + 0x4);
                                l1 = nl1;
                                l2 = nl2;
                                continue;
                            } else {
                                return 0x1;
                            }
                        } else {
                            u32 v19 = At<u32>((void*)v15, 0xC00);
                            if (v19 != 0x1344B4AAu) {
                                return 0x0;
                            } else {
                                if ((u32)(v18 & 0x1400001u) != 0) {
                                    return 0x0;
                                } else {
                                    u32 v20 = At<u32>((void*)v15, 0xC14);
                                    if (v20 != 0x1344B4AAu) {
                                        return 0x0;
                                    } else {
                                        u32 v21 = At<u32>((void*)v15, 0xD74);
                                        if (v21 != 0) {
                                            return 0x0;
                                        } else {
                                            u32 v22 = (u32)At<u8>((void*)v15, 0x96C);
                                            if (v22 == 0) {
                                                return 0x0;
                                            } else {
                                                if ((u64)((u64)l2 + 0x4) != t0) {
                                                    u64 nl0 = 0x0;
                                                    u64 nl1 = m12;
                                                    u64 nl2 = (u64)((u64)l2 + 0x4);
                                                    l1 = nl1;
                                                    l2 = nl2;
                                                    continue;
                                                } else {
                                                    return 0x1;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
}
