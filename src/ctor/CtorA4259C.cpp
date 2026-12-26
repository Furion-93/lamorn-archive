// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_71006F99AC(u64, u64) __asm__("Fn_71006F99AC");
u64 Fn_7100A4272C(u64) __asm__("Fn_7100A4272C");
u64 Fn_7100B39660(void*, u64) __asm__("Fn_7100B39660");

struct ObjA4259C {
    u8 mPad00[0x20];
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
    if (!((u32)(v0 + 1) != 0)) {
        u64 r0 = Fn_7100B39660(self, a1);
        self->mUnkD4 = (u32)r0;
    }
    u64 r1 = Fn_71006F99AC(At<u64>((u8*)self->mUnk20, 0x90), 4);
    u8* v3 = (u8*)self->mUnk30;
    u64 v4 = At<u64>(v3, 0x28);
    u32 m2;
    if (v4 == 0) {
        m2 = At<u64>(v3, 0x30) == 0;  // cold
    } else {
        m2 = 0;
    }
    u64 v6 = At<u64>(v3, 0x38);
    u32 m4;
    if (v6 == 0) {
        m4 = At<u64>(v3, 0x40) == 0;  // warm 1
    } else {
        m4 = 0;
    }
    u64 v8 = At<u64>(v3, 0x48);
    u32 m6;
    if (v8 == 0) {
        m6 = At<u64>(v3, 0x50) == 0;  // warm 1
    } else {
        m6 = 0;
    }
    u64 v10 = At<u64>(r1, 0x10);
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
                u8* v11 = (u8*)self->mUnk30;
                u64 v12 = At<u64>(r2, 0);
                u64 v13 = At<u64>(v11, 0x28);
                u32 m10;
                if (v12 == v13) {
                    u64 v14 = At<u64>(r2, 0x8);  // warm 1
                    u64 v15 = At<u64>(v11, 0x30);  // warm 1
                    u32 m8;  // warm 1
                    if (v14 != v15) {  // warm 1
                        m8 = 0;  // warm 1
                    } else {
                        self->mUnkF0 = At<u32>(l0, 0x18);  // warm 1
                        m8 = 1;  // warm 1
                    }
                    m10 = m8;  // warm 1
                } else {
                    m10 = 0;
                }
                m13 = m10;
            } else {
                m13 = 1;
            }
            u32 m19;
            if ((((u32)l2 >> 0) & 1) != 0) {
                m19 = 1;
            } else {
                u8* v17 = (u8*)self->mUnk30;
                u64 v18 = At<u64>(r2, 0);
                u64 v19 = At<u64>(v17, 0x38);
                u32 m16;
                if (v18 == v19) {
                    u64 v20 = At<u64>(r2, 0x8);  // warm 1
                    u64 v21 = At<u64>(v17, 0x40);  // warm 1
                    u32 m14;  // warm 1
                    if (v20 != v21) {  // warm 1
                        m14 = 0;  // warm 1
                    } else {
                        self->mUnkF4 = At<u32>(l0, 0x18);  // warm 1
                        m14 = 1;  // warm 1
                    }
                    m16 = m14;  // warm 1
                } else {
                    m16 = 0;
                }
                m19 = m16;
            }
            if ((((u32)l3 >> 0) & 1) != 0) {
                if ((((m13 & m19) >> 0) & 1) != 0) {
                    m20 = r2;
                    break;
                } else {
                    u64 v23 = At<u64>(l0, 0xD0);
                    if (v23 == 0) {
                        m20 = r2;
                        break;
                    }
                    u64 nl0 = v23;
                    u64 nl1 = (u64)m13;
                    u64 nl2 = (u64)m19;
                    u64 nl3 = 1;
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    l3 = nl3;
                }
            } else {
                u8* v24 = (u8*)self->mUnk30;
                if (At<u64>(r2, 0) == At<u64>(v24, 0x48)) {
                    if (At<u64>(r2, 0x8) != At<u64>(v24, 0x50)) {  // warm 1
                        u64 v29 = At<u64>(l0, 0xD0);  // warm 1
                        if (v29 != 0) {  // warm 1
                            u64 nl0 = v29;  // warm 1
                            u64 nl1 = (u64)m13;  // warm 1
                            u64 nl2 = (u64)m19;  // warm 1
                            u64 nl3 = 0;  // warm 1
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
                        self->mUnkF8 = At<u32>(l0, 0x18);  // warm 1
                        if ((((m13 & m19) >> 0) & 1) != 0) {  // warm 1
                            m20 = r2;  // warm 1
                            break;
                        } else {
                            u64 v31 = At<u64>(l0, 0xD0);  // warm 1
                            if (v31 == 0) {  // warm 1
                                m20 = r2;  // warm 1
                                break;
                            }
                            u64 nl0 = v31;  // warm 1
                            u64 nl1 = (u64)m13;  // warm 1
                            u64 nl2 = (u64)m19;  // warm 1
                            u64 nl3 = 1;  // warm 1
                            l0 = nl0;  // warm 1
                            l1 = nl1;  // warm 1
                            l2 = nl2;  // warm 1
                            l3 = nl3;  // warm 1
                        }
                    }
                } else {
                    u64 v32 = At<u64>(l0, 0xD0);
                    if (v32 == 0) {
                        m20 = r2;
                        break;
                    }
                    u64 nl0 = v32;
                    u64 nl1 = (u64)m13;
                    u64 nl2 = (u64)m19;
                    u64 nl3 = 0;
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    l3 = nl3;
                }
            }
        }
        m27 = m20;
    }
    return m27;
}
