// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71006F99AC(u64, u64) __asm__("Fn_71006F99AC");
u64 Fn_7100A4272C(u64) __asm__("Fn_7100A4272C");
u64 Fn_7100B39660(void*, u64) __asm__("Fn_7100B39660");

struct ObjA4259C {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x9C];
    u32 mUnkD4;  // 0xD4
    u8 mPadD8[0x18];
    u32 mUnkF0;  // 0xF0
    u32 mUnkF4;  // 0xF4
    u32 mUnkF8;  // 0xF8
};

u64 InitA4259C(ObjA4259C* self, u64 a1);

// 0x7100A4259C
u64 InitA4259C(ObjA4259C* self, u64 a1) {
    u32 v0 = self->mUnkD4;
    if (!((u32)(v0 + 0x1u) != 0)) {
        u64 r0 = Fn_7100B39660(self, a1);
        self->mUnkD4 = (u32)r0;
    }
    u64 v1 = self->mUnk20;
    u64 v2 = At<u64>((void*)v1, 0x90);
    u64 r1 = Fn_71006F99AC(v2, 0x4);
    u64 v3 = self->mUnk30;
    u64 v4 = At<u64>((void*)v3, 0x28);
    u32 m2;
    if (v4 == 0) {
        u64 v5 = At<u64>((void*)v3, 0x30);  // cold
        u32 t0 = (u32)((v5 == 0x0ull) ? 1 : 0);  // cold
        m2 = t0;  // cold
    } else {
        m2 = 0x0;
    }
    u64 v6 = At<u64>((void*)v3, 0x38);
    u32 m4;
    if (v6 == 0) {
        u64 v7 = At<u64>((void*)v3, 0x40);  // warm 1
        u32 t1 = (u32)((v7 == 0x0ull) ? 1 : 0);  // warm 1
        m4 = t1;  // warm 1
    } else {
        m4 = 0x0;
    }
    u64 v8 = At<u64>((void*)v3, 0x48);
    u32 m6;
    if (v8 == 0) {
        u64 v9 = At<u64>((void*)v3, 0x50);  // warm 1
        u32 t2 = (u32)((v9 == 0x0ull) ? 1 : 0);  // warm 1
        m6 = t2;  // warm 1
    } else {
        m6 = 0x0;
    }
    u64 v10 = At<u64>((void*)r1, 0x10);
    u64 m27;
    if (v10 == 0) {
        m27 = r1;
    } else {
        u64 m20;
        u64 l0 = v10;
        u64 l1 = (u64)m2;
        u64 l2 = (u64)m4;
        u64 l3 = (u64)m6;
        for (;;) {
            u64 r2 = Fn_7100A4272C(l0);
            u32 m13;
            if ((((u32)l1 >> 0) & 1) == 0) {
                u64 v11 = self->mUnk30;
                u64 v12 = At<u64>((void*)r2, 0x0);
                u64 v13 = At<u64>((void*)v11, 0x28);
                u32 m10;
                if (v12 == v13) {
                    u64 v14 = At<u64>((void*)r2, 0x8);  // warm 1
                    u64 v15 = At<u64>((void*)v11, 0x30);  // warm 1
                    u32 m8;  // warm 1
                    if (v14 != v15) {  // warm 1
                        m8 = 0x0;  // warm 1
                    } else {
                        u32 v16 = At<u32>((void*)l0, 0x18);  // warm 1
                        self->mUnkF0 = v16;  // warm 1
                        m8 = 0x1;  // warm 1
                    }
                    m10 = m8;  // warm 1
                } else {
                    m10 = 0x0;
                }
                m13 = m10;
            } else {
                m13 = 0x1;
            }
            u32 m19;
            if ((((u32)l2 >> 0) & 1) != 0) {
                m19 = 0x1;
            } else {
                u64 v17 = self->mUnk30;
                u64 v18 = At<u64>((void*)r2, 0x0);
                u64 v19 = At<u64>((void*)v17, 0x38);
                u32 m16;
                if (v18 == v19) {
                    u64 v20 = At<u64>((void*)r2, 0x8);  // warm 1
                    u64 v21 = At<u64>((void*)v17, 0x40);  // warm 1
                    u32 m14;  // warm 1
                    if (v20 != v21) {  // warm 1
                        m14 = 0x0;  // warm 1
                    } else {
                        u32 v22 = At<u32>((void*)l0, 0x18);  // warm 1
                        self->mUnkF4 = v22;  // warm 1
                        m14 = 0x1;  // warm 1
                    }
                    m16 = m14;  // warm 1
                } else {
                    m16 = 0x0;
                }
                m19 = m16;
            }
            if ((((u32)l3 >> 0) & 1) != 0) {
                u32 t3 = (u32)(m13 & m19);
                if (((t3 >> 0) & 1) != 0) {
                    m20 = r2;
                    break;
                } else {
                    u64 v23 = At<u64>((void*)l0, 0xD0);
                    if (v23 != 0) {
                        u64 nl0 = v23;
                        u64 nl1 = (u64)m13;
                        u64 nl2 = (u64)m19;
                        u64 nl3 = 0x1;
                        l0 = nl0;
                        l1 = nl1;
                        l2 = nl2;
                        l3 = nl3;
                        continue;
                    } else {
                        m20 = r2;
                        break;
                    }
                }
            } else {
                u64 v24 = self->mUnk30;
                u64 v25 = At<u64>((void*)r2, 0x0);
                u64 v26 = At<u64>((void*)v24, 0x48);
                if (v25 == v26) {
                    u64 v27 = At<u64>((void*)r2, 0x8);  // warm 1
                    u64 v28 = At<u64>((void*)v24, 0x50);  // warm 1
                    if (v27 != v28) {  // warm 1
                        u64 v29 = At<u64>((void*)l0, 0xD0);  // warm 1
                        if (v29 != 0) {  // warm 1
                            u64 nl0 = v29;  // warm 1
                            u64 nl1 = (u64)m13;  // warm 1
                            u64 nl2 = (u64)m19;  // warm 1
                            u64 nl3 = 0x0;  // warm 1
                            l0 = nl0;  // warm 1
                            l1 = nl1;  // warm 1
                            l2 = nl2;  // warm 1
                            l3 = nl3;  // warm 1
                            continue;
                        } else {
                            m20 = r2;  // warm 1
                            break;
                        }
                    } else {
                        u32 v30 = At<u32>((void*)l0, 0x18);  // warm 1
                        self->mUnkF8 = v30;  // warm 1
                        u32 t4 = (u32)(m13 & m19);  // warm 1
                        if (((t4 >> 0) & 1) != 0) {  // warm 1
                            m20 = r2;  // warm 1
                            break;
                        } else {
                            u64 v31 = At<u64>((void*)l0, 0xD0);  // warm 1
                            if (v31 != 0) {  // warm 1
                                u64 nl0 = v31;  // warm 1
                                u64 nl1 = (u64)m13;  // warm 1
                                u64 nl2 = (u64)m19;  // warm 1
                                u64 nl3 = 0x1;  // warm 1
                                l0 = nl0;  // warm 1
                                l1 = nl1;  // warm 1
                                l2 = nl2;  // warm 1
                                l3 = nl3;  // warm 1
                                continue;
                            } else {
                                m20 = r2;  // warm 1
                                break;
                            }
                        }
                    }
                } else {
                    u64 v32 = At<u64>((void*)l0, 0xD0);
                    if (v32 != 0) {
                        u64 nl0 = v32;
                        u64 nl1 = (u64)m13;
                        u64 nl2 = (u64)m19;
                        u64 nl3 = 0x0;
                        l0 = nl0;
                        l1 = nl1;
                        l2 = nl2;
                        l3 = nl3;
                        continue;
                    } else {
                        m20 = r2;
                        break;
                    }
                }
            }
        }
        m27 = m20;
    }
    return m27;
}
