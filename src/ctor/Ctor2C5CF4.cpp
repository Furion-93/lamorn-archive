// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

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

extern u8 G_71013D0E1C[] __asm__("g_71013D0E1C");
u64 Fn_71002C6010(u64, void*, void*) __asm__("Fn_71002C6010");
u64 Fn_710055B210(void*, u64, void*) __asm__("Fn_710055B210");
Result Fn_GuidSharedMap_Find(u64, void*) __asm__("_ZNK13GuidSharedMap4FindEPK4Guid");
u64 Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj2C5CF4 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
};

u32 Init2C5CF4(Obj2C5CF4* self, u8* a1, u8* a2, u8* a3, f32 f0);

// 0x71002C5CF4
u32 Init2C5CF4(Obj2C5CF4* self, u8* a1, u8* a2, u8* a3, f32 f0) {
    alignas(16) u8 frame[0x300];
    f32 v0 = At<f32>(a2, 0x8);
    f32 v1 = At<f32>(a2, 0x0);
    f32 v2 = At<f32>(a2, 0x4);
    u64 t0 = (u64)(a1) + 0x6F0268ull;
    u64 v3 = At<u64>((void*)t0, 0x0);
    f32 t1 = v1 - f0;
    f32 t2 = v0 - f0;
    f32 t3 = v2 + -1000.0f;
    f32 t4 = v1 + f0;
    f32 t5 = v0 + f0;
    f32 t6 = v2 + 1000.0f;
    u64 v4 = At<u64>((void*)v3, 0x7B0);
    At<void*>(frame, 0x280) = (frame + 0x6C);
    At<u32>(frame, 0x60) = 0x0;
    At<u8>(frame, 0x64) = 0x0;
    At<u32>(frame, 0x68) = 0x0;
    At<u64>(frame, 0x270) = 0x0;
    At<u64>(frame, 0x278) = 0x0;
    At<f32>(frame, 0x288) = t1;
    At<f32>(frame, 0x28C) = t3;
    At<f32>(frame, 0x290) = t2;
    At<f32>(frame, 0x294) = t4;
    At<f32>(frame, 0x298) = t6;
    At<f32>(frame, 0x29C) = t5;
    new ((frame + 0x8)) Result(Fn_GuidSharedMap_Find(v4, G_71013D0E1C));
    u64 v5 = At<u64>(frame, 0x8);
    if (!(v5 == 0)) {
        Fn_71002C6010(v5, (frame + 0x288), (frame + 0x60));
    }
    u64 v6 = At<u64>(frame, 0x10);
    u32 m2;
    u32 t8 = __atomic_sub_fetch((u32*)((u8*)v6 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m2 = t8;
    if ((s32)m2 <= (s32)0x0u) {
        u64 v7 = At<u64>(frame, 0x10);
        u64 v8 = At<u64>((void*)v7, 0x0);
        u64 v9 = At<u64>((void*)v8, 0x8);
        ((u64 (*)(u64))v9)(v7);
    }
    u64 v10 = At<u64>(a2, 0x0);
    At<f32>(frame, 0x5C) = f0;
    At<u64>(frame, 0x50) = v10;
    u32 v11 = At<u32>(a2, 0x8);
    u64 v12 = (u64)(s32)At<u32>(frame, 0x60);
    At<u32>(frame, 0x58) = v11;
    u32 m21;
    if ((u32)v12 != 0) {
        u64 v13 = At<u64>(frame, 0x280);
        u64 t11 = (u64)(v13 + (v12 << 2));
        u32 m14;
        u64 l1 = v13;
        u64 l2 = (u64)((u64)a1 + 0x570160);
        u64 l3 = 0xFFFFFFFFFFFFFFFF;
        for (;;) {
        cont1:;
            u32 v14 = At<u32>((void*)l1, 0x0);
            if ((u32)(v14 + 0x1u) == 0) {
                if ((u64)((u64)l1 + 0x4) == t11) {
                    m14 = 0x0;
                    break;
                } else {
                    l1 = (u64)((u64)l1 + 0x4);
                    continue;
                }
            } else {
                u64 t12 = (u64)((u64)v14 & 0x1FFFFull);
                u64 t14 = (u64)&((Elem10*)((u8*)l2))[t12];
                u64 v15 = At<u64>((void*)t14, 0x0);
                if (v15 == 0) {
                    if ((u64)((u64)l1 + 0x4) == t11) {
                        m14 = 0x0;
                        break;
                    } else {
                        l1 = (u64)((u64)l1 + 0x4);
                        continue;
                    }
                } else {
                    u32 v16 = At<u32>((void*)v15, 0x18);
                    if (v16 != v14) {
                        if ((u64)((u64)l1 + 0x4) == t11) {
                            m14 = 0x0;
                            break;
                        } else {
                            l1 = (u64)((u64)l1 + 0x4);
                            continue;
                        }
                    } else {
                        u32 v17 = (u32)At<u8>((void*)v15, 0x1C);
                        u32 t15 = (u32)(v17 & 0x6u);
                        if (t15 != 0x2u) {
                            if ((u64)((u64)l1 + 0x4) == t11) {
                                m14 = 0x0;
                                break;
                            } else {
                                l1 = (u64)((u64)l1 + 0x4);
                                continue;
                            }
                        } else {
                            u64 v18 = At<u64>((void*)v15, 0x0);
                            u64 v19 = At<u64>((void*)v18, 0x10);
                            u64 r3 = ((u64 (*)(u64))v19)(v15);
                            if ((u32)r3 != 0x8DFC618Fu) {
                                if ((u64)((u64)l1 + 0x4) == t11) {
                                    m14 = 0x0;
                                    break;
                                } else {
                                    u64 nl1 = (u64)((u64)l1 + 0x4);
                                    l1 = nl1;
                                    continue;
                                }
                            } else {
                                u64 v20 = At<u64>((void*)v15, 0x30);
                                u64 v21 = self->mUnk30;
                                u64 v22 = (u64)(s32)At<u32>((void*)v20, 0x8);
                                u32 v23 = At<u32>((void*)v21, 0x8);
                                u64 v24 = At<u64>((void*)v20, 0xA8);
                                u64 m10;
                                if ((s32)(u32)v22 < (s32)0x1u) {
                                    m10 = v24;
                                } else {
                                    u64 t16 = (u64)(v22 & 0x3FFFFFFFFFFFFFFFull);
                                    u64 m4;
                                    u64 l4 = v24;
                                    u64 l5 = t16;
                                    for (;;) {
                                        u64 t17 = (u64)(l5 >> 1);
                                        u64 t18 = (u64)(l3 ^ (l5 >> 1));
                                        u64 t19 = (u64)(l5 + t18);
                                        u64 t20 = (u64)&((f32*)(l4))[t17];
                                        u32 v25 = At<u32>((void*)t20, 0x0);
                                        u64 t21 = (u64)((v25 < v23) ? t19 : t17);
                                        u64 t22 = (u64)((v25 < v23) ? (u64)((u64)t20 + 0x4) : l4);
                                        if ((s64)t21 > (s64)0x0ull) {
                                            u64 nl4 = t22;
                                            u64 nl5 = t21;
                                            l4 = nl4;
                                            l5 = nl5;
                                            continue;
                                        } else {
                                            m4 = t22;
                                            break;
                                        }
                                    }
                                    m10 = m4;
                                }
                                u64 t23 = (u64)(v24 + (v22 << 2));
                                if (t23 == m10) {
                                    if ((u64)((u64)l1 + 0x4) == t11) {
                                        m14 = 0x0;
                                        break;
                                    } else {
                                        u64 nl1 = (u64)((u64)l1 + 0x4);
                                        l1 = nl1;
                                        continue;
                                    }
                                } else {
                                    u32 v26 = At<u32>((void*)m10, 0x0);
                                    if (v26 <= v23) {
                                        u64 v27 = At<u64>((void*)v20, 0xF0);
                                        if (v27 == 0) {
                                            if ((u64)((u64)l1 + 0x4) == t11) {
                                                m14 = 0x0;
                                                break;
                                            } else {
                                                u64 nl1 = (u64)((u64)l1 + 0x4);
                                                l1 = nl1;
                                                continue;
                                            }
                                        } else {
                                            u64 t24 = (u64)(m10 - v24);
                                            u64 t25 = (u64)((s64)t24 >> 2);
                                            u64 t26 = (u64)((u8*)v27) + t25;
                                            u32 v28 = (u32)At<u8>((void*)t26, 0x0);
                                            if (v28 == 0) {
                                                if ((u64)((u64)l1 + 0x4) == t11) {
                                                    m14 = 0x0;
                                                    break;
                                                } else {
                                                    u64 nl1 = (u64)((u64)l1 + 0x4);
                                                    l1 = nl1;
                                                    continue;
                                                }
                                            } else {
                                                u64 v29 = At<u64>((void*)v15, 0x20);
                                                u64 v30 = At<u64>((void*)v29, 0x38);
                                                Fn_memcpy((frame + 0x8), v30, 0x30);
                                                u32 v31 = At<u32>((void*)v30, 0x38);
                                                u64 v32 = At<u64>((void*)v30, 0x30);
                                                At<u64>(frame, 0x44) = 0x0;
                                                At<u32>(frame, 0x4C) = 0x0;
                                                At<u32>(frame, 0x40) = v31;
                                                u64 v33 = (u64)(s32)At<u32>((void*)v15, 0x40);
                                                At<u64>(frame, 0x38) = v32;
                                                if ((u32)v33 == 0) {
                                                    if ((u64)((u64)l1 + 0x4) == t11) {
                                                        m14 = 0x0;
                                                        break;
                                                    } else {
                                                        u64 nl1 = (u64)((u64)l1 + 0x4);
                                                        u64 nl3 = 0xFFFFFFFFFFFFFFFF;
                                                        l1 = nl1;
                                                        l3 = nl3;
                                                        continue;
                                                    }
                                                } else {
                                                    u64 v34 = At<u64>((void*)v15, 0x70);
                                                    u64 t27 = (u64)(v33 << 4);
                                                    u64 l6 = v34;
                                                    u64 l7 = t27;
                                                    for (;;) {
                                                        u64 v35 = At<u64>((void*)l6, 0x0);
                                                        u64 r5 = Fn_710055B210((frame + 0x50), v35, (frame + 0x8));
                                                        if ((((u32)r5 >> 0) & 1) == 0) {
                                                            u64 t28 = (u64)(l7 - 0x10ull);
                                                            if (l7 != 0x10ull) {
                                                                u64 nl6 = (u64)((u64)l6 + 0x10);
                                                                u64 nl7 = t28;
                                                                l6 = nl6;
                                                                l7 = nl7;
                                                                continue;
                                                            } else {
                                                                if ((u64)((u64)l1 + 0x4) == t11) {
                                                                    m14 = 0x0;
                                                                    goto brk1;
                                                                } else {
                                                                    u64 nl1 = (u64)((u64)l1 + 0x4);
                                                                    u64 nl3 = 0xFFFFFFFFFFFFFFFF;
                                                                    l1 = nl1;
                                                                    l3 = nl3;
                                                                    goto cont1;
                                                                }
                                                            }
                                                        } else {
                                                            u32 v36 = At<u32>((void*)l1, 0x0);
                                                            At<u32>(a3, 0x0) = v36;
                                                            m14 = 0x1;
                                                            goto brk1;
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    } else {
                                        if ((u64)((u64)l1 + 0x4) == t11) {
                                            m14 = 0x0;
                                            break;
                                        } else {
                                            u64 nl1 = (u64)((u64)l1 + 0x4);
                                            l1 = nl1;
                                            continue;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        brk1:;
        m21 = m14;
    } else {
        m21 = 0x0;
    }
    u64 v37 = At<u64>(frame, 0x278);
    if (v37 != 0) {
        HeapFree((void*)v37);
    }
    return m21;
}
