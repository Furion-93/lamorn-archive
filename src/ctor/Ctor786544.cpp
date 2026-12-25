// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71017C3980[] __asm__("g_71017C3980");
extern u8 G_71017DEED8[] __asm__("g_71017DEED8");
extern u8 G_7101822E08[] __asm__("g_7101822E08") __attribute__((aligned(8)));
Pair2 Fn_71005C4944(void*, u64, u64) __asm__("Fn_71005C4944");
Pair2 Fn_71005C4954(void*) __asm__("Fn_71005C4954");
Pair2 Fn_FindEntry50B01C(void*) __asm__("_Z15FindEntry50B01CP11Query50B01C");
Pair2 Fn_FireConnection(void*, u64, u64, void*, u64) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");
void Fn_IdObj786834_C1Ev(void*) __asm__("_ZN11IdObj786834C1Ev");
void Fn_SendStateWithArgs(void*, u64, u64, u64, void*) __asm__("_Z17SendStateWithArgsP16CEntityComponent7StateIdP12StateContextP10SenderInfoP14ConnectionArgs");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj786544 {
    u8 mPad0[0x40];
    u64 mUnk40;  // 0x40
    u32 mUnk48;  // 0x48
};

void Fn_7100786544(Obj786544* self, u64 a1, u64 a2) __asm__("Fn_7100786544");

