// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710111160C[] __asm__("g_710111160C");
extern u8 G_7101111BA4[] __asm__("g_7101111BA4");
extern u8 G_7101111D88[] __asm__("g_7101111D88");
extern u8 G_71011120C0[] __asm__("g_71011120C0");
extern u8 G_7101112360[] __asm__("g_7101112360");
extern u8 G_71011129A0[] __asm__("g_71011129A0");
extern u8 G_7101112E70[] __asm__("g_7101112E70");
extern u8 G_7101112F58[] __asm__("g_7101112F58");
Result Fn_71003EB98C(u64, u64, void*) __asm__("Fn_71003EB98C") NOCAPTURE;
Result Fn_AddListCallback(u64, u64, u64, void*) __asm__("_Z15AddListCallbackP17CallbackListOwneriiRK8CallbackIFvvEE") NOCAPTURE;
u64 Fn_CastEntity711B54(u64) __asm__("_Z16CastEntity711B54P10EntityBase");
u64 Fn_FindAliveEntity31DF70(void*, u64) __asm__("_Z21FindAliveEntity31DF70P11EntityTablem");

struct Obj1111164 {
    u8 mPad0[0x1C];
    u32 mUnk1C;  // 0x1C
    u8 mPad20[0x30C8];
    u64 mUnk30E8;  // 0x30E8
    u64 mUnk30F0;  // 0x30F0
    u64 mUnk30F8;  // 0x30F8
    u64 mUnk3100;  // 0x3100
    u64 mUnk3108;  // 0x3108
    u64 mUnk3110;  // 0x3110
    u64 mUnk3118;  // 0x3118
    u64 mUnk3120;  // 0x3120
};

u64 Init1111164(Obj1111164* self, u8* a1, u64 a2, u64 a3, u32 a4);

