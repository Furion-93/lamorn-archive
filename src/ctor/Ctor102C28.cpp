// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

bool Fn_7100102DE0(void*, u64, void*) __asm__("Fn_7100102DE0");

struct Obj102C28 {
    u8 mPad00[0x18];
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
    u32 v0 = (u32)(s8)At<u8>(a2, 0);
    At<u64>(a2, 0x10) = 0;
    u64 m54;
    if (v0 != 2) {
        u64 m37;
        if (v0 != 0) {
            u64 m19;
            if (v0 != 3) {
                u64 m9;
                if (v0 != 1) {
                    m9 = 0;
                } else {
                    u64 v1 = self->mUnk18;
                    u64 m6;
                    if (v1 == 0) {
                        m6 = v1;
                    } else {
                        u32 v2 = At<u8>(v1, 0x58);
                        u64 m4;
                        if (v2 == 0) {
                            m4 = 0;
                        } else {
                            u32 v3 = self->mUnk88;
                            u64 m2;
                            if (((v3 >> 0) & 1) == 0) {
                                m2 = 0;
                            } else {
                                u64 v4 = At<u64>(v1, 0x48);
                                u64 m0;
                                if (v4 == 0) {
                                    m0 = v4;
                                } else {
                                    self->mUnk84 = 0;
                                    m0 = v4 + (u64)At<u32>(a2, 0x4);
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
                    u32 v7 = At<u8>(v6, 0x58);
                    u64 m14;
                    if (v7 == 0) {
                        m14 = 0;
                    } else {
                        u32 v8 = self->mUnk88;
                        u64 m12;
                        if (((v8 >> 1) & 1) == 0) {
                            m12 = 0;
                        } else {
                            u64 v9 = At<u64>(v6, 0x48);
                            u64 m10;
                            if (v9 == 0) {
                                m10 = v9;
                            } else {
                                self->mUnk84 = 2;
                                m10 = v9 + (u64)At<u32>(a2, 0x4);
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
            u8* v11 = (u8*)self->mUnk18;
            u64 m33;
            if (v11 == 0) {
                m33 = 0;
            } else {
                u32 v12 = At<u8>(v11, 0x58);
                u64 m30;
                if (v12 == 0) {
                    m30 = 0;
                } else {
                    u32 v13 = self->mUnk88;
                    u64 m27;
                    if (((v13 >> 0) & 1) == 0) {
                        m27 = 0;
                    } else {
                        u64 v14 = At<u64>(v11, 0x48);
                        u64 m24;
                        if (v14 == 0) {
                            m24 = 0;
                        } else {
                            u64 v15 = At<u64>(v11, 0x30);
                            u8* r0 = (u8*)(((u64 (*)(u64))VtableEntry(v15, 0x60))(v15));
                            u32 v18 = At<u8>(r0, 0x4);
                            if (((v18 >> 2) & 1) != 0) {
                                u64 v19 = At<u64>(v11, 0x30);
                                u32 v21 = At<u32>(a2, 0x8);
                                u64 v23 = (u64)VtableEntry(v19, 0x48);
                                ((void (*)(u64, u64, u64))v23)(v19, (u64)At<u32>(a2, 0x4), (u64)v21);
                            }
                            self->mUnk84 = 0;
                            m24 = v14 + (u64)At<u32>(a2, 0x4);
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
        u8* v25 = (u8*)self->mUnk18;
        u64 m50;
        if (v25 == 0) {
            At<u64>(a2, 0x10) = 0;
            m50 = 0;
        } else {
            u32 v26 = At<u8>(v25, 0x58);
            u64 m47;
            if (v26 == 0) {
                At<u64>(a2, 0x10) = 0;
                m47 = 0;
            } else {
                u32 v27 = self->mUnk88;
                u64 m44;
                if (((v27 >> 1) & 1) == 0) {
                    At<u64>(a2, 0x10) = 0;
                    m44 = 0;
                } else {
                    u64 v28 = At<u64>(a1, 0x630);
                    u64 v29 = At<u64>(v25, 0x50);
                    At<u64>(loc8, 0) = 0;
                    At<u64>(loc8, 0x8) = 0;
                    At<u32>(loc8, 0x10) = (u32)v29;
                    bool r2 = Fn_7100102DE0((u8*)self + 0x18, v28, loc8);
                    u64 m41;
                    if (!r2) {
                        At<u64>(a2, 0x10) = 0;
                        m41 = 0;
                    } else {
                        u64 v31 = At<u64>((u8*)self->mUnk18, 0x48);
                        u64 m40;
                        if (v31 == 0) {
                            At<u64>(a2, 0x10) = 0;
                            m40 = 0;
                        } else {
                            self->mUnk84 = 1;
                            At<u64>(a2, 0x10) = v31 + (u64)At<u32>(a2, 0x4);
                            u64 v33 = self->mUnk18;
                            u64 m38;
                            if (v33 == 0) {
                                self->mUnk90 = 0;
                                m38 = v33;
                            } else {
                                self->mUnk90 = At<u64>(v33, 0x40);
                                m38 = At<u64>(v33, 0x50);
                            }
                            self->mUnk98 = m38;
                            m40 = At<u64>(a2, 0x10);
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
    return m54 != 0;
}
