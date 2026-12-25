// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

bool Fn_710076645C(u64, void*) __asm__("Fn_710076645C");
bool Fn_7100F76660(u64, void*) __asm__("Fn_7100F76660");
u64 Fn_FindEntity1B7B20(void*, void*) __asm__("_Z16FindEntity1B7B20RK8ParamSetP11EntityWorld");
u64 Fn_FindEntity35F740(void*, void*) __asm__("_Z16FindEntity35F740RK8ParamSetP11EntityWorld");
u64 Fn_FindEntity6385F4(void*, void*) __asm__("_Z16FindEntity6385F4RK8ParamSetP11EntityWorld");
bool Fn_SlotOwner6DE320_IsActive(void*, u64) __asm__("_ZN15SlotOwner6DE3208IsActiveEPK13SlotObj6DE320");

struct Obj1CEE30 {
    u8 mData[1];
};

u32 Get1CEE30(Obj1CEE30* self, u8* a1);

// 0x71001CEE30
u32 Get1CEE30(Obj1CEE30* self, u8* a1) {
    u32 v0 = (u32)At<u8>(a1, 0x1C);
    u32 t0 = (u32)(v0 & 0xF8u);
    bool m83;
    if (t0 != 0xD8u) {
        m83 = 0x0;
    } else {
        u32 v1 = (u32)At<u16>(a1, 0x8C);
        bool m76;
        if (((v1 >> 8) & 1) != 0) {
            u64 r0 = Fn_FindEntity1B7B20(a1, self);
            bool m69;
            if (r0 == 0) {
                u64 r1 = Fn_FindEntity6385F4(a1, self);
                bool m27;
                if (r1 == 0) {
                    u64 r2 = Fn_FindEntity35F740(a1, self);
                    bool m6;
                    if (r2 == 0) {
                        m6 = 0x0;
                    } else {
                        bool r3 = Fn_7100F76660(r2, self);
                        bool t1 = !r3;
                        m6 = t1;
                    }
                    m27 = m6;
                } else {
                    bool r4 = Fn_710076645C(r1, self);
                    bool m20;
                    if (!r4) {
                        m20 = 0x0;
                    } else {
                        u64 r5 = Fn_FindEntity35F740(a1, self);
                        bool m13;
                        if (r5 == 0) {
                            m13 = 0x0;
                        } else {
                            bool r6 = Fn_7100F76660(r5, self);
                            bool t2 = !r6;
                            m13 = t2;
                        }
                        m20 = m13;
                    }
                    m27 = m20;
                }
                m69 = m27;
            } else {
                bool r7 = Fn_SlotOwner6DE320_IsActive(self, r0);
                bool m62;
                if (r7) {
                    m62 = 0x0;
                } else {
                    u64 r8 = Fn_FindEntity6385F4(a1, self);
                    bool m55;
                    if (r8 == 0) {
                        u64 r9 = Fn_FindEntity35F740(a1, self);
                        bool m34;
                        if (r9 == 0) {
                            m34 = 0x0;
                        } else {
                            bool r10 = Fn_7100F76660(r9, self);
                            bool t3 = !r10;
                            m34 = t3;
                        }
                        m55 = m34;
                    } else {
                        bool r11 = Fn_710076645C(r8, self);
                        bool m48;
                        if (!r11) {
                            m48 = 0x0;
                        } else {
                            u64 r12 = Fn_FindEntity35F740(a1, self);
                            bool m41;
                            if (r12 == 0) {
                                m41 = 0x0;
                            } else {
                                bool r13 = Fn_7100F76660(r12, self);
                                bool t4 = !r13;
                                m41 = t4;
                            }
                            m48 = m41;
                        }
                        m55 = m48;
                    }
                    m62 = m55;
                }
                m69 = m62;
            }
            m76 = m69;
        } else {
            m76 = 0x0;
        }
        m83 = m76;
    }
    u32 t5 = m83;
    return t5;
}
