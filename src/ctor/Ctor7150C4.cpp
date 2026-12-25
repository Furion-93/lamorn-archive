// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_7101874E00[] __asm__("g_7101874E00") __attribute__((aligned(8)));
void Fn_71000FBF14(u64) __asm__("Fn_71000FBF14");
bool Fn_7100715338(u64, u32) __asm__("Fn_7100715338");
void Fn_7100BA82BC(u64, u64) __asm__("Fn_7100BA82BC");
void Fn_AssetRef_Get(u64) __asm__("_ZN8AssetRef3GetEv");
void Fn_AssetRef_Lock(u64) __asm__("_ZN8AssetRef4LockEv");
void Fn_Init218F48(u64, u64, void*) __asm__("_ZNK14CharacterAsset7Variant13CollectModelsEPKS_P12ModelIndices");
void Fn_UnlockAssetRef85CCF0(u64) __asm__("_Z20UnlockAssetRef85CCF0P8AssetRef");
u64 Fn__ZnwmPKcPv(u32, void*, u32) __asm__("_ZnwmPKcPv");

struct Obj7150C4 {
    u8 mPad0[0xF8];
    u64 mUnkF8;  // 0xF8
};

bool Init7150C4(Obj7150C4* self, u32 a1);

struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

// 0x71007150C4
bool Init7150C4(Obj7150C4* self, u32 a1) {
    alignas(4) u8 loc4[0xC];
    alignas(16) u8 loc10[0xA0];
    u64 v0 = self->mUnkF8;
    bool m47;
    if (v0 == 0) {
        m47 = 0x0;  // cold
    } else {
        u32 v1 = (u32)(s8)At<u8>((void*)v0, 0x1F);
        bool m38;
        if (v1 == (u32)a1) {
            m38 = 0x1;  // warm 1
        } else {
            u64 v2 = At<u64>((void*)v0, 0x8);
            At<u64>(loc10, 0x30) = 0x0;
            At<u64>(loc10, 0x38) = 0x0;
            u64 m13;
            if ((((u32)a1 >> 31) & 1) != 0) {
                m13 = (u64)v1;
            } else {
                u64 v3 = At<u64>((void*)v2, 0x68);
                u64 m12;
                if (v3 == 0) {
                    m12 = (u64)v1;
                } else {
                    u32 v4 = (u32)At<u16>((void*)v3, 0x0);
                    u64 m11;
                    if (v4 <= (u32)a1) {
                        m11 = (u64)v1;
                    } else {
                        u64 t0 = (u64)&((u64*)(v3))[(u64)(u32)(u32)a1];
                        u64 v5 = At<u64>((void*)t0, 0x4);
                        Fn_Init218F48(v5, v2, (loc10 + 0x30));
                        u64 v6 = (u64)(s32)At<u32>(loc10, 0x30);
                        u64 m10;
                        if ((u32)v6 == 0) {
                            m10 = (u64)v1;
                        } else {
                            u64 v7 = At<u64>((void*)v2, 0x58);
                            u64 t1 = (u64)(v6 << 2);
                            u64 v8 = At<u64>(loc10, 0x38);
                            u64 m8;
                            u64 l0 = (u64)v1;
                            u64 l1 = t1;
                            u64 l2 = v8;
                            for (;;) {
                                u64 v9 = (u64)(s32)At<u32>((void*)l2, 0x0);
                                u64 t2 = (u64)(v7 + (u64)(s64)(s32)(u32)v9 * (u64)(s64)(s32)0x70u);
                                u32 v10 = (u32)At<u16>((void*)t2, 0x1E);
                                u64 m7;
                                if (v10 != 0) {
                                    At<u64>(loc10, 0x58) = t2;  // warm 1
                                    u64 t3 = (u64)(v7 + (u64)(s64)(s32)(u32)v9 * (u64)(s64)(s32)0x70u);  // warm 1
                                    At<u64>(loc4, 0x4) = v9;  // warm 1
                                    u64 v11 = At<u64>((void*)t3, 0x68);  // warm 1
                                    u64 m6;  // warm 1
                                    if (v11 == 0) {  // warm 1
                                        u64 r1 = Fn__ZnwmPKcPv(0x10, G_71013B3A56, 0x0);  // warm 1
                                        At<u32>(loc4, 0x0) = (u32)l0;  // warm 1
                                        u64 v12 = At<u64>(G_7101874E00, 0);  // warm 1
                                        u64 v13 = At<u64>(loc4, 0x4);  // warm 1
                                        u64 t4 = (u64)(v7 + (u64)(s64)(s32)(u32)v13 * (u64)(s64)(s32)0x70u);  // warm 1
                                        u32 v14 = At<u32>((void*)t4, 0x30);  // warm 1
                                        At<u32>(loc10, 0x0) = v14;  // warm 1
                                        u64 v15 = At<u64>((void*)t4, 0x34);  // warm 1
                                        u64 v16 = At<u64>((void*)t4, 0x3C);  // warm 1
                                        At<u64>(loc10, 0x28) = 0x0;  // warm 1
                                        At<u64>(loc10, 0xC) = v16;  // warm 1
                                        At<u64>(loc10, 0x4) = v15;  // warm 1
                                        u64 v17 = At<u64>((void*)v2, 0x88);  // warm 1
                                        u64 v18 = At<u64>((void*)v2, 0x90);  // warm 1
                                        At<u64>(loc10, 0x14) = v17;  // warm 1
                                        At<u64>(loc10, 0x1C) = v18;  // warm 1
                                        u64 v19 = At<u64>((void*)v12, 0x0);  // warm 1
                                        u64 v20 = At<u64>((void*)v19, 0x20);  // warm 1
                                        new ((void*)r1) Result(((Result (*)(u64, void*))v20)(v12, (loc10 + 0x0)));  // cold (built into the new 0x10 block: x8 = x22 = operator new)
                                        Fn_AssetRef_Lock(r1);  // warm 1
                                        u64 v21 = At<u64>(loc10, 0x58);  // warm 1
                                        u32 v22 = At<u32>(loc4, 0x0);  // warm 1
                                        Fn_7100BA82BC(v21, r1);  // warm 1
                                        m6 = (u64)v22;  // warm 1
                                    } else {
                                        Fn_AssetRef_Lock(v11);  // warm 1
                                        m6 = l0;  // warm 1
                                    }
                                    u64 v23 = At<u64>((void*)t3, 0x68);  // warm 1
                                    Fn_AssetRef_Get(v23);  // warm 1
                                    m7 = m6;  // warm 1
                                } else {
                                    m7 = l0;
                                }
                                u64 t5 = (u64)(l1 - 0x4ull);
                                if (l1 != 0x4ull) {
                                    u64 nl0 = m7;
                                    u64 nl1 = t5;
                                    u64 nl2 = (u64)((u64)l2 + 0x4);
                                    l0 = nl0;
                                    l1 = nl1;
                                    l2 = nl2;
                                    continue;
                                } else {
                                    m8 = m7;
                                    break;
                                }
                            }
                            m10 = m8;
                        }
                        m11 = m10;
                    }
                    m12 = m11;
                }
                m13 = m12;
            }
            bool r7 = Fn_7100715338(v0, (u64)(u32)a1);
            if (!(!r7)) {
                At<u64>(loc10, 0x0) = 0x0;
                At<u64>(loc10, 0x8) = 0x0;
                u64 m25;
                if ((((u32)m13 >> 31) & 1) != 0) {
                    m25 = 0x0;
                } else {
                    u64 v24 = At<u64>((void*)v2, 0x68);
                    u64 m22;
                    if (v24 == 0) {
                        m22 = 0x0;
                    } else {
                        u32 v25 = (u32)At<u16>((void*)v24, 0x0);
                        u64 m19;
                        if (v25 <= (u32)m13) {
                            m19 = 0x0;  // warm 1
                        } else {
                            u64 t6 = (u64)&((u64*)(v24))[(u64)(u32)(u32)m13];
                            u64 v26 = At<u64>((void*)t6, 0x4);
                            Fn_Init218F48(v26, v2, (loc10 + 0x0));
                            u64 v27 = At<u64>(loc10, 0x8);
                            u64 v28 = (u64)(s32)At<u32>(loc10, 0x0);
                            u64 m16;
                            if ((u32)v28 == 0) {
                                m16 = v27;
                            } else {
                                u64 v29 = At<u64>((void*)v2, 0x58);
                                u64 t7 = (u64)&((f32*)(v27))[v28];
                                u64 l3 = v27;
                                for (;;) {
                                    u64 v30 = (u64)(s32)At<u32>((void*)l3, 0x0);
                                    u64 v31 = At<u64>(loc10, 0x38);
                                    u64 v32 = (u64)(s32)At<u32>(loc10, 0x30);
                                    if ((u32)v32 == 0) {
                                        u64 t8 = (u64)&((f32*)(v31))[v32];  // warm 1
                                        if (v31 == t8) {  // warm 1
                                            u64 t9 = (u64)(v29 + (u64)(s64)(s32)(u32)v30 * (u64)(s64)(s32)0x70u);  // warm 1
                                            u32 v33 = (u32)At<u16>((void*)t9, 0x1E);  // warm 1
                                            if (!(v33 == 0)) {  // warm 1
                                                u64 t10 = (u64)(v29 + (u64)(s64)(s32)(u32)v30 * (u64)(s64)(s32)0x70u);  // warm 1
                                                u64 v34 = At<u64>((void*)t10, 0x68);  // warm 1
                                                if (!(v34 == 0)) {  // warm 1
                                                    Fn_UnlockAssetRef85CCF0(v34);  // warm 1
                                                }
                                            }
                                        }
                                    } else {
                                        u64 t11 = (u64)(v32 << 2);
                                        u64 l4 = v31;
                                        u64 l5 = t11;
                                        for (;;) {
                                            u32 v35 = At<u32>((void*)l4, 0x0);
                                            if (v35 != (u32)v30) {
                                                u64 t12 = (u64)(l5 - 0x4ull);  // warm 1
                                                if (l5 != 0x4ull) {  // warm 1
                                                    u64 nl4 = (u64)((u64)l4 + 0x4);  // warm 1
                                                    u64 nl5 = t12;  // warm 1
                                                    l4 = nl4;  // warm 1
                                                    l5 = nl5;  // warm 1
                                                    continue;
                                                } else {
                                                    u64 t13 = (u64)(v29 + (u64)(s64)(s32)(u32)v30 * (u64)(s64)(s32)0x70u);  // warm 1
                                                    u32 v36 = (u32)At<u16>((void*)t13, 0x1E);  // warm 1
                                                    if (v36 == 0) {  // warm 1
                                                        break;
                                                    } else {
                                                        u64 t14 = (u64)(v29 + (u64)(s64)(s32)(u32)v30 * (u64)(s64)(s32)0x70u);  // warm 1
                                                        u64 v37 = At<u64>((void*)t14, 0x68);  // warm 1
                                                        if (v37 == 0) {  // warm 1
                                                            break;
                                                        } else {
                                                            Fn_UnlockAssetRef85CCF0(v37);  // warm 1
                                                            break;
                                                        }
                                                    }
                                                }
                                            } else {
                                                u64 t15 = (u64)&((f32*)(v31))[v32];
                                                if (l4 == t15) {
                                                    u64 t16 = (u64)(v29 + (u64)(s64)(s32)(u32)v30 * (u64)(s64)(s32)0x70u);  // warm 1
                                                    u32 v38 = (u32)At<u16>((void*)t16, 0x1E);  // warm 1
                                                    if (v38 == 0) {  // warm 1
                                                        break;
                                                    } else {
                                                        u64 t17 = (u64)(v29 + (u64)(s64)(s32)(u32)v30 * (u64)(s64)(s32)0x70u);  // warm 1
                                                        u64 v39 = At<u64>((void*)t17, 0x68);  // warm 1
                                                        if (v39 == 0) {  // warm 1
                                                            break;
                                                        } else {
                                                            Fn_UnlockAssetRef85CCF0(v39);  // warm 1
                                                            break;
                                                        }
                                                    }
                                                } else {
                                                    break;
                                                }
                                            }
                                        }
                                    }
                                    if ((u64)((u64)l3 + 0x4) != t7) {
                                        l3 = (u64)((u64)l3 + 0x4);
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                                u64 v40 = At<u64>(loc10, 0x8);
                                m16 = v40;
                            }
                            m19 = m16;
                        }
                        m22 = m19;
                    }
                    m25 = m22;
                }
                Fn_71000FBF14(m25);
            }
            u64 v41 = At<u64>(loc10, 0x38);
            Fn_71000FBF14(v41);
            m38 = r7;
        }
        m47 = m38;
    }
    bool t18 = m47;
    return t18;
}
