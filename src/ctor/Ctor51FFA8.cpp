// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_710042FD18(void*, void*) __asm__("Fn_710042FD18");
u64 Fn_71005072C4(void*, void*) __asm__("Fn_71005072C4");
u64 Fn_7100507A34(void*, void*) __asm__("Fn_7100507A34");
u64 Fn_7100520400(u64, void*, u32) __asm__("Fn_7100520400");
u64 Fn_7100520C00(void*, void*, void*) __asm__("Fn_7100520C00");
u64 Fn_7100520D10(void*, void*) __asm__("Fn_7100520D10");
u64 Fn_7100524514(u64, void*, u32) __asm__("Fn_7100524514");
u64 Fn_ActivateObject3C29A0(void*, void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Fn_Node55868C_ClearPending(void*, void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct Obj51FFA8 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x9A8];
    u32 mUnk9D0;  // 0x9D0
    u32 mUnk9D4;  // 0x9D4
    u8 mPad9D8[0x4];
    u32 mUnk9DC;  // 0x9DC
    u32 mUnk9E0;  // 0x9E0
    u8 mPad9E4[0x4];
    u32 mUnk9E8;  // 0x9E8
    u32 mUnk9EC;  // 0x9EC
    u8 mPad9F0[0x4];
    u32 mUnk9F4;  // 0x9F4
    u32 mUnk9F8;  // 0x9F8
    u8 mPad9FC[0x4];
    u32 mUnkA00;  // 0xA00
    u32 mUnkA04;  // 0xA04
};

void Init51FFA8(Obj51FFA8* self, u8* a1, u8* a2);

