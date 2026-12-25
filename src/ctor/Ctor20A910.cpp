// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Elem10 {
    u8 mData[0x10];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj20A910 {
    u8 mData[1];
};

u32 Fn_710020A910(Obj20A910* self, u8* a1, u64 a2) __asm__("Fn_710020A910");

// 0x710020A910
u32 Fn_710020A910(Obj20A910* self, u8* a1, u64 a2) {
    u32 v0 = At<u32>(a1, 0x1B8);
    if ((u32)(v0 + 0x1u) != 0) {
        if ((u32)((u32)a2 + 0x1u) == 0) {
            return 0x0;
        } else {
            u64 t0 = (u64)((u64)a2 & 0x1FFFFull);
            u64 t2 = (u64)&((Elem10*)((u8*)self + 0x570128))[t0];
            u64 v1 = At<u64>((void*)t2, 0x0);
            if (v1 == 0) {
                return 0x0;
            } else {
                u32 v2 = At<u32>((void*)v1, 0x18);
                if (v2 != (u32)a2) {
                    return 0x0;
                } else {
                    u32 v3 = (u32)At<u8>((void*)v1, 0x1C);
                    u32 t3 = (u32)(v3 & 0x6u);
                    if (t3 != 0x2u) {
                        return 0x0;
                    } else {
                        u64 v4 = At<u64>((void*)v1, 0x20);
                        if (v4 == 0) {
                            return 0x0;
                        } else {
                            u32 v5 = At<u32>((void*)v4, 0x1B8);
                            if ((u32)(v5 + 0x1u) == 0) {
                                return 0x1;
                            } else {
                                u64 l0 = (u64)(u64)a1;
                                for (;;) {
                                cont0:;
                                    u32 v6 = At<u32>((void*)l0, 0x1B8);
                                    if ((u32)(v6 + 0x1u) == 0) {
                                        return 0x1;
                                    } else {
                                        u64 l1 = v4;
                                        for (;;) {
                                            u32 v7 = At<u32>((void*)l1, 0x1B8);
                                            if ((u32)(v7 + 0x1u) == 0) {
                                                u64 t4 = (u64)((u64)v6 & 0x1FFFFull);
                                                u64 t6 = (u64)&((Elem10*)((u8*)self + 0x570128))[t4];
                                                u64 v8 = At<u64>((void*)t6, 0x0);
                                                if (v8 == 0) {
                                                    return 0x1;
                                                } else {
                                                    u32 v9 = At<u32>((void*)v8, 0x18);
                                                    if (v9 != v6) {
                                                        return 0x1;
                                                    } else {
                                                        u32 v10 = (u32)At<u8>((void*)v8, 0x1C);
                                                        u32 t7 = (u32)(v10 & 0x6u);
                                                        if (t7 != 0x2u) {
                                                            return 0x1;
                                                        } else {
                                                            u64 v11 = At<u64>((void*)v8, 0x20);
                                                            if (v11 != 0) {
                                                                l0 = v11;
                                                                goto cont0;
                                                            } else {
                                                                return 0x1;
                                                            }
                                                        }
                                                    }
                                                }
                                            } else {
                                                u64 v12 = At<u64>((void*)l0, 0x1A8);
                                                u64 v13 = At<u64>((void*)l1, 0x1A8);
                                                if (v12 == v13) {
                                                    u64 v14 = At<u64>((void*)l0, 0x1B0);
                                                    u64 v15 = At<u64>((void*)l1, 0x1B0);
                                                    if (v14 == v15) {
                                                        if (v6 != v7) {
                                                            return 0x0;
                                                        } else {
                                                            u32 v16 = (u32)At<u16>((void*)l0, 0x1BC);
                                                            u32 v17 = (u32)At<u16>((void*)l1, 0x1BC);
                                                            if (v16 == v17) {
                                                                return 0x1;
                                                            } else {
                                                                return 0x0;
                                                            }
                                                        }
                                                    } else {
                                                        u64 t8 = (u64)((u64)v7 & 0x1FFFFull);
                                                        u64 t10 = (u64)&((Elem10*)((u8*)self + 0x570128))[t8];
                                                        u64 v18 = At<u64>((void*)t10, 0x0);
                                                        if (v18 == 0) {
                                                            u64 t11 = (u64)((u64)v6 & 0x1FFFFull);
                                                            u64 t13 = (u64)&((Elem10*)((u8*)self + 0x570128))[t11];
                                                            u64 v19 = At<u64>((void*)t13, 0x0);
                                                            if (v19 == 0) {
                                                                return 0x1;
                                                            } else {
                                                                u32 v20 = At<u32>((void*)v19, 0x18);
                                                                if (v20 != v6) {
                                                                    return 0x1;
                                                                } else {
                                                                    u32 v21 = (u32)At<u8>((void*)v19, 0x1C);
                                                                    u32 t14 = (u32)(v21 & 0x6u);
                                                                    if (t14 != 0x2u) {
                                                                        return 0x1;
                                                                    } else {
                                                                        u64 v22 = At<u64>((void*)v19, 0x20);
                                                                        if (v22 != 0) {
                                                                            l0 = v22;
                                                                            goto cont0;
                                                                        } else {
                                                                            return 0x1;
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        } else {
                                                            u32 v23 = At<u32>((void*)v18, 0x18);
                                                            if (v23 != v7) {
                                                                u64 t15 = (u64)((u64)v6 & 0x1FFFFull);
                                                                u64 t17 = (u64)&((Elem10*)((u8*)self + 0x570128))[t15];
                                                                u64 v24 = At<u64>((void*)t17, 0x0);
                                                                if (v24 == 0) {
                                                                    return 0x1;
                                                                } else {
                                                                    u32 v25 = At<u32>((void*)v24, 0x18);
                                                                    if (v25 != v6) {
                                                                        return 0x1;
                                                                    } else {
                                                                        u32 v26 = (u32)At<u8>((void*)v24, 0x1C);
                                                                        u32 t18 = (u32)(v26 & 0x6u);
                                                                        if (t18 != 0x2u) {
                                                                            return 0x1;
                                                                        } else {
                                                                            u64 v27 = At<u64>((void*)v24, 0x20);
                                                                            if (v27 != 0) {
                                                                                l0 = v27;
                                                                                goto cont0;
                                                                            } else {
                                                                                return 0x1;
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            } else {
                                                                u32 v28 = (u32)At<u8>((void*)v18, 0x1C);
                                                                u32 t19 = (u32)(v28 & 0x6u);
                                                                if (t19 != 0x2u) {
                                                                    u64 t20 = (u64)((u64)v6 & 0x1FFFFull);
                                                                    u64 t22 = (u64)&((Elem10*)((u8*)self + 0x570128))[t20];
                                                                    u64 v29 = At<u64>((void*)t22, 0x0);
                                                                    if (v29 == 0) {
                                                                        return 0x1;
                                                                    } else {
                                                                        u32 v30 = At<u32>((void*)v29, 0x18);
                                                                        if (v30 != v6) {
                                                                            return 0x1;
                                                                        } else {
                                                                            u32 v31 = (u32)At<u8>((void*)v29, 0x1C);
                                                                            u32 t23 = (u32)(v31 & 0x6u);
                                                                            if (t23 != 0x2u) {
                                                                                return 0x1;
                                                                            } else {
                                                                                u64 v32 = At<u64>((void*)v29, 0x20);
                                                                                if (v32 != 0) {
                                                                                    l0 = v32;
                                                                                    goto cont0;
                                                                                } else {
                                                                                    return 0x1;
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                } else {
                                                                    u64 v33 = At<u64>((void*)v18, 0x20);
                                                                    if (v33 != 0) {
                                                                        l1 = v33;
                                                                        continue;
                                                                    } else {
                                                                        u64 t24 = (u64)((u64)v6 & 0x1FFFFull);
                                                                        u64 t26 = (u64)&((Elem10*)((u8*)self + 0x570128))[t24];
                                                                        u64 v34 = At<u64>((void*)t26, 0x0);
                                                                        if (v34 == 0) {
                                                                            return 0x1;
                                                                        } else {
                                                                            u32 v35 = At<u32>((void*)v34, 0x18);
                                                                            if (v35 != v6) {
                                                                                return 0x1;
                                                                            } else {
                                                                                u32 v36 = (u32)At<u8>((void*)v34, 0x1C);
                                                                                u32 t27 = (u32)(v36 & 0x6u);
                                                                                if (t27 != 0x2u) {
                                                                                    return 0x1;
                                                                                } else {
                                                                                    u64 v37 = At<u64>((void*)v34, 0x20);
                                                                                    if (v37 != 0) {
                                                                                        l0 = v37;
                                                                                        goto cont0;
                                                                                    } else {
                                                                                        return 0x1;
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
                                                    u64 t28 = (u64)((u64)v7 & 0x1FFFFull);
                                                    u64 t30 = (u64)&((Elem10*)((u8*)self + 0x570128))[t28];
                                                    u64 v38 = At<u64>((void*)t30, 0x0);
                                                    if (v38 == 0) {
                                                        u64 t31 = (u64)((u64)v6 & 0x1FFFFull);
                                                        u64 t33 = (u64)&((Elem10*)((u8*)self + 0x570128))[t31];
                                                        u64 v39 = At<u64>((void*)t33, 0x0);
                                                        if (v39 == 0) {
                                                            return 0x1;
                                                        } else {
                                                            u32 v40 = At<u32>((void*)v39, 0x18);
                                                            if (v40 != v6) {
                                                                return 0x1;
                                                            } else {
                                                                u32 v41 = (u32)At<u8>((void*)v39, 0x1C);
                                                                u32 t34 = (u32)(v41 & 0x6u);
                                                                if (t34 != 0x2u) {
                                                                    return 0x1;
                                                                } else {
                                                                    u64 v42 = At<u64>((void*)v39, 0x20);
                                                                    if (v42 != 0) {
                                                                        l0 = v42;
                                                                        goto cont0;
                                                                    } else {
                                                                        return 0x1;
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    } else {
                                                        u32 v43 = At<u32>((void*)v38, 0x18);
                                                        if (v43 != v7) {
                                                            u64 t35 = (u64)((u64)v6 & 0x1FFFFull);
                                                            u64 t37 = (u64)&((Elem10*)((u8*)self + 0x570128))[t35];
                                                            u64 v44 = At<u64>((void*)t37, 0x0);
                                                            if (v44 == 0) {
                                                                return 0x1;
                                                            } else {
                                                                u32 v45 = At<u32>((void*)v44, 0x18);
                                                                if (v45 != v6) {
                                                                    return 0x1;
                                                                } else {
                                                                    u32 v46 = (u32)At<u8>((void*)v44, 0x1C);
                                                                    u32 t38 = (u32)(v46 & 0x6u);
                                                                    if (t38 != 0x2u) {
                                                                        return 0x1;
                                                                    } else {
                                                                        u64 v47 = At<u64>((void*)v44, 0x20);
                                                                        if (v47 != 0) {
                                                                            l0 = v47;
                                                                            goto cont0;
                                                                        } else {
                                                                            return 0x1;
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        } else {
                                                            u32 v48 = (u32)At<u8>((void*)v38, 0x1C);
                                                            u32 t39 = (u32)(v48 & 0x6u);
                                                            if (t39 != 0x2u) {
                                                                u64 t40 = (u64)((u64)v6 & 0x1FFFFull);
                                                                u64 t42 = (u64)&((Elem10*)((u8*)self + 0x570128))[t40];
                                                                u64 v49 = At<u64>((void*)t42, 0x0);
                                                                if (v49 == 0) {
                                                                    return 0x1;
                                                                } else {
                                                                    u32 v50 = At<u32>((void*)v49, 0x18);
                                                                    if (v50 != v6) {
                                                                        return 0x1;
                                                                    } else {
                                                                        u32 v51 = (u32)At<u8>((void*)v49, 0x1C);
                                                                        u32 t43 = (u32)(v51 & 0x6u);
                                                                        if (t43 != 0x2u) {
                                                                            return 0x1;
                                                                        } else {
                                                                            u64 v52 = At<u64>((void*)v49, 0x20);
                                                                            if (v52 != 0) {
                                                                                l0 = v52;
                                                                                goto cont0;
                                                                            } else {
                                                                                return 0x1;
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            } else {
                                                                u64 v53 = At<u64>((void*)v38, 0x20);
                                                                if (v53 != 0) {
                                                                    l1 = v53;
                                                                    continue;
                                                                } else {
                                                                    u64 t44 = (u64)((u64)v6 & 0x1FFFFull);
                                                                    u64 t46 = (u64)&((Elem10*)((u8*)self + 0x570128))[t44];
                                                                    u64 v54 = At<u64>((void*)t46, 0x0);
                                                                    if (v54 == 0) {
                                                                        return 0x1;
                                                                    } else {
                                                                        u32 v55 = At<u32>((void*)v54, 0x18);
                                                                        if (v55 != v6) {
                                                                            return 0x1;
                                                                        } else {
                                                                            u32 v56 = (u32)At<u8>((void*)v54, 0x1C);
                                                                            u32 t47 = (u32)(v56 & 0x6u);
                                                                            if (t47 != 0x2u) {
                                                                                return 0x1;
                                                                            } else {
                                                                                u64 v57 = At<u64>((void*)v54, 0x20);
                                                                                if (v57 != 0) {
                                                                                    l0 = v57;
                                                                                    goto cont0;
                                                                                } else {
                                                                                    return 0x1;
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
            }
        }
    } else {
        return 0x1;
    }
}
