// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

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

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn_7100019F00(u64) __asm__("Fn_7100019F00");
void Fn_AcquireAsset(u64) __asm__("_Z12AcquireAssetP11AssetObject");
void Fn_AssetRef_C1ERKS_(void*, u64) __asm__("_ZN8AssetRefC1ERKS_");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj59E974 {
    u32 mUnk00;  // 0x00
    u8 mPad4[0x4];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x20];
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u8 mPad40[0x10];
    u32 mUnk50;  // 0x50
    u8 mPad54[0x4];
    u32 mUnk58;  // 0x58
    u8 mPad5C[0x4];
    u64 mUnk60;  // 0x60
};

void Fn_710059E974(Obj59E974* self, u8* a1, u8* a2, f32 f0) __asm__("Fn_710059E974");

// 0x710059E974
void Fn_710059E974(Obj59E974* self, u8* a1, u8* a2, f32 f0) {
    alignas(16) u8 frame[0xD0];
    u64 v0 = (u64)(s32)self->mUnk00;
    u64 m118;
    if ((u32)v0 == 0) {
        m118 = (u64)(u64)self;
    } else {
        u64 v1 = self->mUnk08;
        u64 t0 = (u64)&((u64*)(v1))[v0];
        u64 m95;
        f32 l0 = f0;
        u64 l1 = (u64)(u64)self;
        u64 l2 = (u64)(u64)(frame + 0x20);
        u64 l3 = 0x0;
        u64 l4 = v1;
        u64 l5 = 0x1;
        for (;;) {
            u64 v2 = At<u64>((void*)l4, 0x0);
            u32 v3 = At<u32>((void*)v2, 0x28);
            u64 m76;
            u64 m84;
            u64 m85;
            u64 m87;
            if (v3 == 0x5u) {
                u32 v4 = At<u32>((void*)v2, 0x2C);
                u64 t1 = (u64)(((u64)v4 >> 5) & 0xFFF);
                u64 t2 = (u64)((u64)((u64)v2 + 0x40) + (t1 << 2));
                u32 v5 = At<u32>((void*)t2, 0xC);
                u64 m57;
                u64 m65;
                u64 m66;
                u64 m68;
                if (((v5 >> 31) & 1) != 0) {
                    m57 = l1;
                    m65 = l2;
                    m66 = l3;
                    m68 = l5;
                } else {
                    u64 t3 = (u64)((u64)((u64)v2 + 0x40) + ((u64)v5 << 2));
                    u32 v6 = At<u32>((void*)t3, 0x0);
                    u64 v7 = At<u64>((void*)t3, 0x4);
                    u64 v8 = At<u64>((void*)t3, 0xC);
                    u64 t4 = (u64)(s32)(u32)v7;
                    u64 v9 = (u64)(s32)self->mUnk58;
                    u64 t5 = (u64)((u64)((u64)v9 - 0x1) == 0 ? 0 : t4 / (u64)((u64)v9 - 0x1));
                    u64 t6 = (u64)(t4 - t5 * (u64)((u64)v9 - 0x1));
                    u64 v10 = self->mUnk60;
                    u64 t7 = (u64)&((u64*)(v10))[t6];
                    u64 v11 = At<u64>((void*)t7, 0x0);
                    u64 v12 = At<u64>((void*)t7, 0x8);
                    u64 m38;
                    u64 m46;
                    u64 m47;
                    u64 m49;
                    if (!((u8*)v11 != (u8*)v12)) {
                        goto tail0;
                    }
                    {
                        u64 l6 = v11;
                        for (;;) {
                            u32 v13 = At<u32>((void*)l6, 0x10);
                            if (v6 != v13) {
                                goto tail1;
                            } else {
                                u64 v14 = At<u64>((void*)l6, 0x14);
                                if (v7 == v14) {
                                    u64 v15 = At<u64>((void*)l6, 0x1C);
                                    if (v8 != v15) {
                                        goto tail1;
                                    } else {
                                        u64 v16 = self->mUnk38;
                                        if (l6 != v16) {
                                            break;
                                        } else {
                                            goto tail0;
                                        }
                                    }
                                } else {
                                    goto tail1;
                                }
                            }
                            tail1:;
                            {
                                u64 v17 = At<u64>((void*)l6, 0x8);
                                if (v17 == v12) {
                                    goto tail0;
                                } else {
                                    l6 = v17;
                                    continue;
                                }
                            }
                        }
                        m38 = l1;
                        m46 = l2;
                        m47 = t4;
                        m49 = l5;
                        goto tail4;
                    }
                    tail0:;
                    {
                        u64 v18 = At<u64>(a2, 0x14);
                        u64 v19 = At<u64>(a2, 0x28);
                        At<u64>(frame, 0x0) = l2;
                        At<u32>(frame, 0x40) = v6;
                        At<u64>(frame, 0x44) = v7;
                        At<u64>(frame, 0x4C) = v8;
                        At<u64>(frame, 0x54) = v18;
                        u64 v20 = At<u64>(a2, 0x1C);
                        At<u64>(frame, 0x68) = v19;
                        u64 v21 = At<u64>(a1, 0x0);
                        At<u64>(frame, 0x5C) = v20;
                        u64 v22 = At<u64>((void*)v21, 0x20);
                        new ((frame + 0x30)) Result(((Result (*)(void*, void*))v22)(a1, (frame + 0x40)));
                        u32 v23 = (u32)At<u8>(frame, 0x38);
                        if (v23 == 0) {
                            u64 v24 = At<u64>(frame, 0x30);
                            Fn_AcquireAsset(v24);
                        }
                        u64 v25 = At<u64>(frame, 0x30);
                        At<u64>(frame, 0x30) = 0x0;
                        At<u8>(frame, 0x38) = 0x0;
                        At<u8>(frame, 0x28) = (u8)(u32)l5;
                        At<u32>(frame, 0x8) = v6;
                        u64 v26 = At<u64>(frame, 0x0);
                        At<u64>(frame, 0xC) = v7;
                        At<u64>(frame, 0x14) = v8;
                        At<u64>(frame, 0x20) = v25;
                        u64 v27 = (u64)(s32)self->mUnk58;
                        u64 t8 = (u64)((u64)((u64)v27 - 0x1) == 0 ? 0 : t4 / (u64)((u64)v27 - 0x1));
                        u64 t9 = (u64)(t4 - t8 * (u64)((u64)v27 - 0x1));
                        u64 v28 = self->mUnk60;
                        u64 t10 = (u64)(t9 + 0x1ull);
                        u64 t11 = (u64)&((u64*)(v28))[t9];
                        u64 v29 = At<u64>((void*)t11, 0x0);
                        u64 t12 = (u64)&((u64*)(v28))[t10];
                        u64 v30 = At<u64>((void*)t12, 0x0);
                        u64 m16;
                        u64 m28;
                        if (!(v29 != v30)) {
                            m16 = v29;
                            goto tail5;
                        }
                        {
                            u64 l7 = v29;
                            for (;;) {
                                u32 v31 = At<u32>((void*)l7, 0x10);
                                if (v6 != v31) {
                                    goto tail6;
                                } else {
                                    u64 v32 = At<u64>((void*)l7, 0x14);
                                    if (v7 == v32) {
                                        u64 v33 = At<u64>((void*)l7, 0x1C);
                                        if (v8 != v33) {
                                            goto tail6;
                                        } else {
                                            break;
                                        }
                                    } else {
                                        goto tail6;
                                    }
                                }
                                tail6:;
                                {
                                    u64 v34 = At<u64>((void*)l7, 0x8);
                                    if (v34 == v30) {
                                        m16 = v30;
                                        goto tail5;
                                    } else {
                                        l7 = v34;
                                        continue;
                                    }
                                }
                            }
                            m28 = v30;
                            goto tail9;
                        }
                        tail5:;
                        {
                            u64 v35 = At<u64>((void*)m16, 0x0);
                            u64 r2 = Fn__ZnamPKcPv(0x38, G_71013B3A56, 0x0);
                            u64 v36 = At<u64>(frame, 0x8);
                            u64 v37 = At<u64>(frame, 0x10);
                            At<u64>((void*)r2, 0x0) = v35;
                            At<u64>((void*)r2, 0x8) = m16;
                            At<u64>((void*)r2, 0x10) = v36;
                            At<u64>((void*)r2, 0x18) = v37;
                            u32 v38 = At<u32>(frame, 0x18);
                            At<u32>((void*)r2, 0x20) = v38;
                            Fn_AssetRef_C1ERKS_((u8*)r2 + 0x28, v26);
                            u64 v39 = self->mUnk30;
                            if (v39 == m16) {
                                self->mUnk30 = r2;
                            }
                            u64 v40 = At<u64>((void*)r2, 0x0);
                            At<u64>((void*)v40, 0x8) = r2;
                            u64 v41 = At<u64>((void*)r2, 0x8);
                            At<u64>((void*)v41, 0x0) = r2;
                            u32 v42 = self->mUnk50;
                            u32 t13 = (u32)(v42 + 0x1u);
                            self->mUnk50 = t13;
                            u64 l8 = t10;
                            for (;;) {
                                u64 v43 = self->mUnk60;
                                u64 t14 = (u64)&((u64*)(v43))[(u64)((u64)l8 - 0x1)];
                                u64 v44 = At<u64>((void*)t14, 0x0);
                                if (v44 != m16) {
                                    break;
                                } else {
                                    u64 t15 = (u64)&((u64*)(v43))[(u64)((u64)l8 - 0x1)];
                                    At<u64>((void*)t15, 0x0) = r2;
                                    if ((u64)((u64)l8 - 0x1) != 0) {
                                        l8 = (u64)((u64)l8 - 0x1);
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                            }
                            m28 = m16;
                        }
                        tail9:;
                        Fn_7100019F00(v26);
                        u64 r5 = Fn_7100019F00((u64)(u64)(frame + 0x30));
                        m38 = r5;
                        m46 = v26;
                        m47 = m28;
                        m49 = 0x1;
                    }
                    tail4:;
                    m57 = m38;
                    m65 = m46;
                    m66 = m47;
                    m68 = m49;
                }
                m76 = m57;
                m84 = m65;
                m85 = m66;
                m87 = m68;
            } else {
                m76 = l1;
                m84 = l2;
                m85 = l3;
                m87 = l5;
            }
            if ((u64)((u64)l4 + 0x8) != t0) {
                u64 nl1 = m76;
                u64 nl2 = m84;
                u64 nl3 = m85;
                u64 nl4 = (u64)((u64)l4 + 0x8);
                u64 nl5 = m87;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                l4 = nl4;
                l5 = nl5;
                continue;
            } else {
                m95 = m76;
                break;
            }
        }
        m118 = m95;
    }
}
