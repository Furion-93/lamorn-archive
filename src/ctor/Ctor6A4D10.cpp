// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj6A4D10 {
    u8 mData[1];
};

void Init6A4D10(Obj6A4D10* self, u64 a1);

// 0x71006A4D10
void Init6A4D10(Obj6A4D10* self, u64 a1) {
    if (!((u64)(u64)((u8*)self + 0x10) >= (u64)a1)) {
        u64 l0 = (u64)(u64)(u8*)self + 0x10;
        u64 l1 = (u64)(u64)self;
        for (;;) {
            u32 v0 = (u32)At<u16>((void*)l1, 0x14);
            u32 v1 = (u32)At<u16>((void*)l1, 0x16);
            u32 v2 = (u32)At<u8>((void*)l1, 0x18);
            u32 v3 = (u32)At<u8>((void*)l1, 0x19);
            u32 v4 = (u32)At<u8>((void*)l1, 0x1A);
            u32 v5 = (u32)At<u8>((void*)l1, 0x1B);
            u32 v6 = (u32)At<u8>((void*)l1, 0x1C);
            u32 v7 = (u32)At<u8>((void*)l1, 0x1D);
            u32 v8 = (u32)At<u8>((void*)l1, 0x1E);
            u32 v9 = (u32)At<u8>((void*)l1, 0x1F);
            u32 v10 = At<u32>((void*)l0, 0x0);
            u64 m3;
            if (l0 <= (u64)(u64)self) {
                m3 = l0;
            } else {
                u64 m0;
                u64 l2 = l0;
                for (;;) {
                    u32 v11 = At<u32>((void*)l2, -0x10);
                    if (v10 != v11) {
                        if (v10 >= v11) {
                            m0 = l2;
                            break;
                        } else {
                            u64 v12 = At<u64>((void*)l2, -0x10);
                            u64 v13 = At<u64>((void*)l2, -0x8);
                            At<u64>((void*)l2, 0x0) = v12;
                            At<u64>((void*)l2, 0x8) = v13;
                            if ((u64)(u64)((u8*)l2 - 0x10) > (u64)(u64)self) {
                                l2 = (u64)(u64)(u8*)l2 - 0x10;
                                continue;
                            } else {
                                m0 = (u64)(u64)(u8*)l2 - 0x10;
                                break;
                            }
                        }
                    } else {
                        u32 v14 = (u32)At<u16>((void*)l2, -0xC);
                        if (v0 != v14) {
                            if (v0 >= v14) {
                                m0 = l2;
                                break;
                            } else {
                                u64 v15 = At<u64>((void*)l2, -0x10);
                                u64 v16 = At<u64>((void*)l2, -0x8);
                                At<u64>((void*)l2, 0x0) = v15;
                                At<u64>((void*)l2, 0x8) = v16;
                                if ((u64)(u64)((u8*)l2 - 0x10) > (u64)(u64)self) {
                                    l2 = (u64)(u64)(u8*)l2 - 0x10;
                                    continue;
                                } else {
                                    m0 = (u64)(u64)(u8*)l2 - 0x10;
                                    break;
                                }
                            }
                        } else {
                            u32 v17 = (u32)At<u16>((void*)l2, -0xA);
                            if (v1 != v17) {
                                if (v1 >= v17) {
                                    m0 = l2;
                                    break;
                                } else {
                                    u64 v18 = At<u64>((void*)l2, -0x10);
                                    u64 v19 = At<u64>((void*)l2, -0x8);
                                    At<u64>((void*)l2, 0x0) = v18;
                                    At<u64>((void*)l2, 0x8) = v19;
                                    if ((u64)(u64)((u8*)l2 - 0x10) > (u64)(u64)self) {
                                        l2 = (u64)(u64)(u8*)l2 - 0x10;
                                        continue;
                                    } else {
                                        m0 = (u64)(u64)(u8*)l2 - 0x10;
                                        break;
                                    }
                                }
                            } else {
                                u32 v20 = (u32)At<u8>((void*)l2, -0x8);
                                if (v2 < v20) {
                                    u64 v21 = At<u64>((void*)l2, -0x10);
                                    u64 v22 = At<u64>((void*)l2, -0x8);
                                    At<u64>((void*)l2, 0x0) = v21;
                                    At<u64>((void*)l2, 0x8) = v22;
                                    if ((u64)(u64)((u8*)l2 - 0x10) > (u64)(u64)self) {
                                        l2 = (u64)(u64)(u8*)l2 - 0x10;
                                        continue;
                                    } else {
                                        m0 = (u64)(u64)(u8*)l2 - 0x10;
                                        break;
                                    }
                                } else {
                                    if (v2 > v20) {
                                        m0 = l2;
                                        break;
                                    } else {
                                        u32 v23 = (u32)At<u8>((void*)l2, -0x7);
                                        if (v3 < v23) {
                                            u64 v24 = At<u64>((void*)l2, -0x10);
                                            u64 v25 = At<u64>((void*)l2, -0x8);
                                            At<u64>((void*)l2, 0x0) = v24;
                                            At<u64>((void*)l2, 0x8) = v25;
                                            if ((u64)(u64)((u8*)l2 - 0x10) > (u64)(u64)self) {
                                                l2 = (u64)(u64)(u8*)l2 - 0x10;
                                                continue;
                                            } else {
                                                m0 = (u64)(u64)(u8*)l2 - 0x10;
                                                break;
                                            }
                                        } else {
                                            if (v3 > v23) {
                                                m0 = l2;
                                                break;
                                            } else {
                                                u32 v26 = (u32)At<u8>((void*)l2, -0x6);
                                                if (v4 < v26) {
                                                    u64 v27 = At<u64>((void*)l2, -0x10);
                                                    u64 v28 = At<u64>((void*)l2, -0x8);
                                                    At<u64>((void*)l2, 0x0) = v27;
                                                    At<u64>((void*)l2, 0x8) = v28;
                                                    if ((u64)(u64)((u8*)l2 - 0x10) > (u64)(u64)self) {
                                                        l2 = (u64)(u64)(u8*)l2 - 0x10;
                                                        continue;
                                                    } else {
                                                        m0 = (u64)(u64)(u8*)l2 - 0x10;
                                                        break;
                                                    }
                                                } else {
                                                    if (v4 > v26) {
                                                        m0 = l2;
                                                        break;
                                                    } else {
                                                        u32 v29 = (u32)At<u8>((void*)l2, -0x5);
                                                        if (v5 < v29) {
                                                            u64 v30 = At<u64>((void*)l2, -0x10);
                                                            u64 v31 = At<u64>((void*)l2, -0x8);
                                                            At<u64>((void*)l2, 0x0) = v30;
                                                            At<u64>((void*)l2, 0x8) = v31;
                                                            if ((u64)(u64)((u8*)l2 - 0x10) > (u64)(u64)self) {
                                                                l2 = (u64)(u64)(u8*)l2 - 0x10;
                                                                continue;
                                                            } else {
                                                                m0 = (u64)(u64)(u8*)l2 - 0x10;
                                                                break;
                                                            }
                                                        } else {
                                                            if (v5 > v29) {
                                                                m0 = l2;
                                                                break;
                                                            } else {
                                                                u32 v32 = (u32)At<u8>((void*)l2, -0x4);
                                                                if (v6 < v32) {
                                                                    u64 v33 = At<u64>((void*)l2, -0x10);
                                                                    u64 v34 = At<u64>((void*)l2, -0x8);
                                                                    At<u64>((void*)l2, 0x0) = v33;
                                                                    At<u64>((void*)l2, 0x8) = v34;
                                                                    if ((u64)(u64)((u8*)l2 - 0x10) > (u64)(u64)self) {
                                                                        l2 = (u64)(u64)(u8*)l2 - 0x10;
                                                                        continue;
                                                                    } else {
                                                                        m0 = (u64)(u64)(u8*)l2 - 0x10;
                                                                        break;
                                                                    }
                                                                } else {
                                                                    if (v6 > v32) {
                                                                        m0 = l2;
                                                                        break;
                                                                    } else {
                                                                        u32 v35 = (u32)At<u8>((void*)l2, -0x3);
                                                                        if (v7 < v35) {
                                                                            u64 v36 = At<u64>((void*)l2, -0x10);
                                                                            u64 v37 = At<u64>((void*)l2, -0x8);
                                                                            At<u64>((void*)l2, 0x0) = v36;
                                                                            At<u64>((void*)l2, 0x8) = v37;
                                                                            if ((u64)(u64)((u8*)l2 - 0x10) > (u64)(u64)self) {
                                                                                l2 = (u64)(u64)(u8*)l2 - 0x10;
                                                                                continue;
                                                                            } else {
                                                                                m0 = (u64)(u64)(u8*)l2 - 0x10;
                                                                                break;
                                                                            }
                                                                        } else {
                                                                            if (v7 > v35) {
                                                                                m0 = l2;
                                                                                break;
                                                                            } else {
                                                                                u32 v38 = (u32)At<u8>((void*)l2, -0x2);
                                                                                if (v8 < v38) {
                                                                                    u64 v39 = At<u64>((void*)l2, -0x10);
                                                                                    u64 v40 = At<u64>((void*)l2, -0x8);
                                                                                    At<u64>((void*)l2, 0x0) = v39;
                                                                                    At<u64>((void*)l2, 0x8) = v40;
                                                                                    if ((u64)(u64)((u8*)l2 - 0x10) > (u64)(u64)self) {
                                                                                        l2 = (u64)(u64)(u8*)l2 - 0x10;
                                                                                        continue;
                                                                                    } else {
                                                                                        m0 = (u64)(u64)(u8*)l2 - 0x10;
                                                                                        break;
                                                                                    }
                                                                                } else {
                                                                                    if (v8 > v38) {
                                                                                        m0 = l2;
                                                                                        break;
                                                                                    } else {
                                                                                        u32 v41 = (u32)At<u8>((void*)l2, -0x1);
                                                                                        if (v9 >= v41) {
                                                                                            m0 = l2;
                                                                                            break;
                                                                                        } else {
                                                                                            u64 v42 = At<u64>((void*)l2, -0x10);
                                                                                            u64 v43 = At<u64>((void*)l2, -0x8);
                                                                                            At<u64>((void*)l2, 0x0) = v42;
                                                                                            At<u64>((void*)l2, 0x8) = v43;
                                                                                            if ((u64)(u64)((u8*)l2 - 0x10) > (u64)(u64)self) {
                                                                                                l2 = (u64)(u64)(u8*)l2 - 0x10;
                                                                                                continue;
                                                                                            } else {
                                                                                                m0 = (u64)(u64)(u8*)l2 - 0x10;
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
                        }
                    }
                }
                m3 = m0;
            }
            At<u32>((void*)m3, 0x0) = v10;
            At<u16>((void*)m3, 0x4) = (u16)v0;
            At<u16>((void*)m3, 0x6) = (u16)v1;
            At<u8>((void*)m3, 0x8) = (u8)v2;
            At<u8>((void*)m3, 0x9) = (u8)v3;
            At<u8>((void*)m3, 0xA) = (u8)v4;
            At<u8>((void*)m3, 0xB) = (u8)v5;
            At<u8>((void*)m3, 0xC) = (u8)v6;
            At<u8>((void*)m3, 0xD) = (u8)v7;
            At<u8>((void*)m3, 0xE) = (u8)v8;
            At<u8>((void*)m3, 0xF) = (u8)v9;
            if ((u64)(u64)((u8*)l0 + 0x10) < (u64)a1) {
                u64 nl0 = (u64)(u64)(u8*)l0 + 0x10;
                u64 nl1 = l0;
                l0 = nl0;
                l1 = nl1;
                continue;
            } else {
                break;
            }
        }
    }
}
