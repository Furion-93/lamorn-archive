// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

f32 Fn_7100979360(u64, void*, void*, u64) __asm__("Fn_7100979360");
void Fn_71009795F0(u64, u64, void*) __asm__("Fn_71009795F0");
u64 Fn_71009796A0(u64, void*) __asm__("Fn_71009796A0");

struct Obj979360 {
    u8 mData[1];
};

u64 Fn_7100979360(Obj979360* self, u8* a1, f32 f0) __asm__("Fn_7100979360");

// 0x7100979360
u64 Fn_7100979360(Obj979360* self, u8* a1, f32 f0) {
    alignas(16) u8 frame[0x60];
    u64 t0 = (u64)((u64)a1 - (u64)(u64)self);
    if ((s64)t0 < (s64)0x20ull) {
        return (u64)(u64)self;
    } else {
        f32 l0 = f0;
        u64 l1 = (u64)(u64)self;
        u64 l2 = (u64)(u64)self;
        u64 l3 = t0;
        for (;;) {
            if (l3 <= 0x14Full) {
                return Fn_71009796A0(l2, a1);
            } else {
                u64 t1 = (u64)(l3 >> 5);
                u64 t2 = (u64)(l2 + (t1 << 4));
                Fn_71009795F0(l2, t2, (u8*)a1 - 0x10);
                u32 v0 = At<u32>((void*)t2, 0x0);
                u32 v1 = (u32)At<u16>((void*)t2, 0x4);
                u32 v2 = (u32)At<u16>((void*)t2, 0x6);
                u32 v3 = (u32)At<u8>((void*)t2, 0x8);
                u32 v4 = (u32)At<u8>((void*)t2, 0x9);
                u32 v5 = (u32)At<u8>((void*)t2, 0xA);
                u32 v6 = (u32)At<u8>((void*)t2, 0xB);
                u32 v7 = (u32)At<u8>((void*)t2, 0xC);
                u32 v8 = (u32)At<u8>((void*)t2, 0xD);
                u32 v9 = (u32)At<u8>((void*)t2, 0xE);
                u32 v10 = (u32)At<u8>((void*)t2, 0xF);
                u64 m3;
                void* m5;
                u32 m7;
                u64 m6;
                u64 l4 = (u64)(u64)(u8*)a1 - 0x20;
                u64 l5 = l2;
                for (;;) {
                    u64 m0;
                    u64 l6 = 0x0;
                    for (;;) {
                        u64 t3 = (u64)(l5 + l6);
                        u32 v11 = At<u32>((void*)t3, 0x10);
                        if (v11 != v0) {
                            if (v11 >= v0) {
                                m0 = t3;
                                break;
                            } else {
                                l6 = (u64)(u64)(u8*)l6 + 0x10;
                                continue;
                            }
                        } else {
                            u32 v12 = (u32)At<u16>((void*)t3, 0x14);
                            if (v12 != v1) {
                                if (v12 >= v1) {
                                    m0 = t3;
                                    break;
                                } else {
                                    l6 = (u64)(u64)(u8*)l6 + 0x10;
                                    continue;
                                }
                            } else {
                                u32 v13 = (u32)At<u16>((void*)t3, 0x16);
                                if (v13 == v2) {
                                    u32 v14 = (u32)At<u8>((void*)t3, 0x18);
                                    if (v14 < v3) {
                                        if (0x1u == 0) {
                                            m0 = t3;
                                            break;
                                        } else {
                                            if (0x1u != 0) {
                                                l6 = (u64)(u64)(u8*)l6 + 0x10;
                                                continue;
                                            } else {
                                                m0 = t3;
                                                break;
                                            }
                                        }
                                    } else {
                                        if (v14 > v3) {
                                            m0 = t3;
                                            break;
                                        } else {
                                            u32 v15 = (u32)At<u8>((void*)t3, 0x19);
                                            if (v15 < v4) {
                                                if (0x1u == 0) {
                                                    m0 = t3;
                                                    break;
                                                } else {
                                                    if (0x1u != 0) {
                                                        l6 = (u64)(u64)(u8*)l6 + 0x10;
                                                        continue;
                                                    } else {
                                                        m0 = t3;
                                                        break;
                                                    }
                                                }
                                            } else {
                                                if (v15 > v4) {
                                                    m0 = t3;
                                                    break;
                                                } else {
                                                    u32 v16 = (u32)At<u8>((void*)t3, 0x1A);
                                                    if (v16 < v5) {
                                                        if (0x1u == 0) {
                                                            m0 = t3;
                                                            break;
                                                        } else {
                                                            if (0x1u != 0) {
                                                                l6 = (u64)(u64)(u8*)l6 + 0x10;
                                                                continue;
                                                            } else {
                                                                m0 = t3;
                                                                break;
                                                            }
                                                        }
                                                    } else {
                                                        if (v16 > v5) {
                                                            m0 = t3;
                                                            break;
                                                        } else {
                                                            u32 v17 = (u32)At<u8>((void*)t3, 0x1B);
                                                            if (v17 < v6) {
                                                                if (0x1u == 0) {
                                                                    m0 = t3;
                                                                    break;
                                                                } else {
                                                                    if (0x1u != 0) {
                                                                        l6 = (u64)(u64)(u8*)l6 + 0x10;
                                                                        continue;
                                                                    } else {
                                                                        m0 = t3;
                                                                        break;
                                                                    }
                                                                }
                                                            } else {
                                                                if (v17 > v6) {
                                                                    m0 = t3;
                                                                    break;
                                                                } else {
                                                                    u32 v18 = (u32)At<u8>((void*)t3, 0x1C);
                                                                    if (v18 < v7) {
                                                                        if (0x1u == 0) {
                                                                            m0 = t3;
                                                                            break;
                                                                        } else {
                                                                            if (0x1u != 0) {
                                                                                l6 = (u64)(u64)(u8*)l6 + 0x10;
                                                                                continue;
                                                                            } else {
                                                                                m0 = t3;
                                                                                break;
                                                                            }
                                                                        }
                                                                    } else {
                                                                        if (v18 > v7) {
                                                                            m0 = t3;
                                                                            break;
                                                                        } else {
                                                                            u32 v19 = (u32)At<u8>((void*)t3, 0x1D);
                                                                            if (v19 < v8) {
                                                                                if (0x1u == 0) {
                                                                                    m0 = t3;
                                                                                    break;
                                                                                } else {
                                                                                    if (0x1u != 0) {
                                                                                        l6 = (u64)(u64)(u8*)l6 + 0x10;
                                                                                        continue;
                                                                                    } else {
                                                                                        m0 = t3;
                                                                                        break;
                                                                                    }
                                                                                }
                                                                            } else {
                                                                                if (v19 > v8) {
                                                                                    m0 = t3;
                                                                                    break;
                                                                                } else {
                                                                                    u32 v20 = (u32)At<u8>((void*)t3, 0x1E);
                                                                                    if (v20 < v9) {
                                                                                        if (0x1u == 0) {
                                                                                            m0 = t3;
                                                                                            break;
                                                                                        } else {
                                                                                            if (0x1u != 0) {
                                                                                                l6 = (u64)(u64)(u8*)l6 + 0x10;
                                                                                                continue;
                                                                                            } else {
                                                                                                m0 = t3;
                                                                                                break;
                                                                                            }
                                                                                        }
                                                                                    } else {
                                                                                        if (v20 > v9) {
                                                                                            m0 = t3;
                                                                                            break;
                                                                                        } else {
                                                                                            u32 v21 = (u32)At<u8>((void*)t3, 0x1F);
                                                                                            u32 t4 = (u32)((v21 < v10) ? 1 : 0);
                                                                                            u32 t5 = (u32)((v21 != v10) ? 1 : 0);
                                                                                            if (t5 == 0) {
                                                                                                m0 = t3;
                                                                                                break;
                                                                                            } else {
                                                                                                if (t4 != 0) {
                                                                                                    l6 = (u64)(u64)(u8*)l6 + 0x10;
                                                                                                    continue;
                                                                                                } else {
                                                                                                    m0 = t3;
                                                                                                    break;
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
                                        }
                                    }
                                } else {
                                    if (v13 >= v2) {
                                        m0 = t3;
                                        break;
                                    } else {
                                        l6 = (u64)(u64)(u8*)l6 + 0x10;
                                        continue;
                                    }
                                }
                            }
                        }
                    }
                    u32 m2;
                    u64 l7 = l4;
                    for (;;) {
                        u32 v22 = At<u32>((void*)l7, 0x0);
                        if (v0 != v22) {
                            if (v0 >= v22) {
                                m2 = v22;
                                break;
                            } else {
                                l7 = (u64)(u64)(u8*)l7 - 0x10;
                                continue;
                            }
                        } else {
                            u32 v23 = (u32)At<u16>((void*)l7, 0x4);
                            if (v1 != v23) {
                                if (v1 >= v23) {
                                    m2 = v23;
                                    break;
                                } else {
                                    l7 = (u64)(u64)(u8*)l7 - 0x10;
                                    continue;
                                }
                            } else {
                                u32 v24 = (u32)At<u16>((void*)l7, 0x6);
                                if (v2 == v24) {
                                    u32 v25 = (u32)At<u8>((void*)l7, 0x8);
                                    if (v3 < v25) {
                                        l7 = (u64)(u64)(u8*)l7 - 0x10;
                                        continue;
                                    } else {
                                        if (v3 > v25) {
                                            m2 = v25;
                                            break;
                                        } else {
                                            u32 v26 = (u32)At<u8>((void*)l7, 0x9);
                                            if (v4 < v26) {
                                                l7 = (u64)(u64)(u8*)l7 - 0x10;
                                                continue;
                                            } else {
                                                if (v4 > v26) {
                                                    m2 = v26;
                                                    break;
                                                } else {
                                                    u32 v27 = (u32)At<u8>((void*)l7, 0xA);
                                                    if (v5 < v27) {
                                                        l7 = (u64)(u64)(u8*)l7 - 0x10;
                                                        continue;
                                                    } else {
                                                        if (v5 > v27) {
                                                            m2 = v27;
                                                            break;
                                                        } else {
                                                            u32 v28 = (u32)At<u8>((void*)l7, 0xB);
                                                            if (v6 < v28) {
                                                                l7 = (u64)(u64)(u8*)l7 - 0x10;
                                                                continue;
                                                            } else {
                                                                if (v6 > v28) {
                                                                    m2 = v28;
                                                                    break;
                                                                } else {
                                                                    u32 v29 = (u32)At<u8>((void*)l7, 0xC);
                                                                    if (v7 < v29) {
                                                                        l7 = (u64)(u64)(u8*)l7 - 0x10;
                                                                        continue;
                                                                    } else {
                                                                        if (v7 > v29) {
                                                                            m2 = v29;
                                                                            break;
                                                                        } else {
                                                                            u32 v30 = (u32)At<u8>((void*)l7, 0xD);
                                                                            if (v8 < v30) {
                                                                                l7 = (u64)(u64)(u8*)l7 - 0x10;
                                                                                continue;
                                                                            } else {
                                                                                if (v8 > v30) {
                                                                                    m2 = v30;
                                                                                    break;
                                                                                } else {
                                                                                    u32 v31 = (u32)At<u8>((void*)l7, 0xE);
                                                                                    if (v9 < v31) {
                                                                                        l7 = (u64)(u64)(u8*)l7 - 0x10;
                                                                                        continue;
                                                                                    } else {
                                                                                        if (v9 > v31) {
                                                                                            m2 = v31;
                                                                                            break;
                                                                                        } else {
                                                                                            u32 v32 = (u32)At<u8>((void*)l7, 0xF);
                                                                                            if (v10 >= v32) {
                                                                                                m2 = v32;
                                                                                                break;
                                                                                            } else {
                                                                                                l7 = (u64)(u64)(u8*)l7 - 0x10;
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
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    if (v2 >= v24) {
                                        m2 = v24;
                                        break;
                                    } else {
                                        l7 = (u64)(u64)(u8*)l7 - 0x10;
                                        continue;
                                    }
                                }
                            }
                        }
                    }
                    if ((u64)(u64)((u8*)m0 + 0x10) < l7) {
                        u64 v33 = At<u64>((void*)m0, 0x10);
                        u64 v34 = At<u64>((void*)m0, 0x18);
                        At<u64>(frame, 0x0) = v33;
                        At<u64>(frame, 0x8) = v34;
                        u64 v35 = At<u64>((void*)l7, 0x0);
                        u64 v36 = At<u64>((void*)l7, 0x8);
                        At<u64>((void*)m0, 0x10) = v35;
                        At<u64>((void*)m0, 0x18) = v36;
                        At<u64>((void*)l7, 0x0) = v33;
                        At<u64>((void*)l7, 0x8) = v34;
                        u64 nl4 = (u64)(u64)(u8*)l7 - 0x10;
                        u64 nl5 = (u64)(u64)(u8*)m0 + 0x10;
                        l4 = nl4;
                        l5 = nl5;
                        continue;
                    } else {
                        m3 = m0;
                        m5 = (u8*)m0 + 0x10;
                        m7 = m2;
                        m6 = l6;
                        break;
                    }
                }
                f32 r2 = Fn_7100979360(l2, (u8*)m3 + 0x10, m5, (u64)m7);
                u64 t6 = (u64)((u64)(u64)((u8*)a1 - 0x10) - l5);
                u64 t7 = (u64)(t6 - m6);
                if ((s64)t7 > (s64)0x1Full) {
                    f32 nl0 = r2;
                    u64 nl1 = 0x0;
                    u64 nl2 = (u64)(u64)(u8*)m3 + 0x10;
                    u64 nl3 = t7;
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    l3 = nl3;
                    continue;
                } else {
                    return 0x0;
                }
            }
        }
    }
}
