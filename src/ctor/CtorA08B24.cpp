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

extern u8 G_710069C9B0[] __asm__("g_710069C9B0");
extern u8 G_71008ECA8C[] __asm__("g_71008ECA8C");
extern u8 G_710092A254[] __asm__("g_710092A254");
extern u8 G_7100944910[] __asm__("g_7100944910");
extern u8 G_710094E498[] __asm__("g_710094E498");
extern u8 G_7100C75DD4[] __asm__("g_7100C75DD4");
extern u8 G_7100C761FC[] __asm__("g_7100C761FC");
extern u8 G_7100C76330[] __asm__("g_7100C76330");
extern u8 G_7100C76408[] __asm__("g_7100C76408");
extern u8 G_7101115F18[] __asm__("g_7101115F18");
extern u8 G_71011162A8[] __asm__("g_71011162A8");
extern u8 G_710111638C[] __asm__("g_710111638C");
Result Fn_7100A0924C(u64, void*) __asm__("Fn_7100A0924C") NOCAPTURE;
Result Fn_AddListCallback(u64, s32, s32, void*) __asm__("_Z15AddListCallbackP17CallbackListOwneriiRK8CallbackIFvvEE") NOCAPTURE;

struct ObjA08B24 {
    u8 mPad0[0x18];
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    u64 mUnk68;  // 0x68
    u64 mUnk70;  // 0x70
    u64 mUnk78;  // 0x78
    u8 mPad80[0x28];
    u64 mUnkA8;  // 0xA8
};

void InitA08B24(ObjA08B24* self, u64 a1, u64 a2, u64 a3, u64 a4);

