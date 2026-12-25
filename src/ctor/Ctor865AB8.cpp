// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_71017BE490[] __asm__("g_71017BE490");
void Fn_Record3DB598_C1ERKS_(void*, u64) __asm__("_ZN12Record3DB598C1ERKS_");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj865AB8 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x10];
    u64 mUnk20;  // 0x20
};

u32 Fn_7100865AB8(Obj865AB8* self, u64 a1, u8* a2, u8* a3) __asm__("Fn_7100865AB8");

// 0x7100865AB8
u32 Fn_7100865AB8(Obj865AB8* self, u64 a1, u8* a2, u8* a3) {
    alignas(8) u8 frame[0x1E0];
    u32 v0 = (u32)At<u8>(a2, 0x1C);
    u32 t0 = (u32)(v0 & 0xF8u);
    u64 m48;
    if (t0 != 0xD8u) {
        m48 = 0x0;  // cold
    } else {
        u64 v1 = At<u64>(a3, 0x0);
        u64 v2 = At<u64>((void*)v1, 0x18);
        u64 r0 = ((u64 (*)(void*))v2)(a3);
        u64 m41;
        if (r0 == 0) {
            m41 = r0;
        } else {
            u64 v3 = self->mUnk08;
            u32 v4 = (u32)At<u8>((void*)v3, 0x22);
            u64 m35;
            if (v4 == 0) {
                u64 v5 = At<u64>(a3, 0x0);
                u64 v6 = At<u64>((void*)v5, 0x18);
                u64 r1 = ((u64 (*)(void*))v6)(a3);
                u64 v7 = At<u64>((void*)r1, 0x0);
                u64 m10;
                if (v7 != 0) {
                    u64 v8 = At<u64>(a3, 0x0);  // warm 1
                    u64 v9 = At<u64>((void*)v8, 0x18);  // warm 1
                    u64 r2 = ((u64 (*)(void*))v9)(a3);  // warm 1
                    u64 v10 = At<u64>((void*)r2, 0x0);  // warm 1
                    u32 v11 = At<u32>(a2, 0x18);  // warm 1
                    u32 v12 = At<u32>((void*)v10, 0x18);  // warm 1
                    u64 m4;  // warm 1
                    if (v12 != v11) {  // warm 1
                        u64 v13 = At<u64>(a3, 0x0);  // warm 1
                        u64 v14 = At<u64>((void*)v13, 0x10);  // warm 1
                        u64 r3 = ((u64 (*)(void*))v14)(a3);  // warm 1
                        u64 v15 = At<u64>(a3, 0x0);  // warm 1
                        u64 v16 = At<u64>((void*)v15, 0x18);  // warm 1
                        u64 r4 = ((u64 (*)(void*))v16)(a3);  // warm 1
                        u64 v17 = At<u64>(a2, 0x38);  // warm 1
                        At<u32>(frame, 0x28) = 0x0;  // warm 1
                        At<u64>(frame, 0x18) = 0x0;  // warm 1
                        At<u64>(frame, 0x20) = 0x0;  // warm 1
                        At<void*>(frame, 0x8) = a2;  // warm 1
                        At<u64>(frame, 0x10) = 0x0;  // warm 1
                        Fn_memcpy((frame + 0x40), v17, 0x30);  // warm 1
                        u32 v18 = At<u32>(a2, 0x18);  // warm 1
                        At<void*>(frame, 0x80) = G_71017BE490;  // warm 1
                        At<u64>(frame, 0x88) = r3;  // warm 1
                        At<u8>(frame, 0x70) = 0x1;  // warm 1
                        At<u8>(frame, 0x78) = 0x1;  // warm 1
                        At<u32>(frame, 0x74) = v18;  // warm 1
                        Fn_Record3DB598_C1ERKS_((frame + 0x90), r4);  // warm 1
                        u64 v19 = At<u64>(frame, 0x74);  // warm 1
                        At<u32>(frame, 0x128) = 0x0;  // warm 1
                        At<u64>(frame, 0x118) = 0x0;  // warm 1
                        At<u64>(frame, 0x120) = 0x0;  // warm 1
                        At<u64>(frame, 0x110) = 0x0;  // warm 1
                        At<u64>(frame, 0x174) = v19;  // warm 1
                        Fn_memcpy((frame + 0x140), (u64)(u64)(frame + 0x40), 0x30);  // warm 1
                        u64 v20 = self->mUnk20;  // warm 1
                        At<u8>(frame, 0x170) = 0x1;  // warm 1
                        u64 t1 = (u64)((((u64)(u64)((frame + 0x28)) > (u64)(u64)a2) ? (u64)(u64)((frame + 0x8)) <= (u64)(u64)a2 : 0) ? (u64)(u64)((frame + 0x130)) : (u64)(u64)a2);  // warm 1
                        At<u64>(frame, 0x108) = t1;  // warm 1
                        u64 v21 = At<u64>((void*)v20, 0x0);  // warm 1
                        u64 v22 = At<u64>((void*)v21, 0x20);  // warm 1
                        u64 r8 = ((u64 (*)(u64, u64, void*))v22)(v20, a1, (frame + 0x80));  // warm 1
                        m4 = r8;  // warm 1
                    } else {
                        m4 = 0x0;  // warm 1
                    }
                    m10 = m4;  // warm 1
                } else {
                    u64 v23 = At<u64>(a3, 0x0);
                    u64 v24 = At<u64>((void*)v23, 0x10);
                    u64 r9 = ((u64 (*)(void*))v24)(a3);
                    u64 v25 = At<u64>(a3, 0x0);
                    u64 v26 = At<u64>((void*)v25, 0x18);
                    u64 r10 = ((u64 (*)(void*))v26)(a3);
                    u64 v27 = At<u64>(a2, 0x38);
                    At<u32>(frame, 0x28) = 0x0;
                    At<u64>(frame, 0x18) = 0x0;
                    At<u64>(frame, 0x20) = 0x0;
                    At<void*>(frame, 0x8) = a2;
                    At<u64>(frame, 0x10) = 0x0;
                    Fn_memcpy((frame + 0x40), v27, 0x30);
                    u32 v28 = At<u32>(a2, 0x18);
                    At<void*>(frame, 0x80) = G_71017BE490;
                    At<u64>(frame, 0x88) = r9;
                    At<u8>(frame, 0x70) = 0x1;
                    At<u8>(frame, 0x78) = 0x1;
                    At<u32>(frame, 0x74) = v28;
                    Fn_Record3DB598_C1ERKS_((frame + 0x90), r10);
                    u64 v29 = At<u64>(frame, 0x74);
                    At<u32>(frame, 0x128) = 0x0;
                    At<u64>(frame, 0x118) = 0x0;
                    At<u64>(frame, 0x120) = 0x0;
                    At<u64>(frame, 0x110) = 0x0;
                    At<u64>(frame, 0x174) = v29;
                    Fn_memcpy((frame + 0x140), (u64)(u64)(frame + 0x40), 0x30);
                    u64 v30 = self->mUnk20;
                    At<u8>(frame, 0x170) = 0x1;
                    u64 t2 = (u64)((((u64)(u64)((frame + 0x28)) > (u64)(u64)a2) ? (u64)(u64)((frame + 0x8)) <= (u64)(u64)a2 : 0) ? (u64)(u64)((frame + 0x130)) : (u64)(u64)a2);
                    At<u64>(frame, 0x108) = t2;
                    u64 v31 = At<u64>((void*)v30, 0x0);
                    u64 v32 = At<u64>((void*)v31, 0x20);
                    u64 r14 = ((u64 (*)(u64, u64, void*))v32)(v30, a1, (frame + 0x80));
                    m10 = r14;
                }
                m35 = m10;
            } else {
                u64 v33 = At<u64>(a3, 0x0);
                u64 v34 = At<u64>((void*)v33, 0x10);
                u64 r15 = ((u64 (*)(void*))v34)(a3);
                u64 v35 = At<u64>((void*)r15, 0x20);
                void* m12;
                if (v35 != 0) {
                    m12 = (u8*)v35 + 0x18;  // warm 1
                } else {
                    m12 = G_71013CE3C0;
                }
                u32 v36 = At<u32>((void*)m12, 0x0);
                u32 v37 = At<u32>(a2, 0x18);
                u64 m29;
                if (v36 == v37) {
                    m29 = 0x0;  // warm 1
                } else {
                    u64 v38 = At<u64>(a3, 0x0);
                    u64 v39 = At<u64>((void*)v38, 0x18);
                    u64 r16 = ((u64 (*)(void*))v39)(a3);
                    u64 v40 = At<u64>((void*)r16, 0x0);
                    u64 m23;
                    if (v40 != 0) {
                        u64 v41 = At<u64>(a3, 0x0);  // warm 1
                        u64 v42 = At<u64>((void*)v41, 0x18);  // warm 1
                        u64 r17 = ((u64 (*)(void*))v42)(a3);  // warm 1
                        u64 v43 = At<u64>((void*)r17, 0x0);  // warm 1
                        u32 v44 = At<u32>(a2, 0x18);  // warm 1
                        u32 v45 = At<u32>((void*)v43, 0x18);  // warm 1
                        u64 m17;  // warm 1
                        if (v45 != v44) {  // warm 1
                            u64 v46 = At<u64>(a3, 0x0);  // warm 1
                            u64 v47 = At<u64>((void*)v46, 0x10);  // warm 1
                            u64 r18 = ((u64 (*)(void*))v47)(a3);  // warm 1
                            u64 v48 = At<u64>(a3, 0x0);  // warm 1
                            u64 v49 = At<u64>((void*)v48, 0x18);  // warm 1
                            u64 r19 = ((u64 (*)(void*))v49)(a3);  // warm 1
                            u64 v50 = At<u64>(a2, 0x38);  // warm 1
                            At<u32>(frame, 0x28) = 0x0;  // warm 1
                            At<u64>(frame, 0x18) = 0x0;  // warm 1
                            At<u64>(frame, 0x20) = 0x0;  // warm 1
                            At<void*>(frame, 0x8) = a2;  // warm 1
                            At<u64>(frame, 0x10) = 0x0;  // warm 1
                            Fn_memcpy((frame + 0x40), v50, 0x30);  // warm 1
                            u32 v51 = At<u32>(a2, 0x18);  // warm 1
                            At<void*>(frame, 0x80) = G_71017BE490;  // warm 1
                            At<u64>(frame, 0x88) = r18;  // warm 1
                            At<u8>(frame, 0x70) = 0x1;  // warm 1
                            At<u8>(frame, 0x78) = 0x1;  // warm 1
                            At<u32>(frame, 0x74) = v51;  // warm 1
                            Fn_Record3DB598_C1ERKS_((frame + 0x90), r19);  // warm 1
                            u64 v52 = At<u64>(frame, 0x74);  // warm 1
                            At<u32>(frame, 0x128) = 0x0;  // warm 1
                            At<u64>(frame, 0x118) = 0x0;  // warm 1
                            At<u64>(frame, 0x120) = 0x0;  // warm 1
                            At<u64>(frame, 0x110) = 0x0;  // warm 1
                            At<u64>(frame, 0x174) = v52;  // warm 1
                            Fn_memcpy((frame + 0x140), (u64)(u64)(frame + 0x40), 0x30);  // warm 1
                            u64 v53 = self->mUnk20;  // warm 1
                            At<u8>(frame, 0x170) = 0x1;  // warm 1
                            u64 t3 = (u64)((((u64)(u64)((frame + 0x28)) > (u64)(u64)a2) ? (u64)(u64)((frame + 0x8)) <= (u64)(u64)a2 : 0) ? (u64)(u64)((frame + 0x130)) : (u64)(u64)a2);  // warm 1
                            At<u64>(frame, 0x108) = t3;  // warm 1
                            u64 v54 = At<u64>((void*)v53, 0x0);  // warm 1
                            u64 v55 = At<u64>((void*)v54, 0x20);  // warm 1
                            u64 r23 = ((u64 (*)(u64, u64, void*))v55)(v53, a1, (frame + 0x80));  // warm 1
                            m17 = r23;  // warm 1
                        } else {
                            m17 = 0x0;  // warm 1
                        }
                        m23 = m17;  // warm 1
                    } else {
                        u64 v56 = At<u64>(a3, 0x0);
                        u64 v57 = At<u64>((void*)v56, 0x10);
                        u64 r24 = ((u64 (*)(void*))v57)(a3);
                        u64 v58 = At<u64>(a3, 0x0);
                        u64 v59 = At<u64>((void*)v58, 0x18);
                        u64 r25 = ((u64 (*)(void*))v59)(a3);
                        u64 v60 = At<u64>(a2, 0x38);
                        At<u32>(frame, 0x28) = 0x0;
                        At<u64>(frame, 0x18) = 0x0;
                        At<u64>(frame, 0x20) = 0x0;
                        At<void*>(frame, 0x8) = a2;
                        At<u64>(frame, 0x10) = 0x0;
                        Fn_memcpy((frame + 0x40), v60, 0x30);
                        u32 v61 = At<u32>(a2, 0x18);
                        At<void*>(frame, 0x80) = G_71017BE490;
                        At<u64>(frame, 0x88) = r24;
                        At<u8>(frame, 0x70) = 0x1;
                        At<u8>(frame, 0x78) = 0x1;
                        At<u32>(frame, 0x74) = v61;
                        Fn_Record3DB598_C1ERKS_((frame + 0x90), r25);
                        u64 v62 = At<u64>(frame, 0x74);
                        At<u32>(frame, 0x128) = 0x0;
                        At<u64>(frame, 0x118) = 0x0;
                        At<u64>(frame, 0x120) = 0x0;
                        At<u64>(frame, 0x110) = 0x0;
                        At<u64>(frame, 0x174) = v62;
                        Fn_memcpy((frame + 0x140), (u64)(u64)(frame + 0x40), 0x30);
                        u64 v63 = self->mUnk20;
                        At<u8>(frame, 0x170) = 0x1;
                        u64 t4 = (u64)((((u64)(u64)((frame + 0x28)) > (u64)(u64)a2) ? (u64)(u64)((frame + 0x8)) <= (u64)(u64)a2 : 0) ? (u64)(u64)((frame + 0x130)) : (u64)(u64)a2);
                        At<u64>(frame, 0x108) = t4;
                        u64 v64 = At<u64>((void*)v63, 0x0);
                        u64 v65 = At<u64>((void*)v64, 0x20);
                        u64 r29 = ((u64 (*)(u64, u64, void*))v65)(v63, a1, (frame + 0x80));
                        m23 = r29;
                    }
                    m29 = m23;
                }
                m35 = m29;
            }
            m41 = m35;
        }
        m48 = m41;
    }
    u32 t5 = (u32)((u32)m48 & 0x1u);
    return t5;
}
