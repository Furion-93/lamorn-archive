// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71005FCA30(void*, u64, void*) __asm__("Fn_71005FCA30");

struct Obj5FC910 {
    u8 mData[1];
};

u64 Fn_71005FC910(Obj5FC910* self, u64 a1, u8* a2) __asm__("Fn_71005FC910");

// 0x71005FC910
u64 Fn_71005FC910(Obj5FC910* self, u64 a1, u8* a2) {
    u64 r0 = Fn_71005FCA30(self, a1, a2);
    u64 m70;
    if (r0 != (u64)a1) {
        u32 v0 = At<u32>(a2, 0x0);
        u32 v1 = At<u32>((void*)r0, 0x0);
        u64 m67;
        if (v0 != v1) {
            u64 m0;
            if (v0 < v1) {
                m0 = a1;
            } else {
                m0 = r0;
            }
            m67 = m0;
        } else {
            u32 v2 = (u32)At<u16>(a2, 0x4);
            u32 v3 = (u32)At<u16>((void*)r0, 0x4);
            u64 m64;
            if (v2 != v3) {
                u64 m1;
                if (v2 < v3) {
                    m1 = a1;
                } else {
                    m1 = r0;
                }
                m64 = m1;
            } else {
                u32 v4 = (u32)At<u16>(a2, 0x6);
                u32 v5 = (u32)At<u16>((void*)r0, 0x6);
                u64 m61;
                if (v4 == v5) {
                    u32 v6 = (u32)At<u8>(a2, 0x8);
                    u32 v7 = (u32)At<u8>((void*)r0, 0x8);
                    u64 m57;
                    if (v6 < v7) {
                        u64 m3;
                        if (0x1u == 0) {
                            m3 = r0;
                        } else {
                            u64 m2;
                            if (0x1u != 0) {
                                m2 = a1;
                            } else {
                                m2 = r0;
                            }
                            m3 = m2;
                        }
                        m57 = m3;
                    } else {
                        u64 m54;
                        if (v6 > v7) {
                            m54 = r0;
                        } else {
                            u32 v8 = (u32)At<u8>(a2, 0x9);
                            u32 v9 = (u32)At<u8>((void*)r0, 0x9);
                            u64 m51;
                            if (v8 < v9) {
                                u64 m5;
                                if (0x1u == 0) {
                                    m5 = r0;
                                } else {
                                    u64 m4;
                                    if (0x1u != 0) {
                                        m4 = a1;
                                    } else {
                                        m4 = r0;
                                    }
                                    m5 = m4;
                                }
                                m51 = m5;
                            } else {
                                u64 m48;
                                if (v8 > v9) {
                                    m48 = r0;
                                } else {
                                    u32 v10 = (u32)At<u8>(a2, 0xA);
                                    u32 v11 = (u32)At<u8>((void*)r0, 0xA);
                                    u64 m45;
                                    if (v10 < v11) {
                                        u64 m7;
                                        if (0x1u == 0) {
                                            m7 = r0;
                                        } else {
                                            u64 m6;
                                            if (0x1u != 0) {
                                                m6 = a1;
                                            } else {
                                                m6 = r0;
                                            }
                                            m7 = m6;
                                        }
                                        m45 = m7;
                                    } else {
                                        u64 m42;
                                        if (v10 > v11) {
                                            m42 = r0;
                                        } else {
                                            u32 v12 = (u32)At<u8>(a2, 0xB);
                                            u32 v13 = (u32)At<u8>((void*)r0, 0xB);
                                            u64 m39;
                                            if (v12 < v13) {
                                                u64 m9;
                                                if (0x1u == 0) {
                                                    m9 = r0;
                                                } else {
                                                    u64 m8;
                                                    if (0x1u != 0) {
                                                        m8 = a1;
                                                    } else {
                                                        m8 = r0;
                                                    }
                                                    m9 = m8;
                                                }
                                                m39 = m9;
                                            } else {
                                                u64 m36;
                                                if (v12 > v13) {
                                                    m36 = r0;
                                                } else {
                                                    u32 v14 = (u32)At<u8>(a2, 0xC);
                                                    u32 v15 = (u32)At<u8>((void*)r0, 0xC);
                                                    u64 m33;
                                                    if (v14 < v15) {
                                                        u64 m11;
                                                        if (0x1u == 0) {
                                                            m11 = r0;
                                                        } else {
                                                            u64 m10;
                                                            if (0x1u != 0) {
                                                                m10 = a1;
                                                            } else {
                                                                m10 = r0;
                                                            }
                                                            m11 = m10;
                                                        }
                                                        m33 = m11;
                                                    } else {
                                                        u64 m30;
                                                        if (v14 > v15) {
                                                            m30 = r0;
                                                        } else {
                                                            u32 v16 = (u32)At<u8>(a2, 0xD);
                                                            u32 v17 = (u32)At<u8>((void*)r0, 0xD);
                                                            u64 m27;
                                                            if (v16 < v17) {
                                                                u64 m13;
                                                                if (0x1u == 0) {
                                                                    m13 = r0;
                                                                } else {
                                                                    u64 m12;
                                                                    if (0x1u != 0) {
                                                                        m12 = a1;
                                                                    } else {
                                                                        m12 = r0;
                                                                    }
                                                                    m13 = m12;
                                                                }
                                                                m27 = m13;
                                                            } else {
                                                                u64 m24;
                                                                if (v16 > v17) {
                                                                    m24 = r0;
                                                                } else {
                                                                    u32 v18 = (u32)At<u8>(a2, 0xE);
                                                                    u32 v19 = (u32)At<u8>((void*)r0, 0xE);
                                                                    u64 m21;
                                                                    if (v18 < v19) {
                                                                        u64 m15;
                                                                        if (0x1u == 0) {
                                                                            m15 = r0;
                                                                        } else {
                                                                            u64 m14;
                                                                            if (0x1u != 0) {
                                                                                m14 = a1;
                                                                            } else {
                                                                                m14 = r0;
                                                                            }
                                                                            m15 = m14;
                                                                        }
                                                                        m21 = m15;
                                                                    } else {
                                                                        u64 m18;
                                                                        if (v18 > v19) {
                                                                            m18 = r0;
                                                                        } else {
                                                                            u32 v20 = (u32)At<u8>(a2, 0xF);
                                                                            u32 v21 = (u32)At<u8>((void*)r0, 0xF);
                                                                            u32 t0 = (u32)((v20 < v21) ? 1 : 0);
                                                                            u32 t1 = (u32)((v20 != v21) ? 1 : 0);
                                                                            u64 m17;
                                                                            if (t1 == 0) {
                                                                                m17 = r0;
                                                                            } else {
                                                                                u64 m16;
                                                                                if (t0 != 0) {
                                                                                    m16 = a1;
                                                                                } else {
                                                                                    m16 = r0;
                                                                                }
                                                                                m17 = m16;
                                                                            }
                                                                            m18 = m17;
                                                                        }
                                                                        m21 = m18;
                                                                    }
                                                                    m24 = m21;
                                                                }
                                                                m27 = m24;
                                                            }
                                                            m30 = m27;
                                                        }
                                                        m33 = m30;
                                                    }
                                                    m36 = m33;
                                                }
                                                m39 = m36;
                                            }
                                            m42 = m39;
                                        }
                                        m45 = m42;
                                    }
                                    m48 = m45;
                                }
                                m51 = m48;
                            }
                            m54 = m51;
                        }
                        m57 = m54;
                    }
                    m61 = m57;
                } else {
                    u64 m60;
                    if (v4 < v5) {
                        m60 = a1;
                    } else {
                        m60 = r0;
                    }
                    m61 = m60;
                }
                m64 = m61;
            }
            m67 = m64;
        }
        m70 = m67;
    } else {
        m70 = a1;
    }
    return m70;
}