// 0x7100786544
void Fn_7100786544(Obj786544* self, u64 a1, u64 a2) {
    alignas(16) u8 frame[0xC0];
    Fn_IdObj786834_C1Ev((frame + 0x40));
    u64 v0 = At<u64>(self, 0x38);
    u64 v1 = self->mUnk40;
    At<u64>(frame, 0x48) = v0;
    At<u64>(frame, 0x50) = v1;
    u32 v2 = self->mUnk48;
    At<u32>(frame, 0x58) = v2;
    u64 r1 = Fn__ZnwmPKcPv(0x30, G_71013B3A56, 0x0);
    At<u32>((void*)r1, 0x8) = 0x1;
    At<void*>((void*)r1, 0x0) = G_71017C3980;
    At<void*>((void*)r1, 0x10) = G_71017DEED8;
    u32 v3 = At<u32>(frame, 0x58);
    u64 v4 = At<u64>(frame, 0x48);
    u64 v5 = At<u64>(frame, 0x50);
    At<void*>(frame, 0x30) = (u8*)r1 + 0x10;
    At<u64>(frame, 0x38) = r1;
    At<u32>((void*)r1, 0x28) = v3;
    At<u64>((void*)r1, 0x18) = v4;
    At<u64>((void*)r1, 0x20) = v5;
    u64 v6 = At<u64>(G_7101822E08, 0);
    __atomic_add_fetch((u32*)((u8*)v6 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    ReleaseRef((void*)v6);
    Pair2 p3 = Fn_71005C4944(self, 0x8C3A1CC9, 0xA62A133D);
    u64 r3 = p3.x;
    u64 y3 = p3.y;
    At<u64>(frame, 0x20) = r3;
    At<u64>(frame, 0x28) = y3;
    Pair2 p4 = Fn_FindEntry50B01C((frame + 0x20));
    u64 r4 = p4.x;
    u64 y4 = p4.y;
    Pair2 p5 = Fn_71005C4954((frame + 0x20));
    u64 y5 = p5.y;
    if ((u8*)y4 == (u8*)y5) {
        Fn_SendStateWithArgs(self, 0xAE0ED171, a1, a2, (frame + 0x30));  // warm 1
    } else {
        u64 m40;
        u64 l1 = y4;
        u64 l2 = 0x0;
        for (;;) {
            u64 v9 = At<u64>((void*)l1, 0x20);
            u32 v10 = At<u32>(self, 0x38);
            u32 v11 = At<u32>((void*)v9, 0x8);
            u64 m21;
            if (v11 == v10) {
                u64 v12 = At<u64>((void*)l1, 0x30);  // warm 300
                void* m9;  // warm 300
                if (v12 != 0) {  // warm 300
                    u64 v13 = At<u64>(frame, 0x30);  // warm 300
                    u64 v14 = At<u64>((void*)v13, 0x0);  // warm 300
                    u64 v15 = At<u64>((void*)v14, 0x10);  // warm 300
                    u64 r7 = ((u64 (*)(u64))v15)(v13);  // warm 300
                    u64 v16 = At<u64>((void*)l1, 0x30);  // warm 300
                    u64 v17 = At<u64>((void*)v16, 0x0);  // warm 300
                    u64 v18 = At<u64>((void*)v17, 0x10);  // warm 300
                    u64 r8 = ((u64 (*)(u64))v18)(v16);  // warm 300
                    void* m6;  // warm 300
                    if ((u32)r7 != (u32)r8) {  // warm 300
                        At<u64>(frame, 0x10) = 0x0;  // warm 300
                        At<u64>(frame, 0x18) = v6;  // warm 300
                        m6 = (u8*)v6 + 0x8;  // warm 300
                    } else {  // warm 300
                        u64 v19 = At<u64>(frame, 0x38);  // warm 300
                        At<u64>(frame, 0x10) = v13;  // warm 300
                        At<u64>(frame, 0x18) = v19;  // warm 300
                        m6 = (u8*)v19 + 0x8;  // warm 300
                    }
                    m9 = m6;  // warm 300
                } else {  // warm 300
                    At<u64>(frame, 0x10) = 0x0;  // warm 300
                    At<u64>(frame, 0x18) = v6;  // warm 300
                    m9 = (u8*)v6 + 0x8;  // warm 300
                }
                __atomic_add_fetch((u32*)((u8*)m9), 0x1u, __ATOMIC_ACQ_REL);  // warm 300
                Pair2 p9 = Fn_FireConnection(self, a1, l1, (frame + 0x10), a2);  // warm 300
                u64 y9 = p9.y;  // warm 300
                u64 v20 = At<u64>(frame, 0x18);  // warm 300
                u32 m13;  // warm 300
                u32 t13 = __atomic_sub_fetch((u32*)((u8*)v20 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 300
                m13 = t13;  // warm 300
                if ((s32)m13 <= (s32)0x0u) {  // warm 300
                    u64 v21 = At<u64>(frame, 0x18);  // warm 300
                    u64 v22 = At<u64>((void*)v21, 0x0);  // warm 300
                    u64 v23 = At<u64>((void*)v22, 0x8);  // warm 300
                    Pair2 p10 = ((Pair2 (*)(u64))v23)(v21);  // warm 300
                    u64 y10 = p10.y;  // warm 300
                }
                m21 = 0x1;  // warm 300
            } else {
                m21 = l2;
            }
            u64 v24 = At<u64>((void*)r4, 0x0);
            u64 v25 = At<u64>((void*)v24, 0x18);
            u64 v26 = (u64)(s32)At<u32>((void*)v24, 0x10);
            u64 t16 = (u64)(v25 + (v26 << 6));
            u32 v27 = At<u32>((void*)r4, 0x8);
            u64 m36;
            if (v27 == 0) {
                u64 m29;  // warm 1
                if ((u8*)((u64)l1 + 0x40) == (u8*)t16) {  // warm 1
                    m29 = (u64)((u64)l1 + 0x40);  // warm 1
                } else {
                    u32 v28 = At<u32>((void*)r4, 0xC);  // warm 1
                    At<u32>(frame, 0xC) = v28;  // warm 1
                    u64 m26;  // warm 1
                    u64 l4 = (u64)((u64)l1 + 0x40);  // warm 1
                    for (;;) {  // warm 1
                        u64 v29 = At<u64>((void*)l4, 0x20);  // warm 1
                        u64 m22;  // warm 1
                        if (v29 == 0) {  // warm 1
                            m22 = v29;  // warm 1
                        } else {
                            u64 v30 = At<u64>((void*)v29, 0x0);  // warm 1
                            u64 v31 = At<u64>((void*)v30, 0x10);  // warm 1
                            Pair2 p11 = ((Pair2 (*)(u64))v31)(v29);  // warm 1
                            u64 r11 = p11.x;  // warm 1
                            u64 y11 = p11.y;  // warm 1
                            m22 = r11;  // warm 1
                        }
                        u32 v32 = At<u32>(frame, 0xC);  // warm 1
                        if (v32 == (u32)m22) {  // warm 1
                            m26 = l4;  // warm 1
                            break;
                        } else {
                            if ((u8*)((u64)l4 + 0x40) != (u8*)t16) {  // warm 1
                                u64 nl4 = (u64)((u64)l4 + 0x40);  // warm 1
                                l4 = nl4;  // warm 1
                                continue;
                            } else {
                                m26 = t16;  // warm 1
                                break;
                            }
                        }
                    }
                    m29 = m26;  // warm 1
                }
                m36 = m29;  // warm 1
            } else {
                u64 m33;
                if ((u8*)((u64)l1 + 0x40) == (u8*)t16) {
                    m33 = (u64)((u64)l1 + 0x40);
                } else {
                    u64 m31;
                    u64 l5 = (u64)((u64)l1 + 0x40);
                    for (;;) {
                        u32 v33 = At<u32>((void*)l5, 0x0);
                        if (v27 == v33) {
                            m31 = l5;
                            break;
                        } else {
                            if ((u8*)((u64)l5 + 0x40) != (u8*)t16) {
                                l5 = (u64)((u64)l5 + 0x40);
                                continue;
                            } else {
                                m31 = t16;
                                break;
                            }
                        }
                    }
                    m33 = m31;
                }
                m36 = m33;
            }
            if ((u8*)m36 != (u8*)y5) {
                u64 nl1 = m36;
                u64 nl2 = m21;
                l1 = nl1;
                l2 = nl2;
                continue;
            } else {
                m40 = m21;
                break;
            }
        }
        if ((((u32)m40 >> 0) & 1) == 0) {
            Fn_SendStateWithArgs(self, 0xAE0ED171, a1, a2, (frame + 0x30));  // warm 1
        }
    }
    ReleaseRefAt((u8*)frame + 0x38);
}
