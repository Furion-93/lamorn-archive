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

struct Obj221938 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x90];
    u32 mUnkB8;  // 0xB8
    u8 mPadBC[0x64];
    u8 mUnk120;  // 0x120
};

struct Ret221938 {
    u8 mPad0[0x18];
};

Ret221938 Fn_7100221938(Obj221938* self, u64 a1) __asm__("Fn_7100221938");

// 0x7100221938
Ret221938 Fn_7100221938(Obj221938* self, u64 a1) {
    Ret221938 ret;
    u32 v0 = (u32)self->mUnk120;
    if (v0 == 0) {
        u64 v1 = self->mUnk20;
        u64 v2 = At<u64>((void*)v1, 0x38);
        Fn_memcpy(&ret, v2, 0x30);
        u32 v3 = self->mUnkB8;
        if ((u32)(v3 + 0x1u) == 0) {
            return ret;
        } else {
            u32 v4 = At<u32>((void*)v1, 0xF8);
            if (v4 == 0) {
                u64 v5 = At<u64>((void*)v1, 0xD0);
                u64 v6 = (u64)(s32)At<u32>((void*)v1, 0xC8);
                u64 m9;
                if ((u32)v6 == 0) {
                    u64 t0 = (u64)(v5 + (v6 << 2));
                    u64 m0;
                    if (v5 != t0) {
                        u64 v7 = At<u64>((void*)v1, 0xB0);
                        u64 t1 = (u64)(v5 - v5);
                        u64 t2 = (u64)(v7 + t1);
                        m0 = t2;
                    } else {
                        m0 = (u64)(u64)G_71013CE3C0;
                    }
                    m9 = m0;
                } else {
                    u64 t3 = (u64)(v6 << 2);
                    u64 m3;
                    u64 l0 = v5;
                    u64 l1 = t3;
                    for (;;) {
                        u32 v8 = At<u32>((void*)l0, 0x0);
                        if (v8 == 0xDF31EC16u) {
                            u64 t4 = (u64)(v5 + (v6 << 2));
                            if (l0 != t4) {
                                u64 v9 = At<u64>((void*)v1, 0xB0);
                                u64 t5 = (u64)(l0 - v5);
                                u64 t6 = (u64)(v9 + t5);
                                m3 = t6;
                                break;
                            } else {
                                m3 = (u64)(u64)G_71013CE3C0;
                                break;
                            }
                        } else {
                            u64 t7 = (u64)(l1 - 0x4ull);
                            if (l1 != 0x4ull) {
                                u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;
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
                u32 v10 = At<u32>((void*)m9, 0x0);
                EntityBase* ent0 = FindTypedEntityOnce((EntityWorld*)a1, v10, 0xDF31EC16u);
                if (!ent0) {
                    return ret;
                } else {
                    u64 v11 = (u64)ent0;
                    u64 v16 = At<u64>((void*)v11, 0x148);
                    if (v16 != 0) {
                        u64 v17 = At<u64>((void*)v16, 0x0);
                        u64 v18 = At<u64>((void*)v17, 0x90);
                        u64 r2 = ((u64 (*)(u64))v18)(v16);
                        if (r2 == 0) {
                            return ret;
                        } else {
                            u32 v19 = self->mUnkB8;
                            new (&ret) Result(Fn_NodeMatrixA7714(r2, (u64)v19));
                            return ret;
                        }
                    } else {
                        return ret;
                    }
                }
            } else {
                u64 v20 = At<u64>((void*)v1, 0x120);
                u64 v21 = At<u64>((void*)v20, 0x0);
                if (v21 == 0) {
                    u64 v22 = At<u64>((void*)v1, 0xD0);
                    u64 v23 = (u64)(s32)At<u32>((void*)v1, 0xC8);
                    u64 m22;
                    if ((u32)v23 == 0) {
                        u64 t12 = (u64)(v22 + (v23 << 2));
                        u64 m13;
                        if ((u8*)v22 != (u8*)t12) {
                            u64 v24 = At<u64>((void*)v1, 0xB0);
                            u64 t13 = (u64)(v22 - v22);
                            u64 t14 = (u64)(v24 + t13);
                            m13 = t14;
                        } else {
                            m13 = (u64)(u64)G_71013CE3C0;
                        }
                        m22 = m13;
                    } else {
                        u64 t15 = (u64)(v23 << 2);
                        u64 m16;
                        u64 l2 = v22;
                        u64 l3 = t15;
                        for (;;) {
                            u32 v25 = At<u32>((void*)l2, 0x0);
                            if (v25 == 0xDF31EC16u) {
                                u64 t16 = (u64)(v22 + (v23 << 2));
                                if (l2 != t16) {
                                    u64 v26 = At<u64>((void*)v1, 0xB0);
                                    u64 t17 = (u64)(l2 - v22);
                                    u64 t18 = (u64)(v26 + t17);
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
                    u32 v27 = At<u32>((void*)m22, 0x0);
                    EntityBase* ent1 = FindTypedEntityOnce((EntityWorld*)a1, v27, 0xDF31EC16u);
                    if (!ent1) {
                        return ret;
                    } else {
                        u64 v28 = (u64)ent1;
                        u64 v33 = At<u64>((void*)v28, 0x148);
                        if (v33 != 0) {
                            u64 v34 = At<u64>((void*)v33, 0x0);
                            u64 v35 = At<u64>((void*)v34, 0x90);
                            u64 r5 = ((u64 (*)(u64))v35)(v33);
                            if (r5 == 0) {
                                return ret;
                            } else {
                                u32 v36 = self->mUnkB8;
                                new (&ret) Result(Fn_NodeMatrixA7714(r5, (u64)v36));
                                return ret;
                            }
                        } else {
                            return ret;
                        }
                    }
                } else {
                    u64 v37 = At<u64>((void*)v21, 0x0);
                    u64 v38 = At<u64>((void*)v37, 0x90);
                    u64 r7 = ((u64 (*)(u64))v38)(v21);
                    if (r7 == 0) {
                        return ret;
                    } else {
                        u32 v39 = self->mUnkB8;
                        new (&ret) Result(Fn_NodeMatrixA7714(r7, (u64)v39));
                        return ret;
                    }
                }
            }
        }
    } else {
        Fn_memcpy(&ret, (u64)(u64)(u8*)self + 0xF0, 0x30);
        return ret;
    }
}
