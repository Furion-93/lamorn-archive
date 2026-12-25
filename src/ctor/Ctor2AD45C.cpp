// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_7100019F00(void*) __asm__("Fn_7100019F00");
void Fn_AssetRef_C1ERKS_(void*, void*) __asm__("_ZN8AssetRefC1ERKS_");
u64 Fn_AssetRef_Get(void*) __asm__("_ZN8AssetRef3GetEv");

struct Obj2AD45C {
    u8 mData[1];
};

u64 Init2AD45C(Obj2AD45C* self, u8* a1, u8* a2);

// 0x71002AD45C
u64 Init2AD45C(Obj2AD45C* self, u8* a1, u8* a2) {
    alignas(8) u8 loc8[0x18];
    Fn_AssetRef_C1ERKS_((loc8 + 0x0), self);
    u64 r1 = Fn_AssetRef_Get((loc8 + 0x0));
    u64 v0 = At<u64>((void*)r1, 0x8);
    At<u64>(loc8, 0x10) = v0;
    u64 v1 = (u64)(s32)At<u32>((void*)v0, 0x108);
    u64 m7;
    if ((u32)v1 == 0) {
        m7 = 0x0;
    } else {
        u64 v2 = At<u64>((void*)v0, 0x110);
        u64 v3 = At<u64>(a1, 0x0);
        u64 t0 = (u64)((u64)(s64)(s32)(u32)v1 * (u64)(s64)(s32)0x4Cu);
        u64 m3;
        u64 l0 = (u64)(u64)(u8*)v2 + 0x20;
        u64 l1 = t0;
        for (;;) {
            u64 v4 = At<u64>((void*)l0, -0x10);
            if ((u8*)v4 == (u8*)v3) {
                u64 v5 = At<u64>((void*)l0, -0x8);
                u64 v6 = At<u64>(a1, 0x8);
                if (v5 != v6) {
                    u64 v7 = At<u64>((void*)l0, 0x10);
                    if (v7 == v3) {
                        u64 v8 = At<u64>((void*)l0, 0x18);
                        u64 v9 = At<u64>(a1, 0x8);
                        if (v8 != v9) {
                            u64 t1 = (u64)(l1 - 0x4Cull);
                            if (l1 != 0x4Cull) {
                                u64 nl0 = (u64)(u64)(u8*)l0 + 0x4C;
                                u64 nl1 = t1;
                                l0 = nl0;
                                l1 = nl1;
                                continue;
                            } else {
                                m3 = 0x0;
                                break;
                            }
                        } else {
                            u64 v10 = At<u64>(a2, 0x0);
                            if (v4 != v10) {
                                u64 t2 = (u64)(l1 - 0x4Cull);
                                if (l1 != 0x4Cull) {
                                    u64 nl0 = (u64)(u64)(u8*)l0 + 0x4C;
                                    u64 nl1 = t2;
                                    l0 = nl0;
                                    l1 = nl1;
                                    continue;
                                } else {
                                    m3 = 0x0;
                                    break;
                                }
                            } else {
                                u64 v11 = At<u64>((void*)l0, -0x8);
                                u64 v12 = At<u64>(a2, 0x8);
                                if (v11 == v12) {
                                    m3 = l0;
                                    break;
                                } else {
                                    u64 t3 = (u64)(l1 - 0x4Cull);
                                    if (l1 != 0x4Cull) {
                                        u64 nl0 = (u64)(u64)(u8*)l0 + 0x4C;
                                        u64 nl1 = t3;
                                        l0 = nl0;
                                        l1 = nl1;
                                        continue;
                                    } else {
                                        m3 = 0x0;
                                        break;
                                    }
                                }
                            }
                        }
                    } else {
                        u64 t4 = (u64)(l1 - 0x4Cull);
                        if (l1 != 0x4Cull) {
                            u64 nl0 = (u64)(u64)(u8*)l0 + 0x4C;
                            u64 nl1 = t4;
                            l0 = nl0;
                            l1 = nl1;
                            continue;
                        } else {
                            m3 = 0x0;
                            break;
                        }
                    }
                } else {
                    u64 v13 = At<u64>((void*)l0, 0x10);
                    u64 v14 = At<u64>(a2, 0x0);
                    if (v13 != v14) {
                        u64 v15 = At<u64>((void*)l0, 0x10);
                        if (v15 == v3) {
                            u64 v16 = At<u64>((void*)l0, 0x18);
                            u64 v17 = At<u64>(a1, 0x8);
                            if (v16 != v17) {
                                u64 t5 = (u64)(l1 - 0x4Cull);
                                if (l1 != 0x4Cull) {
                                    u64 nl0 = (u64)(u64)(u8*)l0 + 0x4C;
                                    u64 nl1 = t5;
                                    l0 = nl0;
                                    l1 = nl1;
                                    continue;
                                } else {
                                    m3 = 0x0;
                                    break;
                                }
                            } else {
                                u64 v18 = At<u64>(a2, 0x0);
                                if (v4 != v18) {
                                    u64 t6 = (u64)(l1 - 0x4Cull);
                                    if (l1 != 0x4Cull) {
                                        u64 nl0 = (u64)(u64)(u8*)l0 + 0x4C;
                                        u64 nl1 = t6;
                                        l0 = nl0;
                                        l1 = nl1;
                                        continue;
                                    } else {
                                        m3 = 0x0;
                                        break;
                                    }
                                } else {
                                    u64 v19 = At<u64>((void*)l0, -0x8);
                                    u64 v20 = At<u64>(a2, 0x8);
                                    if (v19 == v20) {
                                        m3 = l0;
                                        break;
                                    } else {
                                        u64 t7 = (u64)(l1 - 0x4Cull);
                                        if (l1 != 0x4Cull) {
                                            u64 nl0 = (u64)(u64)(u8*)l0 + 0x4C;
                                            u64 nl1 = t7;
                                            l0 = nl0;
                                            l1 = nl1;
                                            continue;
                                        } else {
                                            m3 = 0x0;
                                            break;
                                        }
                                    }
                                }
                            }
                        } else {
                            u64 t8 = (u64)(l1 - 0x4Cull);
                            if (l1 != 0x4Cull) {
                                u64 nl0 = (u64)(u64)(u8*)l0 + 0x4C;
                                u64 nl1 = t8;
                                l0 = nl0;
                                l1 = nl1;
                                continue;
                            } else {
                                m3 = 0x0;
                                break;
                            }
                        }
                    } else {
                        u64 v21 = At<u64>((void*)l0, 0x18);
                        u64 v22 = At<u64>(a2, 0x8);
                        if (v21 == v22) {
                            m3 = (u64)(u64)(u8*)l0 - 0x20;
                            break;
                        } else {
                            u64 v23 = At<u64>((void*)l0, 0x10);
                            if (v23 == v3) {
                                u64 v24 = At<u64>((void*)l0, 0x18);
                                u64 v25 = At<u64>(a1, 0x8);
                                if (v24 != v25) {
                                    u64 t9 = (u64)(l1 - 0x4Cull);
                                    if (l1 != 0x4Cull) {
                                        u64 nl0 = (u64)(u64)(u8*)l0 + 0x4C;
                                        u64 nl1 = t9;
                                        l0 = nl0;
                                        l1 = nl1;
                                        continue;
                                    } else {
                                        m3 = 0x0;
                                        break;
                                    }
                                } else {
                                    u64 v26 = At<u64>(a2, 0x0);
                                    if (v4 != v26) {
                                        u64 t10 = (u64)(l1 - 0x4Cull);
                                        if (l1 != 0x4Cull) {
                                            u64 nl0 = (u64)(u64)(u8*)l0 + 0x4C;
                                            u64 nl1 = t10;
                                            l0 = nl0;
                                            l1 = nl1;
                                            continue;
                                        } else {
                                            m3 = 0x0;
                                            break;
                                        }
                                    } else {
                                        u64 v27 = At<u64>((void*)l0, -0x8);
                                        u64 v28 = At<u64>(a2, 0x8);
                                        if (v27 == v28) {
                                            m3 = l0;
                                            break;
                                        } else {
                                            u64 t11 = (u64)(l1 - 0x4Cull);
                                            if (l1 != 0x4Cull) {
                                                u64 nl0 = (u64)(u64)(u8*)l0 + 0x4C;
                                                u64 nl1 = t11;
                                                l0 = nl0;
                                                l1 = nl1;
                                                continue;
                                            } else {
                                                m3 = 0x0;
                                                break;
                                            }
                                        }
                                    }
                                }
                            } else {
                                u64 t12 = (u64)(l1 - 0x4Cull);
                                if (l1 != 0x4Cull) {
                                    u64 nl0 = (u64)(u64)(u8*)l0 + 0x4C;
                                    u64 nl1 = t12;
                                    l0 = nl0;
                                    l1 = nl1;
                                    continue;
                                } else {
                                    m3 = 0x0;
                                    break;
                                }
                            }
                        }
                    }
                }
            } else {
                u64 v29 = At<u64>((void*)l0, 0x10);
                if (v29 == v3) {
                    u64 v30 = At<u64>((void*)l0, 0x18);
                    u64 v31 = At<u64>(a1, 0x8);
                    if (v30 != v31) {
                        u64 t13 = (u64)(l1 - 0x4Cull);
                        if (l1 != 0x4Cull) {
                            u64 nl0 = (u64)(u64)(u8*)l0 + 0x4C;
                            u64 nl1 = t13;
                            l0 = nl0;
                            l1 = nl1;
                            continue;
                        } else {
                            m3 = 0x0;
                            break;
                        }
                    } else {
                        u64 v32 = At<u64>(a2, 0x0);
                        if (v4 != v32) {
                            u64 t14 = (u64)(l1 - 0x4Cull);
                            if (l1 != 0x4Cull) {
                                u64 nl0 = (u64)(u64)(u8*)l0 + 0x4C;
                                u64 nl1 = t14;
                                l0 = nl0;
                                l1 = nl1;
                                continue;
                            } else {
                                m3 = 0x0;
                                break;
                            }
                        } else {
                            u64 v33 = At<u64>((void*)l0, -0x8);
                            u64 v34 = At<u64>(a2, 0x8);
                            if (v33 == v34) {
                                m3 = l0;
                                break;
                            } else {
                                u64 t15 = (u64)(l1 - 0x4Cull);
                                if (l1 != 0x4Cull) {
                                    u64 nl0 = (u64)(u64)(u8*)l0 + 0x4C;
                                    u64 nl1 = t15;
                                    l0 = nl0;
                                    l1 = nl1;
                                    continue;
                                } else {
                                    m3 = 0x0;
                                    break;
                                }
                            }
                        }
                    }
                } else {
                    u64 t16 = (u64)(l1 - 0x4Cull);
                    if (l1 != 0x4Cull) {
                        u64 nl0 = (u64)(u64)(u8*)l0 + 0x4C;
                        u64 nl1 = t16;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        m3 = 0x0;
                        break;
                    }
                }
            }
        }
        m7 = m3;
    }
    Fn_7100019F00((loc8 + 0x0));
    return m7;
}
