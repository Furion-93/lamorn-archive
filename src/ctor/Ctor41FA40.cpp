// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

// a result built where the caller says (x8); its size does not matter
struct Elem10 {
    u8 mData[0x10];
};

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

extern u8 G_71013C0168[] __asm__("g_71013C0168");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
Result Fn_NodeMatrixA7714(u64, u64) __asm__("_Z15NodeMatrixA7714PKhj");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj41FA40 {
    u8 mData[1];
};

struct Ret41FA40 {
    u8 mPad0[0x18];
};

Ret41FA40 Fn_710041FA40(Obj41FA40* self) __asm__("Fn_710041FA40");

// 0x710041FA40
Ret41FA40 Fn_710041FA40(Obj41FA40* self) {
    Ret41FA40 ret;
    u64 t0 = (u64)(self) + 0x6F0268ull;
    u64 v0 = At<u64>((void*)t0, 0x0);
    u64 v1 = At<u64>((void*)v0, 0x20);
    if (v1 == 0) {
        Fn_memcpy(&ret, G_71013C0168, 0x30);  // cold
        return ret;  // cold
    } else {
        u64 v2 = At<u64>((void*)v1, 0xF0);
        u64 v3 = (u64)(s32)At<u32>((void*)v1, 0xE8);
        u64 m9;
        if ((u32)v3 == 0) {
            u64 t1 = (u64)(v2 + (v3 << 2));
            u64 m0;
            if (v2 == t1) {
                m0 = (u64)(u64)G_71013CE3C0;  // cold
            } else {
                u64 v4 = At<u64>((void*)v1, 0xB0);
                u64 t2 = (u64)(v2 - v2);
                u64 t3 = (u64)(v4 + t2);
                m0 = t3;
            }
            m9 = m0;
        } else {
            u64 t4 = (u64)(v3 << 2);
            u64 m3;
            u64 l0 = v2;
            u64 l1 = t4;
            for (;;) {
                u32 v5 = At<u32>((void*)l0, 0x0);
                if (v5 == 0xAB8E103u) {
                    u64 t5 = (u64)&((f32*)(v2))[v3];
                    if (l0 == t5) {
                        m3 = (u64)(u64)G_71013CE3C0;  // cold
                        break;
                    } else {
                        u64 v6 = At<u64>((void*)v1, 0xB0);
                        u64 t6 = (u64)(l0 - v2);
                        u64 t7 = (u64)(v6 + t6);
                        m3 = t7;
                        break;
                    }
                } else {
                    u64 t8 = (u64)(l1 - 0x4ull);
                    if (l1 != 0x4ull) {
                        u64 nl0 = (u64)((u64)l0 + 0x4);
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
        u32 v7 = At<u32>((void*)m9, 0x0);
        if ((u32)(v7 + 0x1u) == 0) {
            Fn_memcpy(&ret, G_71013C0168, 0x30);  // cold
            return ret;  // cold
        } else {
            u64 t9 = (u64)((u64)v7 & 0x1FFFFull);
            u64 t11 = (u64)&((Elem10*)((u8*)self + 0x570160))[t9];
            u64 v8 = At<u64>((void*)t11, 0x0);
            if (v8 == 0) {
                Fn_memcpy(&ret, G_71013C0168, 0x30);  // cold
                return ret;  // cold
            } else {
                u32 v9 = At<u32>((void*)v8, 0x18);
                if (v9 != v7) {
                    Fn_memcpy(&ret, G_71013C0168, 0x30);  // cold
                    return ret;  // cold
                } else {
                    u32 v10 = (u32)At<u8>((void*)v8, 0x1C);
                    u32 t12 = (u32)(v10 & 0x6u);
                    if (t12 != 0x2u) {
                        Fn_memcpy(&ret, G_71013C0168, 0x30);  // cold
                        return ret;  // cold
                    } else {
                        u64 v11 = At<u64>((void*)v8, 0x0);
                        u64 v12 = At<u64>((void*)v11, 0x10);
                        u32 r5 = ((u32 (*)(u64))v12)(v8);
                        if (r5 != 0xAB8E103u) {
                            Fn_memcpy(&ret, G_71013C0168, 0x30);  // cold
                            return ret;  // cold
                        } else {
                            u64 v13 = At<u64>((void*)v8, 0x0);
                            u64 v14 = At<u64>((void*)v13, 0x10);
                            u32 r7 = ((u32 (*)(u64))v14)(v8);
                            if (r7 != 0xAB8E103u) {
                                Fn_memcpy(&ret, G_71013C0168, 0x30);  // cold
                                return ret;  // cold
                            } else {
                                u64 v15 = At<u64>((void*)v1, 0xF0);
                                u64 v16 = (u64)(s32)At<u32>((void*)v1, 0xE8);
                                u64 m22;
                                if ((u32)v16 == 0) {
                                    u64 t13 = (u64)(v15 + (v16 << 2));
                                    u64 m13;
                                    if (v15 == t13) {
                                        m13 = (u64)(u64)G_71013CE3C0;  // cold
                                    } else {
                                        u64 v17 = At<u64>((void*)v1, 0xB0);
                                        u64 t14 = (u64)(v15 - v15);
                                        u64 t15 = (u64)(v17 + t14);
                                        m13 = t15;
                                    }
                                    m22 = m13;
                                } else {
                                    u64 t16 = (u64)(v16 << 2);
                                    u64 m16;
                                    u64 l2 = v15;
                                    u64 l3 = t16;
                                    for (;;) {
                                        u32 v18 = At<u32>((void*)l2, 0x0);
                                        if (v18 == 0xE7D5ED8Bu) {
                                            u64 t17 = (u64)&((f32*)(v15))[v16];
                                            if (l2 == t17) {
                                                m16 = (u64)(u64)G_71013CE3C0;  // cold
                                                break;
                                            } else {
                                                u64 v19 = At<u64>((void*)v1, 0xB0);
                                                u64 t18 = (u64)(l2 - v15);
                                                u64 t19 = (u64)(v19 + t18);
                                                m16 = t19;
                                                break;
                                            }
                                        } else {
                                            u64 t20 = (u64)(l3 - 0x4ull);
                                            if (l3 != 0x4ull) {
                                                u64 nl2 = (u64)((u64)l2 + 0x4);
                                                u64 nl3 = t20;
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
                                u32 v20 = At<u32>((void*)m22, 0x0);
                                if ((u32)(v20 + 0x1u) == 0) {
                                    Fn_memcpy(&ret, G_71013C0168, 0x30);  // cold
                                    return ret;  // cold
                                } else {
                                    u64 t21 = (u64)((u64)v20 & 0x1FFFFull);
                                    u64 t23 = (u64)&((Elem10*)((u8*)self + 0x570160))[t21];
                                    u64 v21 = At<u64>((void*)t23, 0x0);
                                    if (v21 == 0) {
                                        Fn_memcpy(&ret, G_71013C0168, 0x30);  // cold
                                        return ret;  // cold
                                    } else {
                                        u32 v22 = At<u32>((void*)v21, 0x18);
                                        if (v22 != v20) {
                                            Fn_memcpy(&ret, G_71013C0168, 0x30);  // cold
                                            return ret;  // cold
                                        } else {
                                            u32 v23 = (u32)At<u8>((void*)v21, 0x1C);
                                            u32 t24 = (u32)(v23 & 0x6u);
                                            if (t24 != 0x2u) {
                                                Fn_memcpy(&ret, G_71013C0168, 0x30);  // cold
                                                return ret;  // cold
                                            } else {
                                                u64 v24 = At<u64>((void*)v21, 0x0);
                                                u64 v25 = At<u64>((void*)v24, 0x10);
                                                u32 r13 = ((u32 (*)(u64))v25)(v21);
                                                if (r13 != 0xE7D5ED8Bu) {
                                                    Fn_memcpy(&ret, G_71013C0168, 0x30);  // cold
                                                    return ret;  // cold
                                                } else {
                                                    u64 v26 = At<u64>((void*)v21, 0x0);
                                                    u64 v27 = At<u64>((void*)v26, 0x10);
                                                    u32 r15 = ((u32 (*)(u64))v27)(v21);
                                                    if (r15 != 0xE7D5ED8Bu) {
                                                        Fn_memcpy(&ret, G_71013C0168, 0x30);  // cold
                                                        return ret;  // cold
                                                    } else {
                                                        u64 v28 = At<u64>((void*)v21, 0x208);
                                                        u32 v29 = At<u32>((void*)v8, 0x9C);
                                                        u64 v30 = At<u64>((void*)v28, 0x0);
                                                        u64 v31 = At<u64>((void*)v30, 0x8);
                                                        new (&ret) Result(Fn_NodeMatrixA7714(v31, (u64)v29));
                                                        return ret;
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
}
