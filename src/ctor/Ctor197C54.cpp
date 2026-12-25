// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_710013FF44(void*, u64) __asm__("Fn_710013FF44");

struct Obj197C54 {
    u8 mPad0[0x10];
    u32 mUnk10;  // 0x10
    u8 mPad14[0x4];
    u64 mUnk18;  // 0x18
    u32 mUnk20;  // 0x20
    u8 mPad24[0x4];
    u64 mUnk28;  // 0x28
};

u64 Fn_7100197C54(Obj197C54* self, u64 a1, u64 a2) __asm__("Fn_7100197C54");

// 0x7100197C54
u64 Fn_7100197C54(Obj197C54* self, u64 a1, u64 a2) {
    u64 v0 = (u64)(s32)self->mUnk20;
    u64 v1 = self->mUnk28;
    if ((u32)v0 == 0) {
        u64 t0 = (u64)(v1 + (v0 << 4));
        if (v1 == t0) {
            u64 v2 = (u64)(s32)self->mUnk10;
            u64 v3 = self->mUnk18;
            if ((u32)v2 == 0) {
                u64 t1 = (u64)(v3 + (v2 << 4));
                if (v3 != t1) {
                    u64 v4 = At<u64>((void*)v3, 0x0);
                    if (v4 == 0) {
                        return (u64)(u64)self;
                    } else {
                        u64 v5 = At<u64>((void*)v4, 0x100);
                        u64 v6 = At<u64>((void*)v4, 0xF0);
                        if (v6 != v5) {
                            if (!(v5 == 0)) {
                                HeapFree((void*)v5);
                            }
                        } else {
                            At<void*>((void*)v4, 0xF0) = (u8*)v4 + 0xE8;
                        }
                        return Fn_710013FF44((u8*)v4 + 0xE8, a2);
                    }
                } else {
                    return (u64)(u64)self;
                }
            } else {
                u64 t7 = (u64)(v2 << 4);
                u64 l0 = t7;
                u64 l1 = v3;
                for (;;) {
                    u64 v13 = At<u64>((void*)l1, 0x0);
                    if (v13 == 0) {
                        u64 t8 = (u64)(l0 - 0x10ull);
                        if (l0 != 0x10ull) {
                            u64 nl0 = t8;
                            u64 nl1 = (u64)(u64)(u8*)l1 + 0x10;
                            l0 = nl0;
                            l1 = nl1;
                            continue;
                        } else {
                            return (u64)(u64)self;
                        }
                    } else {
                        u32 v14 = At<u32>((void*)v13, 0x4);
                        if (v14 == (u32)a1) {
                            u64 t9 = (u64)(v3 + (v2 << 4));
                            if (l1 != t9) {
                                u64 v15 = At<u64>((void*)l1, 0x0);
                                if (v15 == 0) {
                                    return (u64)(u64)self;
                                } else {
                                    u64 v16 = At<u64>((void*)v15, 0x100);
                                    u64 v17 = At<u64>((void*)v15, 0xF0);
                                    if (v17 != v16) {
                                        if (!(v16 == 0)) {
                                            HeapFree((void*)v16);
                                        }
                                    } else {
                                        At<void*>((void*)v15, 0xF0) = (u8*)v15 + 0xE8;
                                    }
                                    return Fn_710013FF44((u8*)v15 + 0xE8, a2);
                                }
                            } else {
                                return (u64)(u64)self;
                            }
                        } else {
                            u64 t15 = (u64)(l0 - 0x10ull);
                            if (l0 != 0x10ull) {
                                u64 nl0 = t15;
                                u64 nl1 = (u64)(u64)(u8*)l1 + 0x10;
                                l0 = nl0;
                                l1 = nl1;
                                continue;
                            } else {
                                return (u64)(u64)self;
                            }
                        }
                    }
                }
            }
        } else {
            u64 v24 = At<u64>((void*)v1, 0x0);
            if (v24 == 0) {
                return (u64)(u64)self;
            } else {
                u64 v25 = At<u64>((void*)v24, 0x100);
                u64 v26 = At<u64>((void*)v24, 0xF0);
                if (v26 != v25) {
                    if (!(v25 == 0)) {
                        HeapFree((void*)v25);
                    }
                } else {
                    At<void*>((void*)v24, 0xF0) = (u8*)v24 + 0xE8;
                }
                return Fn_710013FF44((u8*)v24 + 0xE8, a2);
            }
        }
    } else {
        u64 t21 = (u64)(v0 << 4);
        u64 l2 = t21;
        u64 l3 = v1;
        for (;;) {
            u64 v33 = At<u64>((void*)l3, 0x0);
            if (v33 == 0) {
                u64 t22 = (u64)(l2 - 0x10ull);
                if (l2 != 0x10ull) {
                    u64 nl2 = t22;
                    u64 nl3 = (u64)(u64)(u8*)l3 + 0x10;
                    l2 = nl2;
                    l3 = nl3;
                    continue;
                } else {
                    u64 v34 = (u64)(s32)self->mUnk10;
                    u64 v35 = self->mUnk18;
                    if ((u32)v34 == 0) {
                        u64 t23 = (u64)(v35 + (v34 << 4));
                        if (v35 != t23) {
                            u64 v36 = At<u64>((void*)v35, 0x0);
                            if (v36 == 0) {
                                return (u64)(u64)self;
                            } else {
                                u64 v37 = At<u64>((void*)v36, 0x100);
                                u64 v38 = At<u64>((void*)v36, 0xF0);
                                if (v38 != v37) {
                                    if (!(v37 == 0)) {
                                        HeapFree((void*)v37);
                                    }
                                } else {
                                    At<void*>((void*)v36, 0xF0) = (u8*)v36 + 0xE8;
                                }
                                return Fn_710013FF44((u8*)v36 + 0xE8, a2);
                            }
                        } else {
                            return (u64)(u64)self;
                        }
                    } else {
                        u64 t29 = (u64)(v34 << 4);
                        u64 l4 = t29;
                        u64 l5 = v35;
                        for (;;) {
                            u64 v45 = At<u64>((void*)l5, 0x0);
                            if (v45 == 0) {
                                u64 t30 = (u64)(l4 - 0x10ull);
                                if (l4 != 0x10ull) {
                                    u64 nl4 = t30;
                                    u64 nl5 = (u64)(u64)(u8*)l5 + 0x10;
                                    l4 = nl4;
                                    l5 = nl5;
                                    continue;
                                } else {
                                    return (u64)(u64)self;
                                }
                            } else {
                                u32 v46 = At<u32>((void*)v45, 0x4);
                                if (v46 == (u32)a1) {
                                    u64 t31 = (u64)(v35 + (v34 << 4));
                                    if (l5 != t31) {
                                        u64 v47 = At<u64>((void*)l5, 0x0);
                                        if (v47 == 0) {
                                            return (u64)(u64)self;
                                        } else {
                                            u64 v48 = At<u64>((void*)v47, 0x100);
                                            u64 v49 = At<u64>((void*)v47, 0xF0);
                                            if (v49 != v48) {
                                                if (!(v48 == 0)) {
                                                    HeapFree((void*)v48);
                                                }
                                            } else {
                                                At<void*>((void*)v47, 0xF0) = (u8*)v47 + 0xE8;
                                            }
                                            return Fn_710013FF44((u8*)v47 + 0xE8, a2);
                                        }
                                    } else {
                                        return (u64)(u64)self;
                                    }
                                } else {
                                    u64 t37 = (u64)(l4 - 0x10ull);
                                    if (l4 != 0x10ull) {
                                        u64 nl4 = t37;
                                        u64 nl5 = (u64)(u64)(u8*)l5 + 0x10;
                                        l4 = nl4;
                                        l5 = nl5;
                                        continue;
                                    } else {
                                        return (u64)(u64)self;
                                    }
                                }
                            }
                        }
                    }
                }
            } else {
                u32 v56 = At<u32>((void*)v33, 0x4);
                if (v56 == (u32)a1) {
                    u64 t38 = (u64)(v1 + (v0 << 4));
                    if (l3 == t38) {
                        u64 v57 = (u64)(s32)self->mUnk10;
                        u64 v58 = self->mUnk18;
                        if ((u32)v57 == 0) {
                            u64 t39 = (u64)(v58 + (v57 << 4));
                            if (v58 != t39) {
                                u64 v59 = At<u64>((void*)v58, 0x0);
                                if (v59 == 0) {
                                    return (u64)(u64)self;
                                } else {
                                    u64 v60 = At<u64>((void*)v59, 0x100);
                                    u64 v61 = At<u64>((void*)v59, 0xF0);
                                    if (v61 != v60) {
                                        if (!(v60 == 0)) {
                                            HeapFree((void*)v60);
                                        }
                                    } else {
                                        At<void*>((void*)v59, 0xF0) = (u8*)v59 + 0xE8;
                                    }
                                    return Fn_710013FF44((u8*)v59 + 0xE8, a2);
                                }
                            } else {
                                return (u64)(u64)self;
                            }
                        } else {
                            u64 t45 = (u64)(v57 << 4);
                            u64 l6 = t45;
                            u64 l7 = v58;
                            for (;;) {
                                u64 v68 = At<u64>((void*)l7, 0x0);
                                if (v68 == 0) {
                                    u64 t46 = (u64)(l6 - 0x10ull);
                                    if (l6 != 0x10ull) {
                                        u64 nl6 = t46;
                                        u64 nl7 = (u64)(u64)(u8*)l7 + 0x10;
                                        l6 = nl6;
                                        l7 = nl7;
                                        continue;
                                    } else {
                                        return (u64)(u64)self;
                                    }
                                } else {
                                    u32 v69 = At<u32>((void*)v68, 0x4);
                                    if (v69 == (u32)a1) {
                                        u64 t47 = (u64)(v58 + (v57 << 4));
                                        if (l7 != t47) {
                                            u64 v70 = At<u64>((void*)l7, 0x0);
                                            if (v70 == 0) {
                                                return (u64)(u64)self;
                                            } else {
                                                u64 v71 = At<u64>((void*)v70, 0x100);
                                                u64 v72 = At<u64>((void*)v70, 0xF0);
                                                if (v72 != v71) {
                                                    if (!(v71 == 0)) {
                                                        HeapFree((void*)v71);
                                                    }
                                                } else {
                                                    At<void*>((void*)v70, 0xF0) = (u8*)v70 + 0xE8;
                                                }
                                                return Fn_710013FF44((u8*)v70 + 0xE8, a2);
                                            }
                                        } else {
                                            return (u64)(u64)self;
                                        }
                                    } else {
                                        u64 t53 = (u64)(l6 - 0x10ull);
                                        if (l6 != 0x10ull) {
                                            u64 nl6 = t53;
                                            u64 nl7 = (u64)(u64)(u8*)l7 + 0x10;
                                            l6 = nl6;
                                            l7 = nl7;
                                            continue;
                                        } else {
                                            return (u64)(u64)self;
                                        }
                                    }
                                }
                            }
                        }
                    } else {
                        u64 v79 = At<u64>((void*)l3, 0x0);
                        if (v79 == 0) {
                            return (u64)(u64)self;
                        } else {
                            u64 v80 = At<u64>((void*)v79, 0x100);
                            u64 v81 = At<u64>((void*)v79, 0xF0);
                            if (v81 != v80) {
                                if (!(v80 == 0)) {
                                    HeapFree((void*)v80);
                                }
                            } else {
                                At<void*>((void*)v79, 0xF0) = (u8*)v79 + 0xE8;
                            }
                            return Fn_710013FF44((u8*)v79 + 0xE8, a2);
                        }
                    }
                } else {
                    u64 t59 = (u64)(l2 - 0x10ull);
                    if (l2 != 0x10ull) {
                        u64 nl2 = t59;
                        u64 nl3 = (u64)(u64)(u8*)l3 + 0x10;
                        l2 = nl2;
                        l3 = nl3;
                        continue;
                    } else {
                        u64 v88 = (u64)(s32)self->mUnk10;
                        u64 v89 = self->mUnk18;
                        if ((u32)v88 == 0) {
                            u64 t60 = (u64)(v89 + (v88 << 4));
                            if (v89 != t60) {
                                u64 v90 = At<u64>((void*)v89, 0x0);
                                if (v90 == 0) {
                                    return (u64)(u64)self;
                                } else {
                                    u64 v91 = At<u64>((void*)v90, 0x100);
                                    u64 v92 = At<u64>((void*)v90, 0xF0);
                                    if (v92 != v91) {
                                        if (!(v91 == 0)) {
                                            HeapFree((void*)v91);
                                        }
                                    } else {
                                        At<void*>((void*)v90, 0xF0) = (u8*)v90 + 0xE8;
                                    }
                                    return Fn_710013FF44((u8*)v90 + 0xE8, a2);
                                }
                            } else {
                                return (u64)(u64)self;
                            }
                        } else {
                            u64 t66 = (u64)(v88 << 4);
                            u64 l8 = t66;
                            u64 l9 = v89;
                            for (;;) {
                                u64 v99 = At<u64>((void*)l9, 0x0);
                                if (v99 == 0) {
                                    u64 t67 = (u64)(l8 - 0x10ull);
                                    if (l8 != 0x10ull) {
                                        u64 nl8 = t67;
                                        u64 nl9 = (u64)(u64)(u8*)l9 + 0x10;
                                        l8 = nl8;
                                        l9 = nl9;
                                        continue;
                                    } else {
                                        return (u64)(u64)self;
                                    }
                                } else {
                                    u32 v100 = At<u32>((void*)v99, 0x4);
                                    if (v100 == (u32)a1) {
                                        u64 t68 = (u64)(v89 + (v88 << 4));
                                        if (l9 != t68) {
                                            u64 v101 = At<u64>((void*)l9, 0x0);
                                            if (v101 == 0) {
                                                return (u64)(u64)self;
                                            } else {
                                                u64 v102 = At<u64>((void*)v101, 0x100);
                                                u64 v103 = At<u64>((void*)v101, 0xF0);
                                                if (v103 != v102) {
                                                    if (!(v102 == 0)) {
                                                        HeapFree((void*)v102);
                                                    }
                                                } else {
                                                    At<void*>((void*)v101, 0xF0) = (u8*)v101 + 0xE8;
                                                }
                                                return Fn_710013FF44((u8*)v101 + 0xE8, a2);
                                            }
                                        } else {
                                            return (u64)(u64)self;
                                        }
                                    } else {
                                        u64 t74 = (u64)(l8 - 0x10ull);
                                        if (l8 != 0x10ull) {
                                            u64 nl8 = t74;
                                            u64 nl9 = (u64)(u64)(u8*)l9 + 0x10;
                                            l8 = nl8;
                                            l9 = nl9;
                                            continue;
                                        } else {
                                            return (u64)(u64)self;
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
