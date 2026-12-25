// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
// Status M: block order differs (the draft is larger). Hand-made states (tools/synth/CtorEAFF1C.py, equiv
// --real --no-step-in; every vtable slot a different stub): REAL-EQUAL, 100 % covered; a wrong slot, flag or
// state test is caught, a wrong float argument weakly.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_Init11DE168(u64, u32) __asm__("_Z11Init11DE168P10Obj11DE168f");

struct ObjEAFF1C {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x30];
    u64 mUnk38;  // 0x38
    u8 mPad40[0x4];
    u8 mUnk44;  // 0x44
    u8 mUnk45;  // 0x45
};

u64 InitEAFF1C(ObjEAFF1C* self, u8* a1, u64 a2);

// 0x7100EAFF1C
u64 InitEAFF1C(ObjEAFF1C* self, u8* a1, u64 a2) {
    u64 v0 = self->mUnk00;
    u64 v1 = At<u64>((void*)v0, 0x50);
    u64 r0 = ((u64 (*)(void*))v1)(self);
    u32 v2 = At<u32>(a1, 0x4);
    u32 t0 = (u32)(v2 - 0x2u);
    if (t0 > 0x1Au) {
        return (u64)(u32)r0;
    } else {
        switch (t0) {
        case 0:
            {
                u64 v3 = self->mUnk00;
                u64 v4 = At<u64>((void*)v3, 0xC8);
                return ((u64 (*)(void*, u64, u64))v4)(self, a2, v4);
            }
        case 3:
            {
                u64 v5 = self->mUnk00;
                u64 v6 = At<u64>((void*)v5, 0xE8);
                return ((u64 (*)(void*, u64, u64))v6)(self, a2, v6);
            }
        case 4:
            {
                u32 v7 = (u32)self->mUnk44;
                if (v7 == 0) {
                    return (u64)(u32)r0;
                } else {
                    u64 v8 = self->mUnk00;
                    u64 v9 = At<u64>((void*)v8, 0xF8);
                    u64 r3 = ((u64 (*)(void*))v9)(self);
                    u32 t1 = (u32)((u32)r3 & 0x1u);
                    self->mUnk45 = (u8)t1;
                    if ((((u32)r3 >> 0) & 1) == 0) {
                        return (u64)(u32)r0;
                    } else {
                        u64 v10 = self->mUnk00;
                        u64 v11 = At<u64>(a1, 0x8);
                        u64 v12 = At<u64>((void*)v10, 0x60);
                        return ((u64 (*)(void*, u64, u64, u64))v12)(self, v11, a2, v12);
                    }
                }
            }
        case 5:
            {
                u32 v13 = (u32)self->mUnk44;
                u64 m10;
                if (v13 == 0) {
                    m10 = (u64)(u32)r0;
                } else {
                    u32 v14 = (u32)self->mUnk45;
                    u64 m4;
                    if (v14 == 0) {
                        m4 = (u64)(u32)r0;
                    } else {
                        u64 v15 = self->mUnk00;
                        u64 v16 = At<u64>((void*)v15, 0x88);
                        u64 r5 = ((u64 (*)(void*, u64))v16)(self, a2);
                        self->mUnk45 = 0x0;
                        m4 = r5;
                    }
                    m10 = m4;
                }
                return m10;
            }
        case 6:
            {
                u64 v17 = self->mUnk38;
                u64 t2 = (u64)((u8*)v17) + 0x6F0934ull;
                u32 v18 = At<u32>((void*)t2, 0x0);
                if (!(v18 == 0xBu)) {
                    Fn_Init11DE168(v17, 0x0);
                }
                u32 v19 = (u32)self->mUnk44;
                if (v19 == 0) {
                    return (u64)(u32)r0;
                } else {
                    u32 v20 = (u32)self->mUnk45;
                    if (v20 == 0) {
                        return (u64)(u32)r0;
                    } else {
                        u64 v21 = self->mUnk00;
                        u64 v22 = At<u64>(a1, 0x8);
                        u64 v23 = At<u64>((void*)v21, 0x70);
                        return ((u64 (*)(void*, u64, u64, u64))v23)(self, v22, a2, v23);
                    }
                }
            }
        case 7:
            {
                u32 v24 = (u32)self->mUnk44;
                if (v24 == 0) {
                    return (u64)(u32)r0;
                } else {
                    u32 v25 = (u32)self->mUnk45;
                    if (v25 == 0) {
                        return (u64)(u32)r0;
                    } else {
                        u64 v26 = self->mUnk00;
                        u64 v27 = At<u64>(a1, 0x8);
                        u64 v28 = At<u64>((void*)v26, 0x78);
                        return ((u64 (*)(void*, u64, u64, u64))v28)(self, v27, a2, v28);
                    }
                }
            }
        case 8:
            {
                u32 v29 = (u32)self->mUnk44;
                if (v29 == 0) {
                    return (u64)(u32)r0;
                } else {
                    u32 v30 = (u32)self->mUnk45;
                    if (v30 == 0) {
                        return (u64)(u32)r0;
                    } else {
                        u64 v31 = self->mUnk00;
                        u64 v32 = At<u64>(a1, 0x8);
                        u64 v33 = At<u64>((void*)v31, 0x80);
                        return ((u64 (*)(void*, u64, u64, u64))v33)(self, v32, a2, v33);
                    }
                }
            }
        case 9:
            {
                u32 v34 = (u32)self->mUnk44;
                if (v34 == 0) {
                    return (u64)(u32)r0;
                } else {
                    u64 v35 = At<u64>(a1, 0x8);
                    f32 v36 = At<f32>((void*)v35, 0x8);
                    u64 v37 = self->mUnk00;
                    u64 v38 = At<u64>((void*)v37, 0x90);
                    return ((u64 (*)(void*, u64, u64, f32))v38)(self, a2, v38, v36);
                }
            }
        case 10:
            {
                u32 v39 = (u32)self->mUnk44;
                if (v39 == 0) {
                    return (u64)(u32)r0;
                } else {
                    u32 v40 = (u32)self->mUnk45;
                    if (v40 == 0) {
                        return (u64)(u32)r0;
                    } else {
                        u64 v41 = self->mUnk00;
                        u64 v42 = At<u64>(a1, 0x8);
                        u64 v43 = At<u64>((void*)v41, 0x68);
                        return ((u64 (*)(void*, u64, u64, u64))v43)(self, v42, a2, v43);
                    }
                }
            }
        case 12:
            {
                u64 v44 = At<u64>(a1, 0x8);
                u32 v45 = At<u32>((void*)v44, 0x8);
                u64 v46 = self->mUnk00;
                u64 v47 = At<u64>((void*)v46, 0xD8);
                return ((u64 (*)(void*, u32, u64, u64))v47)(self, (u64)v45, a2, v47);
            }
        case 13:
            {
                u64 v48 = At<u64>(a1, 0x8);
                u32 v49 = At<u32>((void*)v48, 0x8);
                u64 v50 = self->mUnk00;
                u64 v51 = At<u64>((void*)v50, 0xE0);
                return ((u64 (*)(void*, u32, u64, u64))v51)(self, (u64)v49, a2, v51);
            }
        case 14:
            {
                u64 v52 = At<u64>(a1, 0x8);
                u32 v53 = At<u32>((void*)v52, 0x8);
                u64 v54 = self->mUnk00;
                u64 v55 = At<u64>((void*)v54, 0xD0);
                return ((u64 (*)(void*, u32, u64, u64))v55)(self, (u64)v53, a2, v55);
            }
        case 16:
            {
                u64 v56 = self->mUnk00;
                u64 v57 = At<u64>((void*)v56, 0xF0);
                u64 r15 = ((u64 (*)(void*))v57)(self);
                u32 t3 = (u32)((u32)r15 & 0x1u);
                self->mUnk45 = 0x0;
                self->mUnk44 = (u8)t3;
                if ((((u32)r15 >> 0) & 1) == 0) {
                    return (u64)(u32)r0;
                } else {
                    u64 v58 = self->mUnk00;
                    u64 v59 = At<u64>((void*)v58, 0x58);
                    return ((u64 (*)(void*, u64, u64))v59)(self, a2, v59);
                }
            }
        case 17:
            {
                u32 v60 = (u32)self->mUnk44;
                u32 m20;
                if (v60 == 0) {
                    m20 = (u32)r0;
                } else {
                    u64 v61 = self->mUnk00;
                    u64 v62 = At<u64>((void*)v61, 0xA8);
                    u64 r17 = ((u64 (*)(void*, u64))v62)(self, a2);
                    m20 = (u32)r17;
                }
                self->mUnk44 = 0x0;
                return (u64)m20;
            }
        case 18:
            {
                u64 v63 = self->mUnk00;
                u64 v64 = At<u64>(a1, 0x8);
                u64 v65 = At<u64>((void*)v63, 0xA0);
                return ((u64 (*)(void*, u64, u64, u64))v65)(self, v64, a2, v65);
            }
        case 19:
            {
                u64 v66 = self->mUnk00;
                u64 v67 = At<u64>(a1, 0x8);
                u64 v68 = At<u64>((void*)v66, 0x98);
                return ((u64 (*)(void*, u64, u64, u64))v68)(self, v67, a2, v68);
            }
        case 21:
            {
                return 0x0;
            }
        case 1:
        case 2:
        case 11:
        case 15:
        case 20:
        case 22:
        case 23:
            {
                return (u64)(u32)r0;
            }
        case 24:
            {
                u64 v69 = self->mUnk00;
                u64 v70 = At<u64>(a1, 0x8);
                u64 v71 = At<u64>((void*)v69, 0xB0);
                return ((u64 (*)(void*, u64, u64, u64))v71)(self, v70, a2, v71);
            }
        case 25:
            {
                u64 v72 = self->mUnk00;
                u64 v73 = At<u64>(a1, 0x8);
                u64 v74 = At<u64>((void*)v72, 0xB8);
                return ((u64 (*)(void*, u64, u64, u64))v74)(self, v73, a2, v74);
            }
        case 26:
            {
                u64 v75 = self->mUnk00;
                u64 v76 = At<u64>(a1, 0x8);
                u64 v77 = At<u64>((void*)v75, 0xC0);
                return ((u64 (*)(void*, u64, u64, u64))v77)(self, v76, a2, v77);
            }
        }
    }
}
