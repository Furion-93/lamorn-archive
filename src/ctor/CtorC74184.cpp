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

extern u8 G_710083F6C0[] __asm__("g_710083F6C0");
extern u8 G_7100B410D4[] __asm__("g_7100B410D4");
extern u8 G_7100B632DC[] __asm__("g_7100B632DC");
extern u8 G_7100C745BC[] __asm__("g_7100C745BC");
extern u8 G_7100C74748[] __asm__("g_7100C74748");
extern u8 G_7100C747A4[] __asm__("g_7100C747A4");
extern u8 G_710110DF2C[] __asm__("g_710110DF2C");
Result Fn_AddListCallback(u64, s32, s32, void*) __asm__("_Z15AddListCallbackP17CallbackListOwneriiRK8CallbackIFvvEE") NOCAPTURE;

struct ObjC74184 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u8 mPad50[0x20];
    u64 mUnk70;  // 0x70
};

void InitC74184(ObjC74184* self, u64 a1, u64 a2, u64 a3, u32 a4);

// 0x7100C74184
void InitC74184(ObjC74184* self, u64 a1, u64 a2, u64 a3, u32 a4) {
    alignas(16) u8 frame[0x60];
    if ((u32)((u32)a4 & 0xFFu) != 0) {
        u64 v0 = self->mUnk18;
        if (v0 != 0) {
            self->mUnk18 = 0x0;
            u64 v1 = At<u64>((void*)v0, 0x0);
            u64 v2 = At<u64>((void*)v1, 0x8);
            ((void (*)(u64))v2)(v0);
        }
        u64 v3 = self->mUnk20;
        if (v3 != 0) {
            self->mUnk20 = 0x0;
            u64 v4 = At<u64>((void*)v3, 0x0);
            u64 v5 = At<u64>((void*)v4, 0x8);
            ((void (*)(u64))v5)(v3);
        }
        u64 v6 = self->mUnk28;
        if (v6 != 0) {
            self->mUnk28 = 0x0;
            u64 v7 = At<u64>((void*)v6, 0x0);
            u64 v8 = At<u64>((void*)v7, 0x8);
            ((void (*)(u64))v8)(v6);
        }
        u64 v9 = self->mUnk30;
        if (v9 != 0) {
            self->mUnk30 = 0x0;
            u64 v10 = At<u64>((void*)v9, 0x0);
            u64 v11 = At<u64>((void*)v10, 0x8);
            ((void (*)(u64))v11)(v9);
        }
        u64 v12 = self->mUnk38;
        if (v12 != 0) {
            self->mUnk38 = 0x0;
            u64 v13 = At<u64>((void*)v12, 0x0);
            u64 v14 = At<u64>((void*)v13, 0x8);
            ((void (*)(u64))v14)(v12);
        }
        u64 v15 = self->mUnk40;
        if (v15 != 0) {
            self->mUnk40 = 0x0;
            u64 v16 = At<u64>((void*)v15, 0x0);
            u64 v17 = At<u64>((void*)v16, 0x8);
            ((void (*)(u64))v17)(v15);
        }
        u64 v18 = self->mUnk48;
        if (v18 != 0) {
            self->mUnk48 = 0x0;
            u64 v19 = At<u64>((void*)v18, 0x0);
            u64 v20 = At<u64>((void*)v19, 0x8);
            ((void (*)(u64))v20)(v18);
        }
    } else {
        At<void*>(frame, 0x0) = self;
        At<void*>(frame, 0x8) = G_7100C745BC;
        At<u64>(frame, 0x10) = 0x0;
        At<u64>(frame, 0x18) = 0x0;
        new ((frame + 0x38)) Result(Fn_AddListCallback(a3, 0x0, 0x0, (frame + 0x0)));
        u64 v21 = At<u64>(frame, 0x38);
        At<u64>(frame, 0x38) = 0x0;
        u64 v22 = self->mUnk18;
        if (v22 != v21) {
            self->mUnk18 = v21;
            if (!(v22 == 0)) {
                u64 v23 = At<u64>((void*)v22, 0x0);
                u64 v24 = At<u64>((void*)v23, 0x8);
                ((void (*)(u64))v24)(v22);
                u64 v25 = At<u64>(frame, 0x38);
                if (!(v25 == 0)) {
                    At<u64>(frame, 0x38) = 0x0;
                    u64 v26 = At<u64>((void*)v25, 0x0);
                    u64 v27 = At<u64>((void*)v26, 0x8);
                    ((void (*)(u64))v27)(v25);
                }
            }
        }
        At<void*>(frame, 0x0) = self;
        At<void*>(frame, 0x8) = G_710110DF2C;
        At<u64>(frame, 0x10) = 0x0;
        At<u64>(frame, 0x18) = 0x0;
        new ((frame + 0x38)) Result(Fn_AddListCallback(a3, 0x0, 0x1, (frame + 0x0)));
        u64 v28 = At<u64>(frame, 0x38);
        At<u64>(frame, 0x38) = 0x0;
        u64 v29 = self->mUnk20;
        if (v29 != v28) {
            self->mUnk20 = v28;
            if (!(v29 == 0)) {
                u64 v30 = At<u64>((void*)v29, 0x0);
                u64 v31 = At<u64>((void*)v30, 0x8);
                ((void (*)(u64))v31)(v29);
                u64 v32 = At<u64>(frame, 0x38);
                if (!(v32 == 0)) {
                    At<u64>(frame, 0x38) = 0x0;
                    u64 v33 = At<u64>((void*)v32, 0x0);
                    u64 v34 = At<u64>((void*)v33, 0x8);
                    ((void (*)(u64))v34)(v32);
                }
            }
        }
        At<void*>(frame, 0x0) = self;
        At<void*>(frame, 0x8) = G_7100C74748;
        At<u64>(frame, 0x10) = 0x0;
        At<u64>(frame, 0x18) = 0x0;
        new ((frame + 0x38)) Result(Fn_AddListCallback(a3, 0x0, 0x2, (frame + 0x0)));
        u64 v35 = At<u64>(frame, 0x38);
        At<u64>(frame, 0x38) = 0x0;
        u64 v36 = self->mUnk28;
        if (v36 != v35) {
            self->mUnk28 = v35;
            if (!(v36 == 0)) {
                u64 v37 = At<u64>((void*)v36, 0x0);
                u64 v38 = At<u64>((void*)v37, 0x8);
                ((void (*)(u64))v38)(v36);
                u64 v39 = At<u64>(frame, 0x38);
                if (!(v39 == 0)) {
                    At<u64>(frame, 0x38) = 0x0;
                    u64 v40 = At<u64>((void*)v39, 0x0);
                    u64 v41 = At<u64>((void*)v40, 0x8);
                    ((void (*)(u64))v41)(v39);
                }
            }
        }
        At<void*>(frame, 0x0) = self;
        At<void*>(frame, 0x8) = G_7100B410D4;
        At<u64>(frame, 0x10) = 0x0;
        At<u64>(frame, 0x18) = 0x0;
        new ((frame + 0x38)) Result(Fn_AddListCallback(a3, 0x1, 0x0, (frame + 0x0)));
        u64 v42 = At<u64>(frame, 0x38);
        At<u64>(frame, 0x38) = 0x0;
        u64 v43 = self->mUnk30;
        if (v43 != v42) {
            self->mUnk30 = v42;
            if (!(v43 == 0)) {
                u64 v44 = At<u64>((void*)v43, 0x0);
                u64 v45 = At<u64>((void*)v44, 0x8);
                ((void (*)(u64))v45)(v43);
                u64 v46 = At<u64>(frame, 0x38);
                if (!(v46 == 0)) {
                    At<u64>(frame, 0x38) = 0x0;
                    u64 v47 = At<u64>((void*)v46, 0x0);
                    u64 v48 = At<u64>((void*)v47, 0x8);
                    ((void (*)(u64))v48)(v46);
                }
            }
        }
        At<void*>(frame, 0x0) = self;
        At<void*>(frame, 0x8) = G_710083F6C0;
        At<u64>(frame, 0x10) = 0x0;
        At<u64>(frame, 0x18) = 0x0;
        new ((frame + 0x38)) Result(Fn_AddListCallback(a3, 0x1, 0x2, (frame + 0x0)));
        u64 v49 = At<u64>(frame, 0x38);
        At<u64>(frame, 0x38) = 0x0;
        u64 v50 = self->mUnk38;
        if (v50 != v49) {
            self->mUnk38 = v49;
            if (!(v50 == 0)) {
                u64 v51 = At<u64>((void*)v50, 0x0);
                u64 v52 = At<u64>((void*)v51, 0x8);
                ((void (*)(u64))v52)(v50);
                u64 v53 = At<u64>(frame, 0x38);
                if (!(v53 == 0)) {
                    At<u64>(frame, 0x38) = 0x0;
                    u64 v54 = At<u64>((void*)v53, 0x0);
                    u64 v55 = At<u64>((void*)v54, 0x8);
                    ((void (*)(u64))v55)(v53);
                }
            }
        }
        At<void*>(frame, 0x0) = self;
        At<void*>(frame, 0x8) = G_7100C747A4;
        At<u64>(frame, 0x10) = 0x0;
        At<u64>(frame, 0x18) = 0x0;
        new ((frame + 0x38)) Result(Fn_AddListCallback(a3, 0x6, 0x0, (frame + 0x0)));
        u64 v56 = At<u64>(frame, 0x38);
        At<u64>(frame, 0x38) = 0x0;
        u64 v57 = self->mUnk48;
        if (v57 != v56) {
            self->mUnk48 = v56;
            if (!(v57 == 0)) {
                u64 v58 = At<u64>((void*)v57, 0x0);
                u64 v59 = At<u64>((void*)v58, 0x8);
                ((void (*)(u64))v59)(v57);
                u64 v60 = At<u64>(frame, 0x38);
                if (!(v60 == 0)) {
                    At<u64>(frame, 0x38) = 0x0;
                    u64 v61 = At<u64>((void*)v60, 0x0);
                    u64 v62 = At<u64>((void*)v61, 0x8);
                    ((void (*)(u64))v62)(v60);
                }
            }
        }
        u64 v63 = self->mUnk08;
        u32 v64 = (u32)At<u8>((void*)v63, 0x15A);
        if (v64 != 0) {
            At<void*>(frame, 0x0) = self;
            At<void*>(frame, 0x8) = G_7100B632DC;
            At<u64>(frame, 0x10) = 0x0;
            At<u64>(frame, 0x18) = 0x0;
            new ((frame + 0x38)) Result(Fn_AddListCallback(a3, 0x3, 0x1, (frame + 0x0)));
            u64 v65 = At<u64>(frame, 0x38);
            At<u64>(frame, 0x38) = 0x0;
            u64 v66 = self->mUnk40;
            if (!(v66 == v65)) {
                self->mUnk40 = v65;
                if (!(v66 == 0)) {
                    u64 v67 = At<u64>((void*)v66, 0x0);
                    u64 v68 = At<u64>((void*)v67, 0x8);
                    ((void (*)(u64))v68)(v66);
                    u64 v69 = At<u64>(frame, 0x38);
                    if (!(v69 == 0)) {
                        At<u64>(frame, 0x38) = 0x0;
                        u64 v70 = At<u64>((void*)v69, 0x0);
                        u64 v71 = At<u64>((void*)v70, 0x8);
                        ((void (*)(u64))v71)(v69);
                    }
                }
            }
        } else {
            u32 v72 = (u32)At<u8>((void*)v63, 0x15C);
            if (v72 != 0) {
                At<void*>(frame, 0x0) = self;
                At<void*>(frame, 0x8) = G_7100B632DC;
                At<u64>(frame, 0x10) = 0x0;
                At<u64>(frame, 0x18) = 0x0;
                new ((frame + 0x38)) Result(Fn_AddListCallback(a3, 0x3, 0x1, (frame + 0x0)));
                u64 v73 = At<u64>(frame, 0x38);
                At<u64>(frame, 0x38) = 0x0;
                u64 v74 = self->mUnk40;
                if (!(v74 == v73)) {
                    self->mUnk40 = v73;
                    if (!(v74 == 0)) {
                        u64 v75 = At<u64>((void*)v74, 0x0);
                        u64 v76 = At<u64>((void*)v75, 0x8);
                        ((void (*)(u64))v76)(v74);
                        u64 v77 = At<u64>(frame, 0x38);
                        if (!(v77 == 0)) {
                            At<u64>(frame, 0x38) = 0x0;
                            u64 v78 = At<u64>((void*)v77, 0x0);
                            u64 v79 = At<u64>((void*)v78, 0x8);
                            ((void (*)(u64))v79)(v77);
                        }
                    }
                }
            } else {
                u32 v80 = (u32)At<u8>((void*)v63, 0x162);
                if (!(v80 == 0)) {
                    At<void*>(frame, 0x0) = self;
                    At<void*>(frame, 0x8) = G_7100B632DC;
                    At<u64>(frame, 0x10) = 0x0;
                    At<u64>(frame, 0x18) = 0x0;
                    new ((frame + 0x38)) Result(Fn_AddListCallback(a3, 0x3, 0x1, (frame + 0x0)));
                    u64 v81 = At<u64>(frame, 0x38);
                    At<u64>(frame, 0x38) = 0x0;
                    u64 v82 = self->mUnk40;
                    if (!(v82 == v81)) {
                        self->mUnk40 = v81;
                        if (!(v82 == 0)) {
                            u64 v83 = At<u64>((void*)v82, 0x0);
                            u64 v84 = At<u64>((void*)v83, 0x8);
                            ((void (*)(u64))v84)(v82);
                            u64 v85 = At<u64>(frame, 0x38);
                            if (!(v85 == 0)) {
                                At<u64>(frame, 0x38) = 0x0;
                                u64 v86 = At<u64>((void*)v85, 0x0);
                                u64 v87 = At<u64>((void*)v86, 0x8);
                                ((void (*)(u64))v87)(v85);
                            }
                        }
                    }
                }
            }
        }
    }
    u64 v88 = self->mUnk70;
    u64 v89 = At<u64>((void*)v88, 0x0);
    u64 v90 = At<u64>((void*)v89, 0x20);
    ((void (*)(u64, u64, u64, void*, u64, u32))v90)(v88, a1, a2, self, a3, (u64)(u32)a4);
}
