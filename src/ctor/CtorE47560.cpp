// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

f32 Fn_7100E47560(u64, u64, u64) __asm__("Fn_7100E47560");
void Fn_7100E47EF0(u64, u64, u64, u64) __asm__("Fn_7100E47EF0");
u64 Fn_InitE47CC0(u64, u64) __asm__("_Z10InitE47CC0P9ObjE47CC0mf");
void Fn_memcpy(u64, u64, u64) __asm__("memcpy");

struct ObjE47560 {
    u8 mData[1];
};

void InitE47560(ObjE47560* self, u64 a1, u64 a2, f32 f0);

// 0x7100E47560
void InitE47560(ObjE47560* self, u64 a1, u64 a2, f32 f0) {
    alignas(16) u8 frame[0xE0];
    u64 t0 = (u64)((u64)a1 - (u64)(u64)self);
    At<u64>(frame, 0x18) = a1;
    if ((s64)t0 >= (s64)0x90ull) {
        u64 v0 = At<u64>(frame, 0x18);
        At<u64>(frame, 0x10) = a2;
        At<void*>(frame, 0x0) = (u8*)v0 - 0x90;
        At<void*>(frame, 0x8) = (u8*)v0 - 0x48;
        f32 l0 = f0;
        u64 l1 = (u64)(u64)self;
        u64 l2 = a2;
        u64 l3 = (u64)(u64)self;
        u64 l4 = t0;
        for (;;) {
            if (l4 <= 0x5E7ull) {
                u64 v1 = At<u64>(frame, 0x18);
                Fn_InitE47CC0(l3, v1);
                return;
            } else {
                u64 v2 = At<u64>(frame, 0x8);
                u64 t1 = (u64)(((unsigned __int128)(u64)l4 * (unsigned __int128)(u64)0xE38E38E38E38E38Full) >> 64);
                u64 t2 = (u64)(t1 >> 7);
                u64 t3 = (u64)(l3 + t2 * 0x48ull);
                Fn_7100E47EF0(l3, t3, v2, l2);
                u64 v3 = At<u64>((void*)t3, 0x4);
                At<u64>(frame, 0x20) = l3;
                u64 v4 = At<u64>((void*)t3, 0xC);
                u64 t4 = (u64)((v3 >> 32) & 0xFFFF);
                u64 v5 = At<u64>(frame, 0x0);
                u64 t5 = (u64)(v3 >> 48);
                u32 t6 = (u32)((u32)v4 & 0xFFu);
                u32 t7 = (u32)(((u32)v4 >> 8) & 0xFF);
                u32 t8 = (u32)(((u32)v4 >> 16) & 0xFF);
                u64 t9 = (u64)((v4 >> 24) & 0xFF);
                u64 t10 = (u64)((v4 >> 32) & 0xFF);
                u64 t11 = (u64)((v4 >> 40) & 0xFF);
                u64 t12 = (u64)((v4 >> 48) & 0xFF);
                At<u32>(frame, 0x30) = t7;
                At<u32>(frame, 0x34) = t6;
                u64 t13 = (u64)(v4 >> 56);
                At<u32>(frame, 0x2C) = t8;
                u64 m4;
                u64 l5 = (u64)t6;
                u64 l6 = (u64)t7;
                u64 l7 = (u64)t8;
                u64 l8 = t12;
                u64 l9 = v5;
                u64 l10 = l3;
                for (;;) {
                    u64 l11 = (u64)(u64)(u8*)l10 + 0x48;
                    u64 l12 = (u64)(u64)(u8*)l10 + 0x48;
                    for (;;) {
                        u64 v6 = At<u64>((void*)l11, 0x4);
                        if ((u32)v6 != (u32)v3) {
                            if ((u32)v6 >= (u32)v3) {
                                break;
                            } else {
                                u64 nl11 = (u64)(u64)(u8*)l11 + 0x48;
                                u64 nl12 = (u64)(u64)(u8*)l12 + 0x48;
                                l11 = nl11;
                                l12 = nl12;
                                continue;
                            }
                        } else {
                            u64 t14 = (u64)((v6 >> 32) & 0xFFFF);
                            if ((u32)t14 != (u32)t4) {
                                if ((u32)t14 >= (u32)t4) {
                                    break;
                                } else {
                                    u64 nl11 = (u64)(u64)(u8*)l11 + 0x48;
                                    u64 nl12 = (u64)(u64)(u8*)l12 + 0x48;
                                    l11 = nl11;
                                    l12 = nl12;
                                    continue;
                                }
                            } else {
                                u64 t15 = (u64)(v6 >> 48);
                                if ((u32)t15 == (u32)t5) {
                                    u64 v7 = At<u64>((void*)l11, 0xC);
                                    u32 t16 = (u32)((u32)v7 & 0xFFu);
                                    if (t16 < (u32)l5) {
                                        if (0x1u == 0) {
                                            break;
                                        } else {
                                            if (0x1u != 0) {
                                                u64 nl11 = (u64)(u64)(u8*)l11 + 0x48;
                                                u64 nl12 = (u64)(u64)(u8*)l12 + 0x48;
                                                l11 = nl11;
                                                l12 = nl12;
                                                continue;
                                            } else {
                                                break;
                                            }
                                        }
                                    } else {
                                        if (t16 > (u32)l5) {
                                            break;
                                        } else {
                                            u32 t17 = (u32)(((u32)v7 >> 8) & 0xFF);
                                            if (t17 < (u32)l6) {
                                                if (0x1u == 0) {
                                                    break;
                                                } else {
                                                    if (0x1u != 0) {
                                                        u64 nl11 = (u64)(u64)(u8*)l11 + 0x48;
                                                        u64 nl12 = (u64)(u64)(u8*)l12 + 0x48;
                                                        l11 = nl11;
                                                        l12 = nl12;
                                                        continue;
                                                    } else {
                                                        break;
                                                    }
                                                }
                                            } else {
                                                if (t17 > (u32)l6) {
                                                    break;
                                                } else {
                                                    u32 t18 = (u32)(((u32)v7 >> 16) & 0xFF);
                                                    if (t18 < (u32)l7) {
                                                        if (0x1u == 0) {
                                                            break;
                                                        } else {
                                                            if (0x1u != 0) {
                                                                u64 nl11 = (u64)(u64)(u8*)l11 + 0x48;
                                                                u64 nl12 = (u64)(u64)(u8*)l12 + 0x48;
                                                                l11 = nl11;
                                                                l12 = nl12;
                                                                continue;
                                                            } else {
                                                                break;
                                                            }
                                                        }
                                                    } else {
                                                        if (t18 > (u32)l7) {
                                                            break;
                                                        } else {
                                                            u64 t19 = (u64)((v7 >> 24) & 0xFF);
                                                            if ((u32)t19 < (u32)t9) {
                                                                if (0x1u == 0) {
                                                                    break;
                                                                } else {
                                                                    if (0x1u != 0) {
                                                                        u64 nl11 = (u64)(u64)(u8*)l11 + 0x48;
                                                                        u64 nl12 = (u64)(u64)(u8*)l12 + 0x48;
                                                                        l11 = nl11;
                                                                        l12 = nl12;
                                                                        continue;
                                                                    } else {
                                                                        break;
                                                                    }
                                                                }
                                                            } else {
                                                                if ((u32)t19 > (u32)t9) {
                                                                    break;
                                                                } else {
                                                                    u64 t20 = (u64)((v7 >> 32) & 0xFF);
                                                                    if ((u32)t20 < (u32)t10) {
                                                                        if (0x1u == 0) {
                                                                            break;
                                                                        } else {
                                                                            if (0x1u != 0) {
                                                                                u64 nl11 = (u64)(u64)(u8*)l11 + 0x48;
                                                                                u64 nl12 = (u64)(u64)(u8*)l12 + 0x48;
                                                                                l11 = nl11;
                                                                                l12 = nl12;
                                                                                continue;
                                                                            } else {
                                                                                break;
                                                                            }
                                                                        }
                                                                    } else {
                                                                        if ((u32)t20 > (u32)t10) {
                                                                            break;
                                                                        } else {
                                                                            u64 t21 = (u64)((v7 >> 40) & 0xFF);
                                                                            if ((u32)t21 < (u32)t11) {
                                                                                if (0x1u == 0) {
                                                                                    break;
                                                                                } else {
                                                                                    if (0x1u != 0) {
                                                                                        u64 nl11 = (u64)(u64)(u8*)l11 + 0x48;
                                                                                        u64 nl12 = (u64)(u64)(u8*)l12 + 0x48;
                                                                                        l11 = nl11;
                                                                                        l12 = nl12;
                                                                                        continue;
                                                                                    } else {
                                                                                        break;
                                                                                    }
                                                                                }
                                                                            } else {
                                                                                if ((u32)t21 > (u32)t11) {
                                                                                    break;
                                                                                } else {
                                                                                    u64 t22 = (u64)((v7 >> 48) & 0xFF);
                                                                                    if ((u32)t22 < (u32)l8) {
                                                                                        if (0x1u == 0) {
                                                                                            break;
                                                                                        } else {
                                                                                            if (0x1u != 0) {
                                                                                                u64 nl11 = (u64)(u64)(u8*)l11 + 0x48;
                                                                                                u64 nl12 = (u64)(u64)(u8*)l12 + 0x48;
                                                                                                l11 = nl11;
                                                                                                l12 = nl12;
                                                                                                continue;
                                                                                            } else {
                                                                                                break;
                                                                                            }
                                                                                        }
                                                                                    } else {
                                                                                        if ((u32)t22 > (u32)l8) {
                                                                                            break;
                                                                                        } else {
                                                                                            u64 t23 = (u64)(v7 >> 56);
                                                                                            u32 t24 = (u32)(((u32)t23 < (u32)t13) ? 1 : 0);
                                                                                            u32 t25 = (u32)(((u32)t23 != (u32)t13) ? 1 : 0);
                                                                                            if (t25 == 0) {
                                                                                                break;
                                                                                            } else {
                                                                                                if (t24 != 0) {
                                                                                                    u64 nl11 = (u64)(u64)(u8*)l11 + 0x48;
                                                                                                    u64 nl12 = (u64)(u64)(u8*)l12 + 0x48;
                                                                                                    l11 = nl11;
                                                                                                    l12 = nl12;
                                                                                                    continue;
                                                                                                } else {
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
                                    if ((u32)t15 >= (u32)t5) {
                                        break;
                                    } else {
                                        u64 nl11 = (u64)(u64)(u8*)l11 + 0x48;
                                        u64 nl12 = (u64)(u64)(u8*)l12 + 0x48;
                                        l11 = nl11;
                                        l12 = nl12;
                                        continue;
                                    }
                                }
                            }
                        }
                    }
                    u64 l13 = l9;
                    for (;;) {
                        u64 v8 = At<u64>((void*)l13, 0x4);
                        if ((u32)v3 != (u32)v8) {
                            if ((u32)v3 >= (u32)v8) {
                                break;
                            } else {
                                l13 = (u64)(u64)(u8*)l13 - 0x48;
                                continue;
                            }
                        } else {
                            u64 t26 = (u64)(v8 >> 32);
                            if ((u32)t4 == (u32)(u16)(u32)t26) {
                                u64 t27 = (u64)(v8 >> 48);
                                if ((u32)t5 != (u32)t27) {
                                    if ((u32)t5 >= (u32)t27) {
                                        break;
                                    } else {
                                        l13 = (u64)(u64)(u8*)l13 - 0x48;
                                        continue;
                                    }
                                } else {
                                    u64 v9 = At<u64>((void*)l13, 0xC);
                                    if ((u32)l5 < (u32)(u8)(u32)v9) {
                                        if (0x1u == 0) {
                                            break;
                                        } else {
                                            if (0x1u != 0) {
                                                l13 = (u64)(u64)(u8*)l13 - 0x48;
                                                continue;
                                            } else {
                                                break;
                                            }
                                        }
                                    } else {
                                        u32 t28 = (u32)((u32)v9 & 0xFFu);
                                        if ((u32)l5 > t28) {
                                            break;
                                        } else {
                                            u64 t29 = (u64)((v9 >> 8) & 0xFFFFFF);
                                            if ((u32)l6 < (u32)(u8)(u32)t29) {
                                                if (0x1u == 0) {
                                                    break;
                                                } else {
                                                    if (0x1u != 0) {
                                                        l13 = (u64)(u64)(u8*)l13 - 0x48;
                                                        continue;
                                                    } else {
                                                        break;
                                                    }
                                                }
                                            } else {
                                                u32 t30 = (u32)(((u32)v9 >> 8) & 0xFF);
                                                if ((u32)l6 > t30) {
                                                    break;
                                                } else {
                                                    u64 t31 = (u64)((v9 >> 16) & 0xFFFF);
                                                    if ((u32)l7 < (u32)(u8)(u32)t31) {
                                                        if (0x1u == 0) {
                                                            break;
                                                        } else {
                                                            if (0x1u != 0) {
                                                                l13 = (u64)(u64)(u8*)l13 - 0x48;
                                                                continue;
                                                            } else {
                                                                break;
                                                            }
                                                        }
                                                    } else {
                                                        u32 t32 = (u32)(((u32)v9 >> 16) & 0xFF);
                                                        if ((u32)l7 > t32) {
                                                            break;
                                                        } else {
                                                            if ((u32)t9 < ((u32)v9 >> 24)) {
                                                                if (0x1u == 0) {
                                                                    break;
                                                                } else {
                                                                    if (0x1u != 0) {
                                                                        l13 = (u64)(u64)(u8*)l13 - 0x48;
                                                                        continue;
                                                                    } else {
                                                                        break;
                                                                    }
                                                                }
                                                            } else {
                                                                u64 t33 = (u64)((v9 >> 24) & 0xFF);
                                                                if ((u32)t9 > (u32)t33) {
                                                                    break;
                                                                } else {
                                                                    u64 t34 = (u64)(v9 >> 32);
                                                                    if ((u32)t10 < (u32)(u8)(u32)t34) {
                                                                        if (0x1u == 0) {
                                                                            break;
                                                                        } else {
                                                                            if (0x1u != 0) {
                                                                                l13 = (u64)(u64)(u8*)l13 - 0x48;
                                                                                continue;
                                                                            } else {
                                                                                break;
                                                                            }
                                                                        }
                                                                    } else {
                                                                        u64 t35 = (u64)((v9 >> 32) & 0xFF);
                                                                        if ((u32)t10 > (u32)t35) {
                                                                            break;
                                                                        } else {
                                                                            u64 t36 = (u64)(v9 >> 40);
                                                                            if ((u32)t11 < (u32)(u8)(u32)t36) {
                                                                                if (0x1u == 0) {
                                                                                    break;
                                                                                } else {
                                                                                    if (0x1u != 0) {
                                                                                        l13 = (u64)(u64)(u8*)l13 - 0x48;
                                                                                        continue;
                                                                                    } else {
                                                                                        break;
                                                                                    }
                                                                                }
                                                                            } else {
                                                                                u64 t37 = (u64)((v9 >> 40) & 0xFF);
                                                                                if ((u32)t11 > (u32)t37) {
                                                                                    break;
                                                                                } else {
                                                                                    u64 t38 = (u64)(v9 >> 48);
                                                                                    if ((u32)l8 < (u32)(u8)(u32)t38) {
                                                                                        if (0x1u == 0) {
                                                                                            break;
                                                                                        } else {
                                                                                            if (0x1u != 0) {
                                                                                                l13 = (u64)(u64)(u8*)l13 - 0x48;
                                                                                                continue;
                                                                                            } else {
                                                                                                break;
                                                                                            }
                                                                                        }
                                                                                    } else {
                                                                                        u64 t39 = (u64)((v9 >> 48) & 0xFF);
                                                                                        if ((u32)l8 > (u32)t39) {
                                                                                            break;
                                                                                        } else {
                                                                                            u64 t40 = (u64)(v9 >> 56);
                                                                                            u32 t41 = (u32)(((u32)t13 < (u32)t40) ? 1 : 0);
                                                                                            u32 t42 = (u32)(((u32)t13 != (u32)t40) ? 1 : 0);
                                                                                            if (t42 == 0) {
                                                                                                break;
                                                                                            } else {
                                                                                                if (t41 != 0) {
                                                                                                    l13 = (u64)(u64)(u8*)l13 - 0x48;
                                                                                                    continue;
                                                                                                } else {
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
                                u64 t43 = (u64)((v8 >> 32) & 0xFFFF);
                                if ((u32)t4 >= (u32)t43) {
                                    break;
                                } else {
                                    l13 = (u64)(u64)(u8*)l13 - 0x48;
                                    continue;
                                }
                            }
                        }
                    }
                    if (l11 >= l13) {
                        m4 = l12;
                        break;
                    } else {
                        Fn_memcpy((u64)(u64)(frame + 0x38), l11, 0x48);
                        Fn_memcpy(l11, l13, 0x48);
                        Fn_memcpy(l13, (u64)(u64)(frame + 0x38), 0x48);
                        u32 v10 = At<u32>(frame, 0x2C);
                        u32 v11 = At<u32>(frame, 0x30);
                        u32 v12 = At<u32>(frame, 0x34);
                        u64 nl5 = (u64)v12;
                        u64 nl6 = (u64)v11;
                        u64 nl7 = (u64)v10;
                        u64 nl9 = (u64)(u64)(u8*)l13 - 0x48;
                        u64 nl10 = l11;
                        l5 = nl5;
                        l6 = nl6;
                        l7 = nl7;
                        l9 = nl9;
                        l10 = nl10;
                        continue;
                    }
                }
                u64 v13 = At<u64>(frame, 0x10);
                u64 v14 = At<u64>(frame, 0x20);
                f32 r5 = Fn_7100E47560(v14, m4, v13);
                u64 v15 = At<u64>(frame, 0x18);
                u64 t44 = (u64)(v15 - m4);
                if ((s64)t44 > (s64)0x8Full) {
                    f32 nl0 = r5;
                    u64 nl1 = 0x0;
                    u64 nl2 = v13;
                    u64 nl3 = m4;
                    u64 nl4 = t44;
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    l3 = nl3;
                    l4 = nl4;
                    continue;
                } else {
                    return;
                }
            }
        }
    } else {
        return;
    }
}
