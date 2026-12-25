// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

f32 Fn_memcpy(u64, void*, u64) __asm__("memcpy");

struct ObjE47CC0 {
    u8 mData[1];
};

void InitE47CC0(ObjE47CC0* self, u64 a1, f32 f0);

// 0x7100E47CC0
void InitE47CC0(ObjE47CC0* self, u64 a1, f32 f0) {
    alignas(16) u8 loc0[0x2C];
    alignas(4) u8 loc2C[0x94];
    At<u64>(loc0, 0x0) = a1;
    u64 m49;
    if ((u64)(u64)((u8*)self + 0x48) >= (u64)a1) {
        m49 = (u64)(u64)self;
    } else {
        u64 m31;
        f32 l0 = f0;
        u64 l1 = (u64)(u64)self;
        u64 l2 = 0x34;
        u64 l3 = (u64)(u64)self;
        u64 l4 = (u64)(u64)(u8*)self + 0x48;
        for (;;) {
            u64 v0 = At<u64>((void*)l3, 0x4C);
            u64 v1 = At<u64>((void*)l3, 0x54);
            u32 v2 = At<u32>((void*)l4, 0x0);
            At<u32>(loc0, 0x1C) = v2;
            Fn_memcpy((u64)(u64)(loc2C + 0x0), (u8*)l3 + 0x5C, l2);
            u64 m22;
            if (l4 <= (u64)(u64)self) {
                m22 = l4;
            } else {
                u64 t0 = (u64)(v0 >> 48);
                u32 t1 = (u32)((u32)v1 & 0xFFu);
                At<u64>(loc0, 0x20) = t0;
                u32 t2 = (u32)(((u32)v1 >> 8) & 0xFF);
                u64 t3 = (u64)((v0 >> 32) & 0xFFFF);
                At<u32>(loc0, 0x14) = t2;
                At<u32>(loc0, 0x18) = t1;
                u32 t4 = (u32)(((u32)v1 >> 16) & 0xFF);
                u64 t5 = (u64)((v1 >> 24) & 0xFF);
                At<u32>(loc0, 0x10) = t4;
                u64 t6 = (u64)((v1 >> 32) & 0xFF);
                u64 t7 = (u64)((v1 >> 40) & 0xFF);
                u64 t8 = (u64)((v1 >> 48) & 0xFF);
                u64 t9 = (u64)(v1 >> 56);
                At<u64>(loc0, 0x8) = t9;
                u64 m8;
                u64 l5 = l4;
                u64 l6 = (u64)t1;
                for (;;) {
                    u64 v3 = At<u64>((void*)l5, -0x44);
                    if ((u32)v0 != (u32)v3) {
                        if ((u32)v0 >= (u32)v3) {
                            m8 = l5;
                            break;
                        } else {
                            Fn_memcpy(l5, (u8*)l5 - 0x48, 0x48);
                            if ((u64)(u64)((u8*)l5 - 0x48) > (u64)(u64)self) {
                                l5 = (u64)(u64)(u8*)l5 - 0x48;
                                continue;
                            } else {
                                m8 = (u64)(u64)(u8*)l5 - 0x48;
                                break;
                            }
                        }
                    } else {
                        u64 t10 = (u64)(v3 >> 32);
                        if ((u32)t3 == (u32)(u16)(u32)t10) {
                            u64 v4 = At<u64>(loc0, 0x20);
                            u64 t11 = (u64)(v3 >> 48);
                            if ((u32)v4 != (u32)t11) {
                                if ((u32)v4 >= (u32)t11) {
                                    m8 = l5;
                                    break;
                                } else {
                                    Fn_memcpy(l5, (u8*)l5 - 0x48, 0x48);
                                    if ((u64)(u64)((u8*)l5 - 0x48) > (u64)(u64)self) {
                                        l5 = (u64)(u64)(u8*)l5 - 0x48;
                                        continue;
                                    } else {
                                        m8 = (u64)(u64)(u8*)l5 - 0x48;
                                        break;
                                    }
                                }
                            } else {
                                u64 v5 = At<u64>((void*)l5, -0x3C);
                                u32 v6 = At<u32>(loc0, 0x18);
                                if (v6 < (u32)(u8)(u32)v5) {
                                    if (0x1u == 0) {
                                        m8 = l5;
                                        break;
                                    } else {
                                        if (0x1u != 0) {
                                            Fn_memcpy(l5, (u8*)l5 - 0x48, 0x48);
                                            if ((u64)(u64)((u8*)l5 - 0x48) > (u64)(u64)self) {
                                                l5 = (u64)(u64)(u8*)l5 - 0x48;
                                                continue;
                                            } else {
                                                m8 = (u64)(u64)(u8*)l5 - 0x48;
                                                break;
                                            }
                                        } else {
                                            m8 = l5;
                                            break;
                                        }
                                    }
                                } else {
                                    u32 t12 = (u32)((u32)v5 & 0xFFu);
                                    u32 v7 = At<u32>(loc0, 0x10);
                                    u32 v8 = At<u32>(loc0, 0x14);
                                    if (v6 > t12) {
                                        m8 = l5;
                                        break;
                                    } else {
                                        u64 t13 = (u64)((v5 >> 8) & 0xFFFFFF);
                                        if (v8 < (u32)(u8)(u32)t13) {
                                            if (0x1u == 0) {
                                                m8 = l5;
                                                break;
                                            } else {
                                                if (0x1u != 0) {
                                                    Fn_memcpy(l5, (u8*)l5 - 0x48, 0x48);
                                                    if ((u64)(u64)((u8*)l5 - 0x48) > (u64)(u64)self) {
                                                        l5 = (u64)(u64)(u8*)l5 - 0x48;
                                                        continue;
                                                    } else {
                                                        m8 = (u64)(u64)(u8*)l5 - 0x48;
                                                        break;
                                                    }
                                                } else {
                                                    m8 = l5;
                                                    break;
                                                }
                                            }
                                        } else {
                                            u32 t14 = (u32)(((u32)v5 >> 8) & 0xFF);
                                            if (v8 > t14) {
                                                m8 = l5;
                                                break;
                                            } else {
                                                u64 t15 = (u64)((v5 >> 16) & 0xFFFF);
                                                if (v7 < (u32)(u8)(u32)t15) {
                                                    if (0x1u == 0) {
                                                        m8 = l5;
                                                        break;
                                                    } else {
                                                        if (0x1u != 0) {
                                                            Fn_memcpy(l5, (u8*)l5 - 0x48, 0x48);
                                                            if ((u64)(u64)((u8*)l5 - 0x48) > (u64)(u64)self) {
                                                                l5 = (u64)(u64)(u8*)l5 - 0x48;
                                                                continue;
                                                            } else {
                                                                m8 = (u64)(u64)(u8*)l5 - 0x48;
                                                                break;
                                                            }
                                                        } else {
                                                            m8 = l5;
                                                            break;
                                                        }
                                                    }
                                                } else {
                                                    u32 t16 = (u32)(((u32)v5 >> 16) & 0xFF);
                                                    if (v7 > t16) {
                                                        m8 = l5;
                                                        break;
                                                    } else {
                                                        if ((u32)t5 < ((u32)v5 >> 24)) {
                                                            if (0x1u == 0) {
                                                                m8 = l5;
                                                                break;
                                                            } else {
                                                                if (0x1u != 0) {
                                                                    Fn_memcpy(l5, (u8*)l5 - 0x48, 0x48);
                                                                    if ((u64)(u64)((u8*)l5 - 0x48) > (u64)(u64)self) {
                                                                        l5 = (u64)(u64)(u8*)l5 - 0x48;
                                                                        continue;
                                                                    } else {
                                                                        m8 = (u64)(u64)(u8*)l5 - 0x48;
                                                                        break;
                                                                    }
                                                                } else {
                                                                    m8 = l5;
                                                                    break;
                                                                }
                                                            }
                                                        } else {
                                                            u64 t17 = (u64)((v5 >> 24) & 0xFF);
                                                            if ((u32)t5 > (u32)t17) {
                                                                m8 = l5;
                                                                break;
                                                            } else {
                                                                u64 t18 = (u64)(v5 >> 32);
                                                                if ((u32)t6 < (u32)(u8)(u32)t18) {
                                                                    if (0x1u == 0) {
                                                                        m8 = l5;
                                                                        break;
                                                                    } else {
                                                                        if (0x1u != 0) {
                                                                            Fn_memcpy(l5, (u8*)l5 - 0x48, 0x48);
                                                                            if ((u64)(u64)((u8*)l5 - 0x48) > (u64)(u64)self) {
                                                                                l5 = (u64)(u64)(u8*)l5 - 0x48;
                                                                                continue;
                                                                            } else {
                                                                                m8 = (u64)(u64)(u8*)l5 - 0x48;
                                                                                break;
                                                                            }
                                                                        } else {
                                                                            m8 = l5;
                                                                            break;
                                                                        }
                                                                    }
                                                                } else {
                                                                    u64 t19 = (u64)((v5 >> 32) & 0xFF);
                                                                    if ((u32)t6 > (u32)t19) {
                                                                        m8 = l5;
                                                                        break;
                                                                    } else {
                                                                        u64 t20 = (u64)(v5 >> 40);
                                                                        if ((u32)t7 < (u32)(u8)(u32)t20) {
                                                                            if (0x1u == 0) {
                                                                                m8 = l5;
                                                                                break;
                                                                            } else {
                                                                                if (0x1u != 0) {
                                                                                    Fn_memcpy(l5, (u8*)l5 - 0x48, 0x48);
                                                                                    if ((u64)(u64)((u8*)l5 - 0x48) > (u64)(u64)self) {
                                                                                        l5 = (u64)(u64)(u8*)l5 - 0x48;
                                                                                        continue;
                                                                                    } else {
                                                                                        m8 = (u64)(u64)(u8*)l5 - 0x48;
                                                                                        break;
                                                                                    }
                                                                                } else {
                                                                                    m8 = l5;
                                                                                    break;
                                                                                }
                                                                            }
                                                                        } else {
                                                                            u64 t21 = (u64)((v5 >> 40) & 0xFF);
                                                                            if ((u32)t7 > (u32)t21) {
                                                                                m8 = l5;
                                                                                break;
                                                                            } else {
                                                                                u64 t22 = (u64)(v5 >> 48);
                                                                                if ((u32)t8 < (u32)(u8)(u32)t22) {
                                                                                    if (0x1u == 0) {
                                                                                        m8 = l5;
                                                                                        break;
                                                                                    } else {
                                                                                        if (0x1u != 0) {
                                                                                            Fn_memcpy(l5, (u8*)l5 - 0x48, 0x48);
                                                                                            if ((u64)(u64)((u8*)l5 - 0x48) > (u64)(u64)self) {
                                                                                                l5 = (u64)(u64)(u8*)l5 - 0x48;
                                                                                                continue;
                                                                                            } else {
                                                                                                m8 = (u64)(u64)(u8*)l5 - 0x48;
                                                                                                break;
                                                                                            }
                                                                                        } else {
                                                                                            m8 = l5;
                                                                                            break;
                                                                                        }
                                                                                    }
                                                                                } else {
                                                                                    u64 t23 = (u64)((v5 >> 48) & 0xFF);
                                                                                    if ((u32)t8 > (u32)t23) {
                                                                                        m8 = l5;
                                                                                        break;
                                                                                    } else {
                                                                                        u64 v9 = At<u64>(loc0, 0x8);
                                                                                        u64 t24 = (u64)(v5 >> 56);
                                                                                        u32 t25 = (u32)(((u32)v9 < (u32)t24) ? 1 : 0);
                                                                                        u32 t26 = (u32)(((u32)v9 != (u32)t24) ? 1 : 0);
                                                                                        if (t26 == 0) {
                                                                                            m8 = l5;
                                                                                            break;
                                                                                        } else {
                                                                                            if (t25 != 0) {
                                                                                                Fn_memcpy(l5, (u8*)l5 - 0x48, 0x48);
                                                                                                if ((u64)(u64)((u8*)l5 - 0x48) > (u64)(u64)self) {
                                                                                                    l5 = (u64)(u64)(u8*)l5 - 0x48;
                                                                                                    continue;
                                                                                                } else {
                                                                                                    m8 = (u64)(u64)(u8*)l5 - 0x48;
                                                                                                    break;
                                                                                                }
                                                                                            } else {
                                                                                                m8 = l5;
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
                            }
                        } else {
                            u64 t27 = (u64)((v3 >> 32) & 0xFFFF);
                            if ((u32)t3 >= (u32)t27) {
                                m8 = l5;
                                break;
                            } else {
                                Fn_memcpy(l5, (u8*)l5 - 0x48, 0x48);
                                if ((u64)(u64)((u8*)l5 - 0x48) > (u64)(u64)self) {
                                    l5 = (u64)(u64)(u8*)l5 - 0x48;
                                    continue;
                                } else {
                                    m8 = (u64)(u64)(u8*)l5 - 0x48;
                                    break;
                                }
                            }
                        }
                    }
                }
                m22 = m8;
            }
            u32 v10 = At<u32>(loc0, 0x1C);
            At<u64>((void*)m22, 0x4) = v0;
            At<u64>((void*)m22, 0xC) = v1;
            At<u32>((void*)m22, 0x0) = v10;
            f32 r12 = Fn_memcpy((u64)(u64)(u8*)m22 + 0x14, (loc2C + 0x0), 0x34);
            u64 v11 = At<u64>(loc0, 0x0);
            if ((u64)(u64)((u8*)l4 + 0x48) < v11) {
                f32 nl0 = r12;
                u64 nl1 = 0x0;
                u64 nl2 = 0x34;
                u64 nl3 = l4;
                u64 nl4 = (u64)(u64)(u8*)l4 + 0x48;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                l4 = nl4;
                continue;
            } else {
                m31 = 0x0;
                break;
            }
        }
        m49 = m31;
    }
}
