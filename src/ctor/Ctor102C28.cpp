// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

bool Fn_7100102DE0(void*, u64, void*) __asm__("Fn_7100102DE0");

struct Obj102C28 {
    u8 mPad0[0x18];
    u64 mUnk18;  // 0x18
    u8 mPad20[0x64];
    u32 mUnk84;  // 0x84
    u8 mUnk88;  // 0x88
    u8 mPad89[0x7];
    u64 mUnk90;  // 0x90
    u64 mUnk98;  // 0x98
};

u32 Init102C28(Obj102C28* self, u8* a1, u8* a2);

// 0x7100102C28
u32 Init102C28(Obj102C28* self, u8* a1, u8* a2) {
    alignas(8) u8 loc8[0x18];
    u32 v0 = (u32)(s8)At<u8>(a2, 0x0);
    At<u64>(a2, 0x10) = 0x0;
    u64 m54;
    if (v0 != 0x2u) {
        u64 m37;
        if (v0 != 0) {
            u64 m19;
            if (v0 != 0x3u) {
                u64 m9;
                if (v0 != 0x1u) {
                    m9 = 0x0;
                } else {
                    u64 v1 = self->mUnk18;
                    u64 m6;
                    if (v1 == 0) {
                        m6 = v1;
                    } else {
                        u32 v2 = (u32)At<u8>((void*)v1, 0x58);
                        u64 m4;
                        if (v2 == 0) {
                            m4 = 0x0;
                        } else {
                            u32 v3 = (u32)self->mUnk88;
                            u64 m2;
                            if (((v3 >> 0) & 1) == 0) {
                                m2 = 0x0;
                            } else {
                                u64 v4 = At<u64>((void*)v1, 0x48);
                                u64 m0;
                                if (v4 == 0) {
                                    m0 = v4;
                                } else {
                                    self->mUnk84 = 0x0;
                                    u32 v5 = At<u32>(a2, 0x4);
                                    u64 t0 = (u64)(v4 + (u64)v5);
                                    m0 = t0;
                                }
                                m2 = m0;
                            }
                            m4 = m2;
                        }
                        m6 = m4;
                    }
                    At<u64>(a2, 0x10) = m6;
                    m9 = m6;
                }
                m19 = m9;
            } else {
                u64 v6 = self->mUnk18;
                u64 m16;
                if (v6 == 0) {
                    m16 = v6;
                } else {
                    u32 v7 = (u32)At<u8>((void*)v6, 0x58);
                    u64 m14;
                    if (v7 == 0) {
                        m14 = 0x0;
                    } else {
                        u32 v8 = (u32)self->mUnk88;
                        u64 m12;
                        if (((v8 >> 1) & 1) == 0) {
                            m12 = 0x0;
                        } else {
                            u64 v9 = At<u64>((void*)v6, 0x48);
                            u64 m10;
                            if (v9 == 0) {
                                m10 = v9;
                            } else {
                                self->mUnk84 = 0x2;
                                u32 v10 = At<u32>(a2, 0x4);
                                u64 t1 = (u64)(v9 + (u64)v10);
                                m10 = t1;
                            }
                            m12 = m10;
                        }
                        m14 = m12;
                    }
                    m16 = m14;
                }
                At<u64>(a2, 0x10) = m16;
                m19 = m16;
            }
            m37 = m19;
        } else {
            u64 v11 = self->mUnk18;
            u64 m33;
            if (v11 == 0) {
                m33 = 0x0;
            } else {
                u32 v12 = (u32)At<u8>((void*)v11, 0x58);
                u64 m30;
                if (v12 == 0) {
                    m30 = 0x0;
                } else {
                    u32 v13 = (u32)self->mUnk88;
                    u64 m27;
                    if (((v13 >> 0) & 1) == 0) {
                        m27 = 0x0;
                    } else {
                        u64 v14 = At<u64>((void*)v11, 0x48);
                        u64 m24;
                        if (v14 == 0) {
                            m24 = 0x0;
                        } else {
                            u64 v15 = At<u64>((void*)v11, 0x30);
                            u64 v16 = At<u64>((void*)v15, 0x0);
                            u64 v17 = At<u64>((void*)v16, 0x60);
                            u64 r0 = ((u64 (*)(u64))v17)(v15);
                            u32 v18 = (u32)At<u8>((void*)r0, 0x4);
                            if (((v18 >> 2) & 1) != 0) {
                                u64 v19 = At<u64>((void*)v11, 0x30);
                                u32 v20 = At<u32>(a2, 0x4);
                                u32 v21 = At<u32>(a2, 0x8);
                                u64 v22 = At<u64>((void*)v19, 0x0);
                                u64 v23 = At<u64>((void*)v22, 0x48);
                                ((void (*)(u64, u64, u64))v23)(v19, (u64)v20, (u64)v21);
                            }
                            self->mUnk84 = 0x0;
                            u32 v24 = At<u32>(a2, 0x4);
                            u64 t2 = (u64)(v14 + (u64)v24);
                            m24 = t2;
                        }
                        m27 = m24;
                    }
                    m30 = m27;
                }
                m33 = m30;
            }
            At<u64>(a2, 0x10) = m33;
            m37 = m33;
        }
        m54 = m37;
    } else {
        u64 v25 = self->mUnk18;
        u64 m50;
        if (v25 == 0) {
            At<u64>(a2, 0x10) = 0x0;
            m50 = 0x0;
        } else {
            u32 v26 = (u32)At<u8>((void*)v25, 0x58);
            u64 m47;
            if (v26 == 0) {
                At<u64>(a2, 0x10) = 0x0;
                m47 = 0x0;
            } else {
                u32 v27 = (u32)self->mUnk88;
                u64 m44;
                if (((v27 >> 1) & 1) == 0) {
                    At<u64>(a2, 0x10) = 0x0;
                    m44 = 0x0;
                } else {
                    u64 v28 = At<u64>(a1, 0x630);
                    u64 v29 = At<u64>((void*)v25, 0x50);
                    At<u64>(loc8, 0x0) = 0x0;
                    At<u64>(loc8, 0x8) = 0x0;
                    At<u32>(loc8, 0x10) = (u32)v29;
                    bool r2 = Fn_7100102DE0((u8*)self + 0x18, v28, (loc8 + 0x0));
                    u64 m41;
                    if (!r2) {
                        At<u64>(a2, 0x10) = 0x0;
                        m41 = 0x0;
                    } else {
                        u64 v30 = self->mUnk18;
                        u64 v31 = At<u64>((void*)v30, 0x48);
                        u64 m40;
                        if (v31 == 0) {
                            At<u64>(a2, 0x10) = 0x0;
                            m40 = 0x0;
                        } else {
                            self->mUnk84 = 0x1;
                            u32 v32 = At<u32>(a2, 0x4);
                            u64 t3 = (u64)(v31 + (u64)v32);
                            At<u64>(a2, 0x10) = t3;
                            u64 v33 = self->mUnk18;
                            u64 m38;
                            if (v33 == 0) {
                                self->mUnk90 = 0x0;
                                m38 = v33;
                            } else {
                                u64 v34 = At<u64>((void*)v33, 0x40);
                                self->mUnk90 = v34;
                                u64 v35 = At<u64>((void*)v33, 0x50);
                                m38 = v35;
                            }
                            self->mUnk98 = m38;
                            u64 v36 = At<u64>(a2, 0x10);
                            m40 = v36;
                        }
                        m41 = m40;
                    }
                    m44 = m41;
                }
                m47 = m44;
            }
            m50 = m47;
        }
        m54 = m50;
    }
    u32 t4 = (u32)((m54 != 0x0ull) ? 1 : 0);
    return t4;
}