// 0x7101111164
u64 Init1111164(Obj1111164* self, u8* a1, u64 a2, u64 a3, u32 a4) {
    alignas(16) u8 loc20[0x50];
    alignas(16) u8 loc0[0x20];
    if ((u32)((u32)a4 & 0xFFu) == 0) {
        At<void*>(loc20, 0x0) = self;
        At<void*>(loc20, 0x8) = G_710111160C;
        At<u64>(loc20, 0x10) = 0x0;
        At<u64>(loc20, 0x18) = 0x0;
        new ((loc20 + 0x38)) Result(Fn_AddListCallback(a3, 0x0, 0x0, (loc20 + 0x0)));
        u64 v0 = At<u64>(loc20, 0x38);
        At<u64>(loc20, 0x38) = 0x0;
        u64 v1 = self->mUnk30E8;
        if ((u8*)v1 != (u8*)v0) {
            self->mUnk30E8 = v0;
            if (!(v1 == 0)) {
                u64 v2 = At<u64>((void*)v1, 0x0);
                u64 v3 = At<u64>((void*)v2, 0x8);
                ((void (*)(u64))v3)(v1);
                u64 v4 = At<u64>(loc20, 0x38);
                if (!(v4 == 0)) {
                    At<u64>(loc20, 0x38) = 0x0;
                    u64 v5 = At<u64>((void*)v4, 0x0);
                    u64 v6 = At<u64>((void*)v5, 0x8);
                    ((void (*)(u64))v6)(v4);
                }
            }
        }
        At<void*>(loc20, 0x0) = self;
        At<void*>(loc20, 0x8) = G_7101111BA4;
        At<u64>(loc20, 0x10) = 0x0;
        At<u64>(loc20, 0x18) = 0x0;
        new ((loc20 + 0x38)) Result(Fn_AddListCallback(a3, 0x0, 0x1, (loc20 + 0x0)));
        u64 v7 = At<u64>(loc20, 0x38);
        At<u64>(loc20, 0x38) = 0x0;
        u64 v8 = self->mUnk30F0;
        if ((u8*)v8 != (u8*)v7) {
            self->mUnk30F0 = v7;
            if (!(v8 == 0)) {
                u64 v9 = At<u64>((void*)v8, 0x0);
                u64 v10 = At<u64>((void*)v9, 0x8);
                ((void (*)(u64))v10)(v8);
                u64 v11 = At<u64>(loc20, 0x38);
                if (!(v11 == 0)) {
                    At<u64>(loc20, 0x38) = 0x0;
                    u64 v12 = At<u64>((void*)v11, 0x0);
                    u64 v13 = At<u64>((void*)v12, 0x8);
                    ((void (*)(u64))v13)(v11);
                }
            }
        }
        At<void*>(loc20, 0x0) = self;
        At<void*>(loc20, 0x8) = G_7101111D88;
        At<u64>(loc20, 0x10) = 0x0;
        At<u64>(loc20, 0x18) = 0x0;
        new ((loc20 + 0x38)) Result(Fn_AddListCallback(a3, 0x1, 0x0, (loc20 + 0x0)));
        u64 v14 = At<u64>(loc20, 0x38);
        At<u64>(loc20, 0x38) = 0x0;
        u64 v15 = self->mUnk30F8;
        if ((u8*)v15 != (u8*)v14) {
            self->mUnk30F8 = v14;
            if (!(v15 == 0)) {
                u64 v16 = At<u64>((void*)v15, 0x0);
                u64 v17 = At<u64>((void*)v16, 0x8);
                ((void (*)(u64))v17)(v15);
                u64 v18 = At<u64>(loc20, 0x38);
                if (!(v18 == 0)) {
                    At<u64>(loc20, 0x38) = 0x0;
                    u64 v19 = At<u64>((void*)v18, 0x0);
                    u64 v20 = At<u64>((void*)v19, 0x8);
                    ((void (*)(u64))v20)(v18);
                }
            }
        }
        At<void*>(loc20, 0x0) = self;
        At<void*>(loc20, 0x8) = G_71011120C0;
        At<u64>(loc20, 0x10) = 0x0;
        At<u64>(loc20, 0x18) = 0x0;
        new ((loc20 + 0x38)) Result(Fn_AddListCallback(a3, 0x1, 0x1, (loc20 + 0x0)));
        u64 v21 = At<u64>(loc20, 0x38);
        At<u64>(loc20, 0x38) = 0x0;
        u64 v22 = self->mUnk3100;
        if ((u8*)v22 != (u8*)v21) {
            self->mUnk3100 = v21;
            if (!(v22 == 0)) {
                u64 v23 = At<u64>((void*)v22, 0x0);
                u64 v24 = At<u64>((void*)v23, 0x8);
                ((void (*)(u64))v24)(v22);
                u64 v25 = At<u64>(loc20, 0x38);
                if (!(v25 == 0)) {
                    At<u64>(loc20, 0x38) = 0x0;
                    u64 v26 = At<u64>((void*)v25, 0x0);
                    u64 v27 = At<u64>((void*)v26, 0x8);
                    ((void (*)(u64))v27)(v25);
                }
            }
        }
        At<void*>(loc20, 0x0) = self;
        At<void*>(loc20, 0x8) = G_7101112360;
        At<u64>(loc20, 0x10) = 0x0;
        At<u64>(loc20, 0x18) = 0x0;
        new ((loc20 + 0x38)) Result(Fn_AddListCallback(a3, 0x3, 0x0, (loc20 + 0x0)));
        u64 v28 = At<u64>(loc20, 0x38);
        At<u64>(loc20, 0x38) = 0x0;
        u64 v29 = self->mUnk3108;
        if ((u8*)v29 != (u8*)v28) {
            self->mUnk3108 = v28;
            if (!(v29 == 0)) {
                u64 v30 = At<u64>((void*)v29, 0x0);
                u64 v31 = At<u64>((void*)v30, 0x8);
                ((void (*)(u64))v31)(v29);
                u64 v32 = At<u64>(loc20, 0x38);
                if (!(v32 == 0)) {
                    At<u64>(loc20, 0x38) = 0x0;
                    u64 v33 = At<u64>((void*)v32, 0x0);
                    u64 v34 = At<u64>((void*)v33, 0x8);
                    ((void (*)(u64))v34)(v32);
                }
            }
        }
        At<void*>(loc20, 0x0) = self;
        At<void*>(loc20, 0x8) = G_71011129A0;
        At<u64>(loc20, 0x10) = 0x0;
        At<u64>(loc20, 0x18) = 0x0;
        new ((loc20 + 0x38)) Result(Fn_AddListCallback(a3, 0x3, 0x1, (loc20 + 0x0)));
        u64 v35 = At<u64>(loc20, 0x38);
        At<u64>(loc20, 0x38) = 0x0;
        u64 v36 = self->mUnk3110;
        if ((u8*)v36 != (u8*)v35) {
            self->mUnk3110 = v35;
            if (!(v36 == 0)) {
                u64 v37 = At<u64>((void*)v36, 0x0);
                u64 v38 = At<u64>((void*)v37, 0x8);
                ((void (*)(u64))v38)(v36);
                u64 v39 = At<u64>(loc20, 0x38);
                if (!(v39 == 0)) {
                    At<u64>(loc20, 0x38) = 0x0;
                    u64 v40 = At<u64>((void*)v39, 0x0);
                    u64 v41 = At<u64>((void*)v40, 0x8);
                    ((void (*)(u64))v41)(v39);
                }
            }
        }
        At<void*>(loc20, 0x0) = self;
        At<void*>(loc20, 0x8) = G_7101112E70;
        At<u64>(loc20, 0x10) = 0x0;
        At<u64>(loc20, 0x18) = 0x0;
        new ((loc20 + 0x38)) Result(Fn_AddListCallback(a3, 0x6, 0x0, (loc20 + 0x0)));
        u64 v42 = At<u64>(loc20, 0x38);
        At<u64>(loc20, 0x38) = 0x0;
        u64 v43 = self->mUnk3118;
        u64 m55;
        if ((u8*)v43 != (u8*)v42) {
            self->mUnk3118 = v42;
            u64 m54;
            if (v43 == 0) {
                m54 = v43;
            } else {
                u64 v44 = At<u64>((void*)v43, 0x0);
                u64 v45 = At<u64>((void*)v44, 0x8);
                ((void (*)(u64))v45)(v43);
                u64 v46 = At<u64>(loc20, 0x38);
                u64 m52;
                if (v46 == 0) {
                    m52 = v46;
                } else {
                    At<u64>(loc20, 0x38) = 0x0;
                    u64 v47 = At<u64>((void*)v46, 0x0);
                    u64 v48 = At<u64>((void*)v47, 0x8);
                    u64 r20 = ((u64 (*)(u64))v48)(v46);
                    m52 = r20;
                }
                m54 = m52;
            }
            m55 = m54;
        } else {
            m55 = v43;
        }
        u64 t0 = (u64)((u64)(u64)self + 0x3130ull);
        u32 v49 = (u32)At<u8>((void*)t0, 0x0);
        u64 m65;
        if (v49 == 0xFEu) {
            m65 = m55;
        } else {
            u32 v50 = self->mUnk1C;
            u64 r21 = Fn_FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)v50);
            u64 r22 = Fn_CastEntity711B54(r21);
            u64 m64;
            if (r22 == 0) {
                m64 = r22;
            } else {
                u32 v51 = (u32)At<u8>((void*)t0, 0x0);
                At<void*>(loc0, 0x0) = self;
                At<void*>(loc0, 0x8) = G_7101112F58;
                At<u64>(loc0, 0x10) = 0x0;
                At<u64>(loc0, 0x18) = 0x0;
                new ((loc20 + 0x0)) Result(Fn_71003EB98C(r22, (u64)v51, (loc0 + 0x0)));
                u64 v52 = At<u64>(loc20, 0x0);
                At<u64>(loc20, 0x0) = 0x0;
                u64 v53 = self->mUnk3120;
                u64 m63;
                if ((u8*)v53 == (u8*)v52) {
                    m63 = v53;
                } else {
                    self->mUnk3120 = v52;
                    u64 m62;
                    if (v53 == 0) {
                        m62 = v53;
                    } else {
                        u64 v54 = At<u64>((void*)v53, 0x0);
                        u64 v55 = At<u64>((void*)v54, 0x8);
                        ((void (*)(u64))v55)(v53);
                        u64 v56 = At<u64>(loc20, 0x0);
                        u64 m60;
                        if (v56 == 0) {
                            m60 = v56;
                        } else {
                            At<u64>(loc20, 0x0) = 0x0;
                            u64 v57 = At<u64>((void*)v56, 0x0);
                            u64 v58 = At<u64>((void*)v57, 0x8);
                            u64 r25 = ((u64 (*)(u64))v58)(v56);
                            m60 = r25;
                        }
                        m62 = m60;
                    }
                    m63 = m62;
                }
                m64 = m63;
            }
            m65 = m64;
        }
        return m65;
    } else {
        u64 v59 = self->mUnk30E8;
        if (v59 != 0) {
            self->mUnk30E8 = 0x0;
            u64 v60 = At<u64>((void*)v59, 0x0);
            u64 v61 = At<u64>((void*)v60, 0x8);
            ((void (*)(u64))v61)(v59);
        }
        u64 v62 = self->mUnk30F0;
        if (v62 != 0) {
            self->mUnk30F0 = 0x0;
            u64 v63 = At<u64>((void*)v62, 0x0);
            u64 v64 = At<u64>((void*)v63, 0x8);
            ((void (*)(u64))v64)(v62);
        }
        u64 v65 = self->mUnk30F8;
        if (v65 != 0) {
            self->mUnk30F8 = 0x0;
            u64 v66 = At<u64>((void*)v65, 0x0);
            u64 v67 = At<u64>((void*)v66, 0x8);
            ((void (*)(u64))v67)(v65);
        }
        u64 v68 = self->mUnk3100;
        if (v68 != 0) {
            self->mUnk3100 = 0x0;
            u64 v69 = At<u64>((void*)v68, 0x0);
            u64 v70 = At<u64>((void*)v69, 0x8);
            ((void (*)(u64))v70)(v68);
        }
        u64 v71 = self->mUnk3108;
        if (v71 != 0) {
            self->mUnk3108 = 0x0;
            u64 v72 = At<u64>((void*)v71, 0x0);
            u64 v73 = At<u64>((void*)v72, 0x8);
            ((void (*)(u64))v73)(v71);
        }
        u64 v74 = self->mUnk3110;
        if (v74 != 0) {
            self->mUnk3110 = 0x0;
            u64 v75 = At<u64>((void*)v74, 0x0);
            u64 v76 = At<u64>((void*)v75, 0x8);
            ((void (*)(u64))v76)(v74);
        }
        u64 v77 = self->mUnk3118;
        if (v77 != 0) {
            self->mUnk3118 = 0x0;
            u64 v78 = At<u64>((void*)v77, 0x0);
            u64 v79 = At<u64>((void*)v78, 0x8);
            ((void (*)(u64))v79)(v77);
        }
        u64 v80 = self->mUnk3120;
        if (v80 != 0) {
            self->mUnk3120 = 0x0;
            u64 v81 = At<u64>((void*)v80, 0x0);
            u64 v82 = At<u64>((void*)v81, 0x8);
            return ((u64 (*)(u64, u64))v82)(v80, v82);
        } else {
            return v80;
        }
    }
}
