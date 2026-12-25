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

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
Result Fn_NodeMatrixA7714(u64, u64) __asm__("_Z15NodeMatrixA7714PKhj");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj2211AC {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x90];
    u32 mUnkB8;  // 0xB8
};

struct Ret2211AC {
    u8 mPad0[0x18];
};

Ret2211AC Get2211AC(Obj2211AC* self, u64 a1);

// 0x71002211AC
Ret2211AC Get2211AC(Obj2211AC* self, u64 a1) {
    Ret2211AC ret;
    u64 v0 = self->mUnk20;
    u64 v1 = At<u64>((void*)v0, 0x38);
    Fn_memcpy(&ret, v1, 0x30);
    u32 v2 = self->mUnkB8;
    if ((u32)(v2 + 0x1u) == 0) {
        return ret;
    } else {
        u32 v3 = At<u32>((void*)v0, 0xF8);
        if (v3 == 0) {
            u64 v4 = At<u64>((void*)v0, 0xD0);
            u64 v5 = (u64)(s32)At<u32>((void*)v0, 0xC8);
            u64 m9;
            if ((u32)v5 == 0) {
                u64 t0 = (u64)&((f32*)(v4))[v5];
                u64 m0;
                if (v4 != t0) {
                    u64 v6 = At<u64>((void*)v0, 0xB0);
                    u64 t1 = (u64)(v4 - v4);
                    u64 t2 = (u64)(v6 + t1);
                    m0 = t2;
                } else {
                    m0 = (u64)(u64)G_71013CE3C0;
                }
                m9 = m0;
            } else {
                u64 t3 = (u64)(v5 << 2);
                u64 m3;
                u64 l0 = v4;
                u64 l1 = t3;
                for (;;) {
                    u32 v7 = At<u32>((void*)l0, 0x0);
                    if (v7 == 0xDF31EC16u) {
                        u64 t4 = (u64)&((f32*)(v4))[v5];
                        if (l0 != t4) {
                            u64 v8 = At<u64>((void*)v0, 0xB0);
                            u64 t5 = (u64)(l0 - v4);
                            u64 t6 = (u64)(v8 + t5);
                            m3 = t6;
                            break;
                        } else {
                            m3 = (u64)(u64)G_71013CE3C0;
                            break;
                        }
                    } else {
                        u64 t7 = (u64)(l1 - 0x4ull);  // cold
                        if (l1 != 0x4ull) {  // cold
                            u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;
                            u64 nl1 = t7;
                            l0 = nl0;
                            l1 = nl1;
                            continue;
                        } else {  // cold
                            m3 = (u64)(u64)G_71013CE3C0;
                            break;
                        }
                    }
                }
                m9 = m3;
            }
            u32 v9 = At<u32>((void*)m9, 0x0);
            EntityBase* ent0 = FindTypedEntityOnce((EntityWorld*)a1, v9, 0xDF31EC16u);
            if (!ent0) {
                return ret;
            } else {
                u64 v10 = (u64)ent0;
                u64 v15 = At<u64>((void*)v10, 0x148);
                if (v15 != 0) {
                    u64 v16 = At<u64>((void*)v15, 0x0);
                    u64 v17 = At<u64>((void*)v16, 0x90);
                    u64 r2 = ((u64 (*)(u64))v17)(v15);
                    if (r2 == 0) {
                        return ret;
                    } else {
                        u32 v18 = self->mUnkB8;
                        new (&ret) Result(Fn_NodeMatrixA7714(r2, (u64)v18));
                        return ret;
                    }
                } else {
                    return ret;
                }
            }
        } else {
            u64 v19 = At<u64>((void*)v0, 0x120);
            u64 v20 = At<u64>((void*)v19, 0x0);
            if (v20 == 0) {
                u64 v21 = At<u64>((void*)v0, 0xD0);
                u64 v22 = (u64)(s32)At<u32>((void*)v0, 0xC8);
                u64 m22;
                if ((u32)v22 == 0) {
                    u64 t12 = (u64)&((f32*)(v21))[v22];
                    u64 m13;
                    if (v21 != t12) {
                        u64 v23 = At<u64>((void*)v0, 0xB0);
                        u64 t13 = (u64)(v21 - v21);
                        u64 t14 = (u64)(v23 + t13);
                        m13 = t14;
                    } else {
                        m13 = (u64)(u64)G_71013CE3C0;
                    }
                    m22 = m13;
                } else {
                    u64 t15 = (u64)(v22 << 2);
                    u64 m16;
                    u64 l2 = v21;
                    u64 l3 = t15;
                    for (;;) {
                        u32 v24 = At<u32>((void*)l2, 0x0);
                        if (v24 == 0xDF31EC16u) {
                            u64 t16 = (u64)&((f32*)(v21))[v22];
                            if (l2 != t16) {
                                u64 v25 = At<u64>((void*)v0, 0xB0);
                                u64 t17 = (u64)(l2 - v21);
                                u64 t18 = (u64)(v25 + t17);
                                m16 = t18;
                                break;
                            } else {
                                m16 = (u64)(u64)G_71013CE3C0;
                                break;
                            }
                        } else {
                            u64 t19 = (u64)(l3 - 0x4ull);
                            if (l3 != 0x4ull) {
                                u64 nl2 = (u64)(u64)(u8*)l2 + 0x4;
                                u64 nl3 = t19;
                                l2 = nl2;
                                l3 = nl3;
                                continue;
                            } else {
                                m16 = (u64)(u64)G_71013CE3C0;
                                break;
                            }
                        }
                    }
                    m22 = m16;
                }
                u32 v26 = At<u32>((void*)m22, 0x0);
                EntityBase* ent1 = FindTypedEntityOnce((EntityWorld*)a1, v26, 0xDF31EC16u);
                if (!ent1) {
                    return ret;
                } else {
                    u64 v27 = (u64)ent1;
                    u64 v32 = At<u64>((void*)v27, 0x148);
                    if (v32 != 0) {
                        u64 v33 = At<u64>((void*)v32, 0x0);
                        u64 v34 = At<u64>((void*)v33, 0x90);
                        u64 r5 = ((u64 (*)(u64))v34)(v32);
                        if (r5 == 0) {
                            return ret;
                        } else {
                            u32 v35 = self->mUnkB8;
                            new (&ret) Result(Fn_NodeMatrixA7714(r5, (u64)v35));
                            return ret;
                        }
                    } else {
                        return ret;
                    }
                }
            } else {
                u64 v36 = At<u64>((void*)v20, 0x0);
                u64 v37 = At<u64>((void*)v36, 0x90);
                u64 r7 = ((u64 (*)(u64))v37)(v20);
                if (r7 == 0) {
                    return ret;
                } else {
                    u32 v38 = self->mUnkB8;
                    new (&ret) Result(Fn_NodeMatrixA7714(r7, (u64)v38));
                    return ret;
                }
            }
        }
    }
}