// 0x710051FFA8
void Init51FFA8(Obj51FFA8* self, u8* a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    switch (v0) {
        case 0xE4F4E7AA:  // cold
            Fn_7100520C00(self, a1, (u8*)a2 + 0x8);  // cold
            return;  // cold
        case 0x6B75F552: {  // cold
            u32 v4 = (u32)self->mUnk1C;  // cold
            u32 t2 = (u32)(v4 & 0xF8u);  // cold
            if (t2 != 0xD8u) {  // cold
                return;  // cold
            } else {  // cold
                Fn_7100520D10(self, a1);  // cold
                return;  // cold
            }  // cold
        }  // cold
        case 0x41435456:  // 'ACTV'  // cold
            Fn_7100507A34(self, a1);  // cold
            return;  // cold
        case 0x49435456:  // 'ICTV'  // cold
            Fn_71005072C4(self, a1);  // cold
            return;  // cold
        case 0x3BC88862: {  // cold
            u32 v1 = (u32)self->mUnk1C;  // cold
            u32 t0 = (u32)(v1 & 0xF8u);  // cold
            if (t0 != 0xD8u) {  // cold
                return;  // cold
            } else {  // cold
                u64 t1 = (u64)(a1) + 0x6F0298ull;  // cold
                u64 v2 = At<u64>((void*)t1, 0x0);  // cold
                u64 v3 = At<u64>((void*)v2, 0x8);  // cold
                Fn_7100524514(v3, a1, 0x0);  // cold
                return;  // cold
            }  // cold
        }  // cold
        case 0x41434D50:  // 'ACMP'  // cold
            Fn_ActivateObject3C29A0(self, a1);  // cold
            return;  // cold
        case 0xCDC00D72: {  // cold
            u32 v5 = (u32)self->mUnk1C;  // cold
            u32 t3 = (u32)(v5 & 0xF8u);  // cold
            if (t3 != 0xD8u) {  // cold
                return;  // cold
            } else {  // cold
                u64 t4 = (u64)(a1) + 0x6F0298ull;  // cold
                u64 v6 = At<u64>((void*)t4, 0x0);  // cold
                u64 v7 = At<u64>((void*)v6, 0x8);  // cold
                Fn_7100524514(v7, a1, 0x1);  // cold
                return;  // cold
            }  // cold
        }  // cold
        case 0x49434D50:  // 'ICMP'  // cold
            Fn_Node55868C_ClearPending(self, a1);  // cold
            return;  // cold
        case 0x5844454C: {  // 'XDEL'
            u64 v8 = self->mUnk20;
            u32 v9 = (u32)At<u8>((void*)v8, 0x1C);
            u32 t5 = (u32)(v9 & 0xF8u);
            u32 m20;
            void* m19;
            u64 m17;
            if (t5 != 0xD8u) {
                m20 = v9;
                m19 = a1;
                m17 = (u64)(u64)self;
            } else {
                u32 v10 = self->mUnk9D0;
                void* m12;
                u64 m10;
                if ((u32)(v10 + 0x1u) != 0) {
                    u32 v11 = self->mUnk9D4;
                    u64 t6 = (u64)(a1) + 0x6F0298ull;
                    u64 v12 = At<u64>((void*)t6, 0x0);
                    u64 v13 = At<u64>((void*)v12, 0x8);
                    u64 m4;
                    if (v11 == 0) {
                        u64 v14 = At<u64>((void*)v13, 0x1A0);
                        u64 r11 = Fn_7100520400(v14, a1, (u64)v10);
                        m4 = r11;
                    } else {
                        u64 v15 = At<u64>((void*)v13, 0x1C8);
                        u64 v16 = At<u64>((void*)v15, 0x0);
                        u64 v17 = At<u64>((void*)v16, 0x18);
                        u64 r12 = ((u64 (*)(u64))v17)(v15);
                        u64 v18 = At<u64>((void*)r12, 0x0);
                        u64 v19 = At<u64>((void*)v18, 0x18);
                        u64 r13 = ((u64 (*)(u64, void*, u32))v19)(r12, a1, (u64)v10);
                        m4 = r13;
                    }
                    m12 = a1;
                    m10 = m4;
                } else {
                    m12 = a1;
                    m10 = (u64)(u64)self;
                }
                u64 v20 = self->mUnk20;
                self->mUnk9D0 = 0xFFFFFFFF;
                u32 v21 = (u32)At<u8>((void*)v20, 0x1C);
                m20 = v21;
                m19 = m12;
                m17 = m10;
            }
            u32 t7 = (u32)(m20 & 0xF8u);
            u32 m39;
            u64 m37;
            if (t7 != 0xD8u) {
                m39 = m20;
                m37 = m17;
            } else {
                u32 v22 = self->mUnk9DC;
                u64 m31;
                if ((u32)(v22 + 0x1u) != 0) {
                    u32 v23 = self->mUnk9E0;
                    u64 t8 = (u64)((u8*)m19) + 0x6F0298ull;
                    u64 v24 = At<u64>((void*)t8, 0x0);
                    u64 v25 = At<u64>((void*)v24, 0x8);
                    u64 m25;
                    if (v23 == 0) {
                        u64 v26 = At<u64>((void*)v25, 0x1A0);
                        u64 r14 = Fn_7100520400(v26, m19, (u64)v22);
                        m25 = r14;
                    } else {
                        u64 v27 = At<u64>((void*)v25, 0x1C8);
                        u64 v28 = At<u64>((void*)v27, 0x0);
                        u64 v29 = At<u64>((void*)v28, 0x18);
                        u64 r15 = ((u64 (*)(u64))v29)(v27);
                        u64 v30 = At<u64>((void*)r15, 0x0);
                        u64 v31 = At<u64>((void*)v30, 0x18);
                        u64 r16 = ((u64 (*)(u64, void*, u32))v31)(r15, m19, (u64)v22);
                        m25 = r16;
                    }
                    m31 = m25;
                } else {
                    m31 = m17;
                }
                u64 v32 = self->mUnk20;
                self->mUnk9DC = 0xFFFFFFFF;
                u32 v33 = (u32)At<u8>((void*)v32, 0x1C);
                m39 = v33;
                m37 = m31;
            }
            u32 t9 = (u32)(m39 & 0xF8u);
            u32 m58;
            u64 m56;
            if (t9 != 0xD8u) {
                m58 = m39;
                m56 = m37;
            } else {
                u32 v34 = self->mUnk9E8;
                u64 m50;
                if ((u32)(v34 + 0x1u) != 0) {
                    u32 v35 = self->mUnk9EC;
                    u64 t10 = (u64)((u8*)m19) + 0x6F0298ull;
                    u64 v36 = At<u64>((void*)t10, 0x0);
                    u64 v37 = At<u64>((void*)v36, 0x8);
                    u64 m44;
                    if (v35 == 0) {
                        u64 v38 = At<u64>((void*)v37, 0x1A0);
                        u64 r17 = Fn_7100520400(v38, m19, (u64)v34);
                        m44 = r17;
                    } else {
                        u64 v39 = At<u64>((void*)v37, 0x1C8);
                        u64 v40 = At<u64>((void*)v39, 0x0);
                        u64 v41 = At<u64>((void*)v40, 0x18);
                        u64 r18 = ((u64 (*)(u64))v41)(v39);
                        u64 v42 = At<u64>((void*)r18, 0x0);
                        u64 v43 = At<u64>((void*)v42, 0x18);
                        u64 r19 = ((u64 (*)(u64, void*, u32))v43)(r18, m19, (u64)v34);
                        m44 = r19;
                    }
                    m50 = m44;
                } else {
                    m50 = m37;
                }
                u64 v44 = self->mUnk20;
                self->mUnk9E8 = 0xFFFFFFFF;
                u32 v45 = (u32)At<u8>((void*)v44, 0x1C);
                m58 = v45;
                m56 = m50;
            }
            u32 t11 = (u32)(m58 & 0xF8u);
            u32 m77;
            u64 m75;
            if (t11 != 0xD8u) {
                m77 = m58;
                m75 = m56;
            } else {
                u32 v46 = self->mUnk9F4;
                u64 m69;
                if ((u32)(v46 + 0x1u) != 0) {
                    u32 v47 = self->mUnk9F8;
                    u64 t12 = (u64)((u8*)m19) + 0x6F0298ull;
                    u64 v48 = At<u64>((void*)t12, 0x0);
                    u64 v49 = At<u64>((void*)v48, 0x8);
                    u64 m63;
                    if (v47 == 0) {
                        u64 v50 = At<u64>((void*)v49, 0x1A0);
                        u64 r20 = Fn_7100520400(v50, m19, (u64)v46);
                        m63 = r20;
                    } else {
                        u64 v51 = At<u64>((void*)v49, 0x1C8);
                        u64 v52 = At<u64>((void*)v51, 0x0);
                        u64 v53 = At<u64>((void*)v52, 0x18);
                        u64 r21 = ((u64 (*)(u64))v53)(v51);
                        u64 v54 = At<u64>((void*)r21, 0x0);
                        u64 v55 = At<u64>((void*)v54, 0x18);
                        u64 r22 = ((u64 (*)(u64, void*, u32))v55)(r21, m19, (u64)v46);
                        m63 = r22;
                    }
                    m69 = m63;
                } else {
                    m69 = m56;
                }
                u64 v56 = self->mUnk20;
                self->mUnk9F4 = 0xFFFFFFFF;
                u32 v57 = (u32)At<u8>((void*)v56, 0x1C);
                m77 = v57;
                m75 = m69;
            }
            u32 t13 = (u32)(m77 & 0xF8u);
            u64 m94;
            if (t13 != 0xD8u) {
                m94 = m75;
            } else {
                u32 v58 = self->mUnkA00;
                u64 m88;
                if ((u32)(v58 + 0x1u) != 0) {
                    u32 v59 = self->mUnkA04;
                    u64 t14 = (u64)((u8*)m19) + 0x6F0298ull;
                    u64 v60 = At<u64>((void*)t14, 0x0);
                    u64 v61 = At<u64>((void*)v60, 0x8);
                    u64 m82;
                    if (v59 == 0) {
                        u64 v62 = At<u64>((void*)v61, 0x1A0);
                        u64 r23 = Fn_7100520400(v62, m19, (u64)v58);
                        m82 = r23;
                    } else {
                        u64 v63 = At<u64>((void*)v61, 0x1C8);
                        u64 v64 = At<u64>((void*)v63, 0x0);
                        u64 v65 = At<u64>((void*)v64, 0x18);
                        u64 r24 = ((u64 (*)(u64))v65)(v63);
                        u64 v66 = At<u64>((void*)r24, 0x0);
                        u64 v67 = At<u64>((void*)v66, 0x18);
                        u64 r25 = ((u64 (*)(u64, void*, u32))v67)(r24, m19, (u64)v58);
                        m82 = r25;
                    }
                    m88 = m82;
                } else {
                    m88 = m75;
                }
                self->mUnkA00 = 0xFFFFFFFF;
                m94 = m88;
            }
            return;
        }
        default:  // cold
            Fn_710042FD18(self, a1);  // cold
            return;  // cold
    }
}
