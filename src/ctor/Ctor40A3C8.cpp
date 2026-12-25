// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj40A3C8 {
    u8 mPad0[0x34];
    u8 mUnk34;  // 0x34
    u8 mPad35[0x3];
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u8 mPad48[0x28];
    u64 mUnk70;  // 0x70
    u8 mPad78[0x30];
    u64 mUnkA8;  // 0xA8
    u64 mUnkB0;  // 0xB0
    u8 mPadB8[0x10];
    u64 mUnkC8;  // 0xC8
};

u32 Fn_710040A3C8(Obj40A3C8* self, u64 a1, u64 a2) __asm__("Fn_710040A3C8");

// 0x710040A3C8
u32 Fn_710040A3C8(Obj40A3C8* self, u64 a1, u64 a2) {
    alignas(4) u8 loc1C[0x44];
    u64 v0 = self->mUnkA8;
    u32 m106;
    if (v0 == 0) {
        m106 = 0x0;
    } else {
        u64 v1 = At<u64>((void*)v0, 0x0);
        u64 v2 = At<u64>((void*)v1, 0x20);
        u32 r0 = ((u32 (*)(u64))v2)(v0);
        if (!(r0 == 0)) {
            u64 l0 = 0x0;
            for (;;) {
                u64 v3 = self->mUnkA8;
                u64 v4 = At<u64>((void*)v3, 0x0);
                u64 v5 = At<u64>((void*)v4, 0x30);
                u32 r1 = ((u32 (*)(u64, u64))v5)(v3, (u64)(u32)l0);
                u32 t0 = (u32)(r1 - 0x2u);
                if (t0 >= 0x3u) {
                    if (r1 < 0x2u) {
                        u64 v6 = self->mUnkB0;
                        if (!(v6 == 0)) {
                            u64 v7 = self->mUnkA8;
                            u64 v8 = At<u64>((void*)v7, 0x0);
                            u64 v9 = At<u64>((void*)v8, 0x90);
                            bool r2 = ((bool (*)(u64))v9)(v7);
                            if (!r2) {
                                u64 v10 = At<u64>((void*)v6, 0x0);
                                u64 v11 = At<u64>((void*)v10, 0x30);
                                u64 r3 = ((u64 (*)(u64))v11)(v6);
                                if (!(r3 == 0)) {
                                    u32 v12 = (u32)self->mUnk34;
                                    At<u8>((void*)r3, 0x68) = (u8)v12;
                                    u64 v13 = self->mUnk38;
                                    At<u64>((void*)r3, 0x70) = v13;
                                    u64 v14 = self->mUnk40;
                                    At<u64>((void*)r3, 0x78) = v14;
                                    u64 v15 = self->mUnkA8;
                                    u64 v16 = At<u64>((void*)v15, 0x0);
                                    u64 v17 = At<u64>((void*)v16, 0x70);
                                    bool r4 = ((bool (*)(u64, u64, u64))v17)(v15, (u64)(u32)l0, r3);
                                    if (!(r4)) {
                                        u64 v18 = At<u64>((void*)v6, 0x0);
                                        u64 v19 = At<u64>((void*)v18, 0x38);
                                        ((void (*)(u64, u64))v19)(v6, r3);
                                    }
                                }
                            } else {
                                u64 v20 = self->mUnkA8;
                                u64 v21 = At<u64>((void*)v20, 0x0);
                                u64 v22 = At<u64>((void*)v21, 0x78);
                                u64 r6 = ((u64 (*)(u64, u64))v22)(v20, (u64)(u32)l0);
                                if (!(r6 == 0)) {
                                    u64 v23 = At<u64>((void*)v6, 0x0);
                                    u64 v24 = At<u64>((void*)v23, 0x38);
                                    ((void (*)(u64, u64))v24)(v6, r6);
                                }
                                u64 v25 = At<u64>((void*)v6, 0x0);
                                u64 v26 = At<u64>((void*)v25, 0x70);
                                bool r8 = ((bool (*)(u64))v26)(v6);
                                if (!(r8)) {
                                    u64 v27 = At<u64>((void*)v6, 0x0);
                                    u64 v28 = At<u64>((void*)v27, 0x48);
                                    ((void (*)(u64))v28)(v6);
                                }
                            }
                        }
                    }
                } else {
                    u64 v29 = self->mUnkC8;
                    if (!(v29 == 0)) {
                        u64 v30 = self->mUnkA8;
                        u64 v31 = At<u64>((void*)v30, 0x0);
                        u64 v32 = At<u64>((void*)v31, 0x90);
                        bool r10 = ((bool (*)(u64))v32)(v30);
                        if (!r10) {
                            u64 v33 = At<u64>((void*)v29, 0x0);
                            u64 v34 = At<u64>((void*)v33, 0x30);
                            u64 r11 = ((u64 (*)(u64))v34)(v29);
                            if (!(r11 == 0)) {
                                u32 v35 = (u32)self->mUnk34;
                                At<u8>((void*)r11, 0x68) = (u8)v35;
                                u64 v36 = self->mUnk38;
                                At<u64>((void*)r11, 0x70) = v36;
                                u64 v37 = self->mUnk40;
                                At<u64>((void*)r11, 0x78) = v37;
                                u64 v38 = self->mUnkA8;
                                u64 v39 = At<u64>((void*)v38, 0x0);
                                u64 v40 = At<u64>((void*)v39, 0x70);
                                bool r12 = ((bool (*)(u64, u64, u64))v40)(v38, (u64)(u32)l0, r11);
                                if (!(r12)) {
                                    u64 v41 = At<u64>((void*)v29, 0x0);
                                    u64 v42 = At<u64>((void*)v41, 0x38);
                                    ((void (*)(u64, u64))v42)(v29, r11);
                                }
                            }
                        } else {
                            u64 v43 = self->mUnkA8;
                            u64 v44 = At<u64>((void*)v43, 0x0);
                            u64 v45 = At<u64>((void*)v44, 0x78);
                            u64 r14 = ((u64 (*)(u64, u64))v45)(v43, (u64)(u32)l0);
                            if (!(r14 == 0)) {
                                u64 v46 = At<u64>((void*)v29, 0x0);
                                u64 v47 = At<u64>((void*)v46, 0x38);
                                ((void (*)(u64, u64))v47)(v29, r14);
                            }
                            u64 v48 = At<u64>((void*)v29, 0x0);
                            u64 v49 = At<u64>((void*)v48, 0x70);
                            bool r16 = ((bool (*)(u64))v49)(v29);
                            if (!(r16)) {
                                u64 v50 = At<u64>((void*)v29, 0x0);
                                u64 v51 = At<u64>((void*)v50, 0x48);
                                ((void (*)(u64))v51)(v29);
                            }
                        }
                    }
                }
                u32 t1 = (u32)((u32)l0 + 0x1u);
                if (r0 != t1) {
                    l0 = (u64)t1;
                    continue;
                } else {
                    break;
                }
            }
        }
        u64 v52 = self->mUnkA8;
        u64 t2 = (u64)((u64)a2 + (u64)a1);
        At<u32>(loc1C, 0x0) = 0xFFFFFFFF;
        u64 v53 = At<u64>((void*)v52, 0x0);
        u64 v54 = At<u64>((void*)v53, 0x80);
        u64 r18 = ((u64 (*)(u64, void*, u64))v54)(v52, (loc1C + 0x0), t2);
        u32 t3 = (u32)((r18 != 0x0ull) ? 1 : 0);
        if (!(r18 == 0)) {
            u64 v55 = At<u64>((void*)r18, 0x80);
            self->mUnk70 = v55;
            u64 v56 = self->mUnkA8;
            u32 v57 = At<u32>(loc1C, 0x0);
            u64 v58 = At<u64>((void*)v56, 0x0);
            u64 v59 = At<u64>((void*)v58, 0x30);
            u32 r19 = ((u32 (*)(u64, u32))v59)(v56, (u64)v57);
            u64 t4 = (u64)((r19 < 0x2u) ? (u64)((u64)self + 0xB0) : (u64)((u64)self + 0xC8));
            u64 v60 = At<u64>((void*)t4, 0x0);
            u64 v61 = At<u64>((void*)v60, 0x0);
            u64 v62 = At<u64>((void*)v61, 0x40);
            ((void (*)(u64, u64))v62)(v60, r18);
        }
        m106 = t3;
    }
    return m106;
}
