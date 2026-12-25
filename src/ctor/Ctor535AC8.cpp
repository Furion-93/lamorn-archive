// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u64 G_7101874E00 __asm__("g_7101874E00");
void Fn_7100019F00(void*) __asm__("Fn_7100019F00");
void Fn_AssetRef_C1ERKS_(void*, void*) __asm__("_ZN8AssetRefC1ERKS_");
u64 Fn_AssetRef_Get(void*) __asm__("_ZN8AssetRef3GetEv");
void Fn_AssetRef_aSERKS_(void*, void*) __asm__("_ZN8AssetRefaSERKS_");

struct Obj535AC8 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u8 mPad18[0x30];
    u64 mUnk48;  // 0x48
    u8 mUnk50;  // 0x50
    u8 mPad51[0x7];
    u64 mUnk58;  // 0x58
    u8 mUnk60;  // 0x60
};

u32 Fn_7100535AC8(Obj535AC8* self) __asm__("Fn_7100535AC8");

struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

// 0x7100535AC8
// Indirect calls that build their result at x8 pass it (tools/icallx8.py): the hybrid read unset results.
u32 Fn_7100535AC8(Obj535AC8* self) {
    alignas(16) u8 frame[0x60];
    u32 v0 = (u32)self->mUnk60;
    u32 m395;
    if (v0 != 0) {
        u64 v1 = self->mUnk48;
        u64 v2 = self->mUnk08;
        u64 v3 = At<u64>((void*)v1, 0xC);
        u32 m263;
        if ((u8*)v3 != (u8*)v2) {
            u64 v4 = self->mUnk10;
            u64 t0 = (u64)(v2 | v4);
            u64 m12;
            if (t0 == 0) {
                At<u8>(frame, 0x18) = 0x0;
                m12 = 0x0;
            } else {
                u64 v5 = G_7101874E00;
                At<u32>(frame, 0x20) = 0x43415544;
                u64 v6 = self->mUnk08;
                u64 v7 = self->mUnk10;
                At<u64>(frame, 0x2C) = v7;
                u64 v8 = self->mUnk00;
                At<u64>(frame, 0x24) = v6;
                u64 v9 = At<u64>((void*)v8, 0x20);
                u64 v10 = At<u64>((void*)v9, 0x90);
                u64 v11 = At<u64>((void*)v10, 0x10);
                u64 v12 = At<u64>((void*)v10, 0x18);
                At<u64>(frame, 0x48) = 0x0;
                At<u64>(frame, 0x34) = v11;
                At<u64>(frame, 0x3C) = v12;
                u64 v13 = At<u64>((void*)v5, 0x0);
                u64 v14 = At<u64>((void*)v13, 0x20);
                new ((frame + 0x50)) Result(((Result (*)(u64, void*))v14)(v5, (frame + 0x20)));
                At<u8>(frame, 0x18) = 0x1;
                Fn_AssetRef_C1ERKS_((frame + 0x0), (frame + 0x50));
                u64 r2 = Fn_AssetRef_Get((frame + 0x0));
                u64 v15 = At<u64>((void*)r2, 0x8);
                At<u64>(frame, 0x10) = v15;
                Fn_7100019F00((frame + 0x50));
                m12 = v15;
            }
            if (!((u64)(u64)((u8*)self + 0x48) == (u64)(u64)((frame + 0x0)))) {
                u32 v16 = (u32)At<u8>(frame, 0x18);
                u32 v17 = (u32)self->mUnk60;
                if (v16 == 0) {
                    if (v17 != 0) {
                        Fn_7100019F00((u8*)self + 0x48);
                    }
                    self->mUnk60 = 0x0;
                } else {
                    u64 m51;
                    if (v17 != 0) {
                        Fn_AssetRef_aSERKS_((u8*)self + 0x48, (frame + 0x0));
                        u64 v18 = At<u64>(frame, 0x10);
                        m51 = v18;
                    } else {
                        u64 v19 = At<u64>(frame, 0x0);
                        At<u64>(frame, 0x0) = 0x0;
                        self->mUnk48 = v19;
                        u32 v20 = (u32)At<u8>(frame, 0x8);
                        At<u8>(frame, 0x8) = 0x0;
                        self->mUnk50 = (u8)v20;
                        self->mUnk60 = 0x1;
                        m51 = m12;
                    }
                    At<u64>(frame, 0x10) = 0x0;
                    self->mUnk58 = m51;
                }
            }
            u32 v21 = (u32)At<u8>(frame, 0x18);
            if (!(v21 == 0)) {
                Fn_7100019F00((frame + 0x0));
            }
            m263 = 0x1;
        } else {
            u64 v22 = At<u64>((void*)v1, 0x14);
            u64 v23 = self->mUnk10;
            u32 m242;
            if (v22 != v23) {
                u64 v24 = self->mUnk10;
                u64 t1 = (u64)(v3 | v24);
                u64 m129;
                if (t1 == 0) {
                    At<u8>(frame, 0x18) = 0x0;
                    m129 = 0x0;
                } else {
                    u64 v25 = G_7101874E00;
                    At<u32>(frame, 0x20) = 0x43415544;
                    u64 v26 = self->mUnk08;
                    u64 v27 = self->mUnk10;
                    At<u64>(frame, 0x2C) = v27;
                    u64 v28 = self->mUnk00;
                    At<u64>(frame, 0x24) = v26;
                    u64 v29 = At<u64>((void*)v28, 0x20);
                    u64 v30 = At<u64>((void*)v29, 0x90);
                    u64 v31 = At<u64>((void*)v30, 0x10);
                    u64 v32 = At<u64>((void*)v30, 0x18);
                    At<u64>(frame, 0x48) = 0x0;
                    At<u64>(frame, 0x34) = v31;
                    At<u64>(frame, 0x3C) = v32;
                    u64 v33 = At<u64>((void*)v25, 0x0);
                    u64 v34 = At<u64>((void*)v33, 0x20);
                    new ((frame + 0x50)) Result(((Result (*)(u64, void*))v34)(v25, (frame + 0x20)));
                    At<u8>(frame, 0x18) = 0x1;
                    Fn_AssetRef_C1ERKS_((frame + 0x0), (frame + 0x50));
                    u64 r9 = Fn_AssetRef_Get((frame + 0x0));
                    u64 v35 = At<u64>((void*)r9, 0x8);
                    At<u64>(frame, 0x10) = v35;
                    Fn_7100019F00((frame + 0x50));
                    m129 = v35;
                }
                if (!((u64)(u64)((u8*)self + 0x48) == (u64)(u64)((frame + 0x0)))) {
                    u32 v36 = (u32)At<u8>(frame, 0x18);
                    u32 v37 = (u32)self->mUnk60;
                    if (v36 == 0) {
                        if (v37 != 0) {
                            Fn_7100019F00((u8*)self + 0x48);
                        }
                        self->mUnk60 = 0x0;
                    } else {
                        u64 m168;
                        if (v37 != 0) {
                            Fn_AssetRef_aSERKS_((u8*)self + 0x48, (frame + 0x0));
                            u64 v38 = At<u64>(frame, 0x10);
                            m168 = v38;
                        } else {
                            u64 v39 = At<u64>(frame, 0x0);
                            At<u64>(frame, 0x0) = 0x0;
                            self->mUnk48 = v39;
                            u32 v40 = (u32)At<u8>(frame, 0x8);
                            At<u8>(frame, 0x8) = 0x0;
                            self->mUnk50 = (u8)v40;
                            self->mUnk60 = 0x1;
                            m168 = m129;
                        }
                        At<u64>(frame, 0x10) = 0x0;
                        self->mUnk58 = m168;
                    }
                }
                u32 v41 = (u32)At<u8>(frame, 0x18);
                if (!(v41 == 0)) {
                    Fn_7100019F00((frame + 0x0));
                }
                m242 = 0x1;
            } else {
                m242 = 0x0;
            }
            m263 = m242;
        }
        m395 = m263;
    } else {
        u64 v42 = self->mUnk08;
        u64 v43 = self->mUnk10;
        u64 t2 = (u64)(v42 | v43);
        u64 m287;
        if (t2 == 0) {
            At<u8>(frame, 0x18) = 0x0;
            m287 = 0x0;
        } else {
            u64 v44 = G_7101874E00;
            At<u32>(frame, 0x20) = 0x43415544;
            u64 v45 = self->mUnk08;
            u64 v46 = self->mUnk10;
            At<u64>(frame, 0x2C) = v46;
            u64 v47 = self->mUnk00;
            At<u64>(frame, 0x24) = v45;
            u64 v48 = At<u64>((void*)v47, 0x20);
            u64 v49 = At<u64>((void*)v48, 0x90);
            u64 v50 = At<u64>((void*)v49, 0x10);
            u64 v51 = At<u64>((void*)v49, 0x18);
            At<u64>(frame, 0x48) = 0x0;
            At<u64>(frame, 0x34) = v50;
            At<u64>(frame, 0x3C) = v51;
            u64 v52 = At<u64>((void*)v44, 0x0);
            u64 v53 = At<u64>((void*)v52, 0x20);
            new ((frame + 0x50)) Result(((Result (*)(u64, void*))v53)(v44, (frame + 0x20)));
            At<u8>(frame, 0x18) = 0x1;
            Fn_AssetRef_C1ERKS_((frame + 0x0), (frame + 0x50));
            u64 r16 = Fn_AssetRef_Get((frame + 0x0));
            u64 v54 = At<u64>((void*)r16, 0x8);
            At<u64>(frame, 0x10) = v54;
            Fn_7100019F00((frame + 0x50));
            m287 = v54;
        }
        if (!((u64)(u64)((u8*)self + 0x48) == (u64)(u64)((frame + 0x0)))) {
            u32 v55 = (u32)At<u8>(frame, 0x18);
            u32 v56 = (u32)self->mUnk60;
            if (v55 == 0) {
                if (v56 != 0) {
                    Fn_7100019F00((u8*)self + 0x48);
                }
                self->mUnk60 = 0x0;
            } else {
                u64 m324;
                if (v56 != 0) {
                    Fn_AssetRef_aSERKS_((u8*)self + 0x48, (frame + 0x0));
                    u64 v57 = At<u64>(frame, 0x10);
                    m324 = v57;
                } else {
                    u64 v58 = At<u64>(frame, 0x0);
                    At<u64>(frame, 0x0) = 0x0;
                    self->mUnk48 = v58;
                    u32 v59 = (u32)At<u8>(frame, 0x8);
                    At<u8>(frame, 0x8) = 0x0;
                    self->mUnk50 = (u8)v59;
                    self->mUnk60 = 0x1;
                    m324 = m287;
                }
                At<u64>(frame, 0x10) = 0x0;
                self->mUnk58 = m324;
            }
        }
        u32 v60 = (u32)At<u8>(frame, 0x18);
        if (!(v60 == 0)) {
            Fn_7100019F00((frame + 0x0));
        }
        m395 = 0x1;
    }
    return m395;
}