// 0x7100A08B24
void InitA08B24(ObjA08B24* self, u64 a1, u64 a2, u64 a3, u64 a4) {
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
        u64 v12 = self->mUnk40;
        if (v12 != 0) {
            self->mUnk40 = 0x0;
            u64 v13 = At<u64>((void*)v12, 0x0);
            u64 v14 = At<u64>((void*)v13, 0x8);
            ((void (*)(u64))v14)(v12);
        }
        u64 v15 = self->mUnk48;
        if (v15 != 0) {
            self->mUnk48 = 0x0;
            u64 v16 = At<u64>((void*)v15, 0x0);
            u64 v17 = At<u64>((void*)v16, 0x8);
            ((void (*)(u64))v17)(v15);
        }
        u64 v18 = self->mUnk50;
        if (v18 != 0) {
            self->mUnk50 = 0x0;
            u64 v19 = At<u64>((void*)v18, 0x0);
            u64 v20 = At<u64>((void*)v19, 0x8);
            ((void (*)(u64))v20)(v18);
        }
        u64 v21 = self->mUnk58;
        if (v21 != 0) {
            self->mUnk58 = 0x0;
            u64 v22 = At<u64>((void*)v21, 0x0);
            u64 v23 = At<u64>((void*)v22, 0x8);
            ((void (*)(u64))v23)(v21);
        }
        u64 v24 = self->mUnk60;
        if (v24 != 0) {
            self->mUnk60 = 0x0;
            u64 v25 = At<u64>((void*)v24, 0x0);
            u64 v26 = At<u64>((void*)v25, 0x8);
            ((void (*)(u64))v26)(v24);
        }
        u64 v27 = self->mUnk68;
        if (v27 != 0) {
            self->mUnk68 = 0x0;
            u64 v28 = At<u64>((void*)v27, 0x0);
            u64 v29 = At<u64>((void*)v28, 0x8);
            ((void (*)(u64))v29)(v27);
        }
        u64 v30 = self->mUnk70;
        if (v30 != 0) {
            self->mUnk70 = 0x0;
            u64 v31 = At<u64>((void*)v30, 0x0);
            u64 v32 = At<u64>((void*)v31, 0x8);
            ((void (*)(u64))v32)(v30);
        }
        u64 v33 = self->mUnk78;
        if (v33 != 0) {
            self->mUnk78 = 0x0;
            u64 v34 = At<u64>((void*)v33, 0x0);
            u64 v35 = At<u64>((void*)v34, 0x8);
            ((void (*)(u64))v35)(v33);
        }
    } else {
        At<void*>(frame, 0x0) = self;
        At<void*>(frame, 0x8) = G_71008ECA8C;
        At<u64>(frame, 0x10) = 0x0;
        At<u64>(frame, 0x18) = 0x0;
        new ((frame + 0x38)) Result(Fn_AddListCallback(a3, 0x0, 0x0, (frame + 0x0)));
        u64 v36 = At<u64>(frame, 0x38);
        At<u64>(frame, 0x38) = 0x0;
        u64 v37 = self->mUnk18;
        if (v37 != v36) {
            self->mUnk18 = v36;
            if (!(v37 == 0)) {
                u64 v38 = At<u64>((void*)v37, 0x0);
                u64 v39 = At<u64>((void*)v38, 0x8);
                ((void (*)(u64))v39)(v37);
                u64 v40 = At<u64>(frame, 0x38);
                if (!(v40 == 0)) {
                    At<u64>(frame, 0x38) = 0x0;
                    u64 v41 = At<u64>((void*)v40, 0x0);
                    u64 v42 = At<u64>((void*)v41, 0x8);
                    ((void (*)(u64))v42)(v40);
                }
            }
        }
        At<void*>(frame, 0x0) = self;
        At<void*>(frame, 0x8) = G_7100C75DD4;
        At<u64>(frame, 0x10) = 0x0;
        At<u64>(frame, 0x18) = 0x0;
        new ((frame + 0x38)) Result(Fn_AddListCallback(a3, 0x0, 0x1, (frame + 0x0)));
        u64 v43 = At<u64>(frame, 0x38);
        At<u64>(frame, 0x38) = 0x0;
        u64 v44 = self->mUnk20;
        if (v44 != v43) {
            self->mUnk20 = v43;
            if (!(v44 == 0)) {
                u64 v45 = At<u64>((void*)v44, 0x0);
                u64 v46 = At<u64>((void*)v45, 0x8);
                ((void (*)(u64))v46)(v44);
                u64 v47 = At<u64>(frame, 0x38);
                if (!(v47 == 0)) {
                    At<u64>(frame, 0x38) = 0x0;
                    u64 v48 = At<u64>((void*)v47, 0x0);
                    u64 v49 = At<u64>((void*)v48, 0x8);
                    ((void (*)(u64))v49)(v47);
                }
            }
        }
        At<void*>(frame, 0x0) = self;
        At<void*>(frame, 0x8) = G_7100C761FC;
        At<u64>(frame, 0x10) = 0x0;
        At<u64>(frame, 0x18) = 0x0;
        new ((frame + 0x38)) Result(Fn_AddListCallback(a3, 0x0, 0x2, (frame + 0x0)));
        u64 v50 = At<u64>(frame, 0x38);
        At<u64>(frame, 0x38) = 0x0;
        u64 v51 = self->mUnk28;
        if (v51 != v50) {
            self->mUnk28 = v50;
            if (!(v51 == 0)) {
                u64 v52 = At<u64>((void*)v51, 0x0);
                u64 v53 = At<u64>((void*)v52, 0x8);
                ((void (*)(u64))v53)(v51);
                u64 v54 = At<u64>(frame, 0x38);
                if (!(v54 == 0)) {
                    At<u64>(frame, 0x38) = 0x0;
                    u64 v55 = At<u64>((void*)v54, 0x0);
                    u64 v56 = At<u64>((void*)v55, 0x8);
                    ((void (*)(u64))v56)(v54);
                }
            }
        }
        At<void*>(frame, 0x0) = self;
        At<void*>(frame, 0x8) = G_7101115F18;
        At<u64>(frame, 0x10) = 0x0;
        At<u64>(frame, 0x18) = 0x0;
        new ((frame + 0x38)) Result(Fn_AddListCallback(a3, 0x1, 0x0, (frame + 0x0)));
        u64 v57 = At<u64>(frame, 0x38);
        At<u64>(frame, 0x38) = 0x0;
        u64 v58 = self->mUnk30;
        if (v58 != v57) {
            self->mUnk30 = v57;
            if (!(v58 == 0)) {
                u64 v59 = At<u64>((void*)v58, 0x0);
                u64 v60 = At<u64>((void*)v59, 0x8);
                ((void (*)(u64))v60)(v58);
                u64 v61 = At<u64>(frame, 0x38);
                if (!(v61 == 0)) {
                    At<u64>(frame, 0x38) = 0x0;
                    u64 v62 = At<u64>((void*)v61, 0x0);
                    u64 v63 = At<u64>((void*)v62, 0x8);
                    ((void (*)(u64))v63)(v61);
                }
            }
        }
        At<void*>(frame, 0x0) = self;
        At<void*>(frame, 0x8) = G_71011162A8;
        At<u64>(frame, 0x10) = 0x0;
        At<u64>(frame, 0x18) = 0x0;
        new ((frame + 0x38)) Result(Fn_AddListCallback(a3, 0x1, 0x1, (frame + 0x0)));
        u64 v64 = At<u64>(frame, 0x38);
        At<u64>(frame, 0x38) = 0x0;
        u64 v65 = self->mUnk38;
        if (v65 != v64) {
            self->mUnk38 = v64;
            if (!(v65 == 0)) {
                u64 v66 = At<u64>((void*)v65, 0x0);
                u64 v67 = At<u64>((void*)v66, 0x8);
                ((void (*)(u64))v67)(v65);
                u64 v68 = At<u64>(frame, 0x38);
                if (!(v68 == 0)) {
                    At<u64>(frame, 0x38) = 0x0;
                    u64 v69 = At<u64>((void*)v68, 0x0);
                    u64 v70 = At<u64>((void*)v69, 0x8);
                    ((void (*)(u64))v70)(v68);
                }
            }
        }
        At<void*>(frame, 0x0) = self;
        At<void*>(frame, 0x8) = G_7100944910;
        At<u64>(frame, 0x10) = 0x0;
        At<u64>(frame, 0x18) = 0x0;
        new ((frame + 0x38)) Result(Fn_AddListCallback(a3, 0x1, 0x2, (frame + 0x0)));
        u64 v71 = At<u64>(frame, 0x38);
        At<u64>(frame, 0x38) = 0x0;
        u64 v72 = self->mUnk40;
        if (v72 != v71) {
            self->mUnk40 = v71;
            if (!(v72 == 0)) {
                u64 v73 = At<u64>((void*)v72, 0x0);
                u64 v74 = At<u64>((void*)v73, 0x8);
                ((void (*)(u64))v74)(v72);
                u64 v75 = At<u64>(frame, 0x38);
                if (!(v75 == 0)) {
                    At<u64>(frame, 0x38) = 0x0;
                    u64 v76 = At<u64>((void*)v75, 0x0);
                    u64 v77 = At<u64>((void*)v76, 0x8);
                    ((void (*)(u64))v77)(v75);
                }
            }
        }
        At<void*>(frame, 0x0) = self;
        At<void*>(frame, 0x8) = G_710092A254;
        At<u64>(frame, 0x10) = 0x0;
        At<u64>(frame, 0x18) = 0x0;
        new ((frame + 0x38)) Result(Fn_AddListCallback(a3, 0x2, 0x0, (frame + 0x0)));
        u64 v78 = At<u64>(frame, 0x38);
        At<u64>(frame, 0x38) = 0x0;
        u64 v79 = self->mUnk48;
        if (v79 != v78) {
            self->mUnk48 = v78;
            if (!(v79 == 0)) {
                u64 v80 = At<u64>((void*)v79, 0x0);
                u64 v81 = At<u64>((void*)v80, 0x8);
                ((void (*)(u64))v81)(v79);
                u64 v82 = At<u64>(frame, 0x38);
                if (!(v82 == 0)) {
                    At<u64>(frame, 0x38) = 0x0;
                    u64 v83 = At<u64>((void*)v82, 0x0);
                    u64 v84 = At<u64>((void*)v83, 0x8);
                    ((void (*)(u64))v84)(v82);
                }
            }
        }
        At<void*>(frame, 0x0) = self;
        At<void*>(frame, 0x8) = (G_7100C761FC + 0x20);
        At<u64>(frame, 0x10) = 0x0;
        At<u64>(frame, 0x18) = 0x0;
        new ((frame + 0x38)) Result(Fn_AddListCallback(a3, 0x2, 0x2, (frame + 0x0)));
        u64 v85 = At<u64>(frame, 0x38);
        At<u64>(frame, 0x38) = 0x0;
        u64 v86 = self->mUnk50;
        if (v86 != v85) {
            self->mUnk50 = v85;
            if (!(v86 == 0)) {
                u64 v87 = At<u64>((void*)v86, 0x0);
                u64 v88 = At<u64>((void*)v87, 0x8);
                ((void (*)(u64))v88)(v86);
                u64 v89 = At<u64>(frame, 0x38);
                if (!(v89 == 0)) {
                    At<u64>(frame, 0x38) = 0x0;
                    u64 v90 = At<u64>((void*)v89, 0x0);
                    u64 v91 = At<u64>((void*)v90, 0x8);
                    ((void (*)(u64))v91)(v89);
                }
            }
        }
        At<void*>(frame, 0x0) = self;
        At<void*>(frame, 0x8) = G_710094E498;
        At<u64>(frame, 0x10) = 0x0;
        At<u64>(frame, 0x18) = 0x0;
        new ((frame + 0x38)) Result(Fn_AddListCallback(a3, 0x3, 0x0, (frame + 0x0)));
        u64 v92 = At<u64>(frame, 0x38);
        At<u64>(frame, 0x38) = 0x0;
        u64 v93 = self->mUnk58;
        if (v93 != v92) {
            self->mUnk58 = v92;
            if (!(v93 == 0)) {
                u64 v94 = At<u64>((void*)v93, 0x0);
                u64 v95 = At<u64>((void*)v94, 0x8);
                ((void (*)(u64))v95)(v93);
                u64 v96 = At<u64>(frame, 0x38);
                if (!(v96 == 0)) {
                    At<u64>(frame, 0x38) = 0x0;
                    u64 v97 = At<u64>((void*)v96, 0x0);
                    u64 v98 = At<u64>((void*)v97, 0x8);
                    ((void (*)(u64))v98)(v96);
                }
            }
        }
        At<void*>(frame, 0x0) = self;
        At<void*>(frame, 0x8) = G_710069C9B0;
        At<u64>(frame, 0x10) = 0x0;
        At<u64>(frame, 0x18) = 0x0;
        new ((frame + 0x38)) Result(Fn_AddListCallback(a3, 0x3, 0x1, (frame + 0x0)));
        u64 v99 = At<u64>(frame, 0x38);
        At<u64>(frame, 0x38) = 0x0;
        u64 v100 = self->mUnk60;
        if (v100 != v99) {
            self->mUnk60 = v99;
            if (!(v100 == 0)) {
                u64 v101 = At<u64>((void*)v100, 0x0);
                u64 v102 = At<u64>((void*)v101, 0x8);
                ((void (*)(u64))v102)(v100);
                u64 v103 = At<u64>(frame, 0x38);
                if (!(v103 == 0)) {
                    At<u64>(frame, 0x38) = 0x0;
                    u64 v104 = At<u64>((void*)v103, 0x0);
                    u64 v105 = At<u64>((void*)v104, 0x8);
                    ((void (*)(u64))v105)(v103);
                }
            }
        }
        At<void*>(frame, 0x0) = self;
        At<void*>(frame, 0x8) = G_7100C76330;
        At<u64>(frame, 0x10) = 0x0;
        At<u64>(frame, 0x18) = 0x0;
        new ((frame + 0x38)) Result(Fn_AddListCallback(a3, 0x3, 0x2, (frame + 0x0)));
        u64 v106 = At<u64>(frame, 0x38);
        At<u64>(frame, 0x38) = 0x0;
        u64 v107 = self->mUnk68;
        if (v107 != v106) {
            self->mUnk68 = v106;
            if (!(v107 == 0)) {
                u64 v108 = At<u64>((void*)v107, 0x0);
                u64 v109 = At<u64>((void*)v108, 0x8);
                ((void (*)(u64))v109)(v107);
                u64 v110 = At<u64>(frame, 0x38);
                if (!(v110 == 0)) {
                    At<u64>(frame, 0x38) = 0x0;
                    u64 v111 = At<u64>((void*)v110, 0x0);
                    u64 v112 = At<u64>((void*)v111, 0x8);
                    ((void (*)(u64))v112)(v110);
                }
            }
        }
        At<void*>(frame, 0x0) = self;
        At<void*>(frame, 0x8) = G_7100C76408;
        At<u64>(frame, 0x10) = 0x0;
        At<u64>(frame, 0x18) = 0x0;
        new ((frame + 0x38)) Result(Fn_AddListCallback(a3, 0x6, 0x0, (frame + 0x0)));
        u64 v113 = At<u64>(frame, 0x38);
        At<u64>(frame, 0x38) = 0x0;
        u64 v114 = self->mUnk70;
        if (v114 != v113) {
            self->mUnk70 = v113;
            if (!(v114 == 0)) {
                u64 v115 = At<u64>((void*)v114, 0x0);
                u64 v116 = At<u64>((void*)v115, 0x8);
                ((void (*)(u64))v116)(v114);
                u64 v117 = At<u64>(frame, 0x38);
                if (!(v117 == 0)) {
                    At<u64>(frame, 0x38) = 0x0;
                    u64 v118 = At<u64>((void*)v117, 0x0);
                    u64 v119 = At<u64>((void*)v118, 0x8);
                    ((void (*)(u64))v119)(v117);
                }
            }
        }
        At<void*>(frame, 0x0) = self;
        At<void*>(frame, 0x8) = G_710111638C;
        At<u64>(frame, 0x10) = 0x0;
        At<u64>(frame, 0x18) = 0x0;
        new ((frame + 0x38)) Result(Fn_7100A0924C(a3, (frame + 0x0)));
        u64 v120 = At<u64>(frame, 0x38);
        At<u64>(frame, 0x38) = 0x0;
        u64 v121 = self->mUnk78;
        if (!(v121 == v120)) {
            self->mUnk78 = v120;
            if (!(v121 == 0)) {
                u64 v122 = At<u64>((void*)v121, 0x0);
                u64 v123 = At<u64>((void*)v122, 0x8);
                ((void (*)(u64))v123)(v121);
                u64 v124 = At<u64>(frame, 0x38);
                if (!(v124 == 0)) {
                    At<u64>(frame, 0x38) = 0x0;
                    u64 v125 = At<u64>((void*)v124, 0x0);
                    u64 v126 = At<u64>((void*)v125, 0x8);
                    ((void (*)(u64))v126)(v124);
                }
            }
        }
    }
    u64 v127 = self->mUnkA8;
    u64 v128 = At<u64>((void*)v127, 0x0);
    u64 v129 = At<u64>((void*)v128, 0x20);
    ((void (*)(u64, u64, u64, void*, u64, u64))v129)(v127, a1, a2, self, a3, (u64)(u32)a4);
}
