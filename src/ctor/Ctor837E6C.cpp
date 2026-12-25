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

Result Fn_Init838320(u64, void*, void*, void*, u64) __asm__("_Z10Init838320P9Obj838320PhS1_S1_") NOCAPTURE;

struct Obj837E6C {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x90];
    u64 mUnkC8;  // 0xC8
    u64 mUnkD0;  // 0xD0
    u64 mUnkD8;  // 0xD8
    u64 mUnkE0;  // 0xE0
    u64 mUnkE8;  // 0xE8
    u64 mUnkF0;  // 0xF0
    u64 mUnkF8;  // 0xF8
    u64 mUnk100;  // 0x100
    u64 mUnk108;  // 0x108
};

u64 Fn_7100837E6C(Obj837E6C* self, u64 a1) __asm__("Fn_7100837E6C");

// 0x7100837E6C
u64 Fn_7100837E6C(Obj837E6C* self, u64 a1) {
    alignas(16) u8 frame[0x10];
    u64 v0 = self->mUnkC8;
    if (v0 != 0) {
        self->mUnkC8 = 0x0;
        u64 v1 = At<u64>((void*)v0, 0x0);
        u64 v2 = At<u64>((void*)v1, 0x8);
        ((void (*)(u64))v2)(v0);
    }
    u64 v3 = self->mUnkD0;
    if (v3 != 0) {
        self->mUnkD0 = 0x0;
        u64 v4 = At<u64>((void*)v3, 0x0);
        u64 v5 = At<u64>((void*)v4, 0x8);
        ((void (*)(u64))v5)(v3);
    }
    u64 v6 = self->mUnkD8;
    if (v6 != 0) {
        self->mUnkD8 = 0x0;
        u64 v7 = At<u64>((void*)v6, 0x0);
        u64 v8 = At<u64>((void*)v7, 0x8);
        ((void (*)(u64))v8)(v6);
    }
    u64 v9 = self->mUnkE0;
    if (v9 != 0) {
        self->mUnkE0 = 0x0;
        u64 v10 = At<u64>((void*)v9, 0x0);
        u64 v11 = At<u64>((void*)v10, 0x8);
        ((void (*)(u64))v11)(v9);
    }
    u64 v12 = self->mUnkE8;
    if (v12 != 0) {
        self->mUnkE8 = 0x0;
        u64 v13 = At<u64>((void*)v12, 0x0);
        u64 v14 = At<u64>((void*)v13, 0x8);
        ((void (*)(u64))v14)(v12);
    }
    u64 v15 = self->mUnkF0;
    if (v15 != 0) {
        self->mUnkF0 = 0x0;
        u64 v16 = At<u64>((void*)v15, 0x0);
        u64 v17 = At<u64>((void*)v16, 0x8);
        ((void (*)(u64))v17)(v15);
    }
    u64 v18 = self->mUnkF8;
    if (v18 != 0) {
        self->mUnkF8 = 0x0;
        u64 v19 = At<u64>((void*)v18, 0x0);
        u64 v20 = At<u64>((void*)v19, 0x8);
        ((void (*)(u64))v20)(v18);
    }
    u64 v21 = self->mUnk100;
    if (v21 != 0) {
        self->mUnk100 = 0x0;
        u64 v22 = At<u64>((void*)v21, 0x0);
        u64 v23 = At<u64>((void*)v22, 0x8);
        ((void (*)(u64))v23)(v21);
    }
    u64 v24 = self->mUnk108;
    if (v24 != 0) {
        self->mUnk108 = 0x0;
        u64 v25 = At<u64>((void*)v24, 0x0);
        u64 v26 = At<u64>((void*)v25, 0x8);
        ((void (*)(u64))v26)(v24);
    }
    At<u64>(frame, 0x8) = 0x200000001;
    u64 v27 = self->mUnk30;
    new ((frame + 0x0)) Result(Fn_Init838320(a1, self, (u8*)v27 + 0x64, (frame + 0x8), 0x0));
    u64 v28 = At<u64>(frame, 0x0);
    At<u64>(frame, 0x0) = 0x0;
    u64 v29 = self->mUnkC8;
    if ((u8*)v29 != (u8*)v28) {
        self->mUnkC8 = v28;
        if (!(v29 == 0)) {
            u64 v30 = At<u64>((void*)v29, 0x0);
            u64 v31 = At<u64>((void*)v30, 0x8);
            ((void (*)(u64))v31)(v29);
            u64 v32 = At<u64>(frame, 0x0);
            if (!(v32 == 0)) {
                At<u64>(frame, 0x0) = 0x0;
                u64 v33 = At<u64>((void*)v32, 0x0);
                u64 v34 = At<u64>((void*)v33, 0x8);
                ((void (*)(u64))v34)(v32);
            }
        }
    }
    u64 v35 = self->mUnk30;
    new ((frame + 0x0)) Result(Fn_Init838320(a1, self, (u8*)v35 + 0x8C, (frame + 0x8), 0x0));
    u64 v36 = At<u64>(frame, 0x0);
    At<u64>(frame, 0x0) = 0x0;
    u64 v37 = self->mUnkD0;
    if ((u8*)v37 != (u8*)v36) {
        self->mUnkD0 = v36;
        if (!(v37 == 0)) {
            u64 v38 = At<u64>((void*)v37, 0x0);
            u64 v39 = At<u64>((void*)v38, 0x8);
            ((void (*)(u64))v39)(v37);
            u64 v40 = At<u64>(frame, 0x0);
            if (!(v40 == 0)) {
                At<u64>(frame, 0x0) = 0x0;
                u64 v41 = At<u64>((void*)v40, 0x0);
                u64 v42 = At<u64>((void*)v41, 0x8);
                ((void (*)(u64))v42)(v40);
            }
        }
    }
    u64 v43 = self->mUnk30;
    new ((frame + 0x0)) Result(Fn_Init838320(a1, self, (u8*)v43 + 0xB4, (frame + 0x8), 0x0));
    u64 v44 = At<u64>(frame, 0x0);
    At<u64>(frame, 0x0) = 0x0;
    u64 v45 = self->mUnkD8;
    if ((u8*)v45 != (u8*)v44) {
        self->mUnkD8 = v44;
        if (!(v45 == 0)) {
            u64 v46 = At<u64>((void*)v45, 0x0);
            u64 v47 = At<u64>((void*)v46, 0x8);
            ((void (*)(u64))v47)(v45);
            u64 v48 = At<u64>(frame, 0x0);
            if (!(v48 == 0)) {
                At<u64>(frame, 0x0) = 0x0;
                u64 v49 = At<u64>((void*)v48, 0x0);
                u64 v50 = At<u64>((void*)v49, 0x8);
                ((void (*)(u64))v50)(v48);
            }
        }
    }
    u64 v51 = self->mUnk30;
    new ((frame + 0x0)) Result(Fn_Init838320(a1, self, (u8*)v51 + 0xDC, (frame + 0x8), 0x0));
    u64 v52 = At<u64>(frame, 0x0);
    At<u64>(frame, 0x0) = 0x0;
    u64 v53 = self->mUnkE0;
    if ((u8*)v53 != (u8*)v52) {
        self->mUnkE0 = v52;
        if (!(v53 == 0)) {
            u64 v54 = At<u64>((void*)v53, 0x0);
            u64 v55 = At<u64>((void*)v54, 0x8);
            ((void (*)(u64))v55)(v53);
            u64 v56 = At<u64>(frame, 0x0);
            if (!(v56 == 0)) {
                At<u64>(frame, 0x0) = 0x0;
                u64 v57 = At<u64>((void*)v56, 0x0);
                u64 v58 = At<u64>((void*)v57, 0x8);
                ((void (*)(u64))v58)(v56);
            }
        }
    }
    u64 v59 = self->mUnk30;
    new ((frame + 0x0)) Result(Fn_Init838320(a1, self, (u8*)v59 + 0x104, (frame + 0x8), 0x0));
    u64 v60 = At<u64>(frame, 0x0);
    At<u64>(frame, 0x0) = 0x0;
    u64 v61 = self->mUnkE8;
    if ((u8*)v61 != (u8*)v60) {
        self->mUnkE8 = v60;
        if (!(v61 == 0)) {
            u64 v62 = At<u64>((void*)v61, 0x0);
            u64 v63 = At<u64>((void*)v62, 0x8);
            ((void (*)(u64))v63)(v61);
            u64 v64 = At<u64>(frame, 0x0);
            if (!(v64 == 0)) {
                At<u64>(frame, 0x0) = 0x0;
                u64 v65 = At<u64>((void*)v64, 0x0);
                u64 v66 = At<u64>((void*)v65, 0x8);
                ((void (*)(u64))v66)(v64);
            }
        }
    }
    u64 v67 = self->mUnk30;
    new ((frame + 0x0)) Result(Fn_Init838320(a1, self, (u8*)v67 + 0x12C, (frame + 0x8), 0x0));
    u64 v68 = At<u64>(frame, 0x0);
    At<u64>(frame, 0x0) = 0x0;
    u64 v69 = self->mUnkF0;
    if ((u8*)v69 != (u8*)v68) {
        self->mUnkF0 = v68;
        if (!(v69 == 0)) {
            u64 v70 = At<u64>((void*)v69, 0x0);
            u64 v71 = At<u64>((void*)v70, 0x8);
            ((void (*)(u64))v71)(v69);
            u64 v72 = At<u64>(frame, 0x0);
            if (!(v72 == 0)) {
                At<u64>(frame, 0x0) = 0x0;
                u64 v73 = At<u64>((void*)v72, 0x0);
                u64 v74 = At<u64>((void*)v73, 0x8);
                ((void (*)(u64))v74)(v72);
            }
        }
    }
    u64 v75 = self->mUnk30;
    new ((frame + 0x0)) Result(Fn_Init838320(a1, self, (u8*)v75 + 0x154, (frame + 0x8), 0x1));
    u64 v76 = At<u64>(frame, 0x0);
    At<u64>(frame, 0x0) = 0x0;
    u64 v77 = self->mUnkF8;
    if ((u8*)v77 != (u8*)v76) {
        self->mUnkF8 = v76;
        if (!(v77 == 0)) {
            u64 v78 = At<u64>((void*)v77, 0x0);
            u64 v79 = At<u64>((void*)v78, 0x8);
            ((void (*)(u64))v79)(v77);
            u64 v80 = At<u64>(frame, 0x0);
            if (!(v80 == 0)) {
                At<u64>(frame, 0x0) = 0x0;
                u64 v81 = At<u64>((void*)v80, 0x0);
                u64 v82 = At<u64>((void*)v81, 0x8);
                ((void (*)(u64))v82)(v80);
            }
        }
    }
    u64 v83 = self->mUnk30;
    new ((frame + 0x0)) Result(Fn_Init838320(a1, self, (u8*)v83 + 0x17C, (frame + 0x8), 0x1));
    u64 v84 = At<u64>(frame, 0x0);
    At<u64>(frame, 0x0) = 0x0;
    u64 v85 = self->mUnk100;
    if ((u8*)v85 != (u8*)v84) {
        self->mUnk100 = v84;
        if (!(v85 == 0)) {
            u64 v86 = At<u64>((void*)v85, 0x0);
            u64 v87 = At<u64>((void*)v86, 0x8);
            ((void (*)(u64))v87)(v85);
            u64 v88 = At<u64>(frame, 0x0);
            if (!(v88 == 0)) {
                At<u64>(frame, 0x0) = 0x0;
                u64 v89 = At<u64>((void*)v88, 0x0);
                u64 v90 = At<u64>((void*)v89, 0x8);
                ((void (*)(u64))v90)(v88);
            }
        }
    }
    u64 v91 = self->mUnk30;
    new ((frame + 0x0)) Result(Fn_Init838320(a1, self, (u8*)v91 + 0x1A4, (frame + 0x8), 0x1));
    u64 v92 = At<u64>(frame, 0x0);
    At<u64>(frame, 0x0) = 0x0;
    u64 v93 = self->mUnk108;
    u64 m125;
    if ((u8*)v93 != (u8*)v92) {
        self->mUnk108 = v92;
        u64 m124;
        if (v93 == 0) {
            m124 = v93;
        } else {
            u64 v94 = At<u64>((void*)v93, 0x0);
            u64 v95 = At<u64>((void*)v94, 0x8);
            ((void (*)(u64))v95)(v93);
            u64 v96 = At<u64>(frame, 0x0);
            u64 m122;
            if (v96 == 0) {
                m122 = v96;
            } else {
                At<u64>(frame, 0x0) = 0x0;
                u64 v97 = At<u64>((void*)v96, 0x0);
                u64 v98 = At<u64>((void*)v97, 0x8);
                u64 r35 = ((u64 (*)(u64))v98)(v96);
                m122 = r35;
            }
            m124 = m122;
        }
        m125 = m124;
    } else {
        m125 = v93;
    }
    return m125;
}
