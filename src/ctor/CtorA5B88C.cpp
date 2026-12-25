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

struct ObjA5B88C {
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
};

u64 Fn_7100A5B88C(ObjA5B88C* self, u64 a1) __asm__("Fn_7100A5B88C");

// 0x7100A5B88C
u64 Fn_7100A5B88C(ObjA5B88C* self, u64 a1) {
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
    At<u64>(frame, 0x8) = 0x200000001;
    u64 v24 = self->mUnk30;
    new ((frame + 0x0)) Result(Fn_Init838320(a1, self, (u8*)v24 + 0x40, (frame + 0x8), 0x0));
    u64 v25 = At<u64>(frame, 0x0);
    At<u64>(frame, 0x0) = 0x0;
    u64 v26 = self->mUnkC8;
    if ((u8*)v26 != (u8*)v25) {
        self->mUnkC8 = v25;
        if (!(v26 == 0)) {
            u64 v27 = At<u64>((void*)v26, 0x0);
            u64 v28 = At<u64>((void*)v27, 0x8);
            ((void (*)(u64))v28)(v26);
            u64 v29 = At<u64>(frame, 0x0);
            if (!(v29 == 0)) {
                At<u64>(frame, 0x0) = 0x0;
                u64 v30 = At<u64>((void*)v29, 0x0);
                u64 v31 = At<u64>((void*)v30, 0x8);
                ((void (*)(u64))v31)(v29);
            }
        }
    }
    u64 v32 = self->mUnk30;
    new ((frame + 0x0)) Result(Fn_Init838320(a1, self, (u8*)v32 + 0x68, (frame + 0x8), 0x0));
    u64 v33 = At<u64>(frame, 0x0);
    At<u64>(frame, 0x0) = 0x0;
    u64 v34 = self->mUnkD0;
    if ((u8*)v34 != (u8*)v33) {
        self->mUnkD0 = v33;
        if (!(v34 == 0)) {
            u64 v35 = At<u64>((void*)v34, 0x0);
            u64 v36 = At<u64>((void*)v35, 0x8);
            ((void (*)(u64))v36)(v34);
            u64 v37 = At<u64>(frame, 0x0);
            if (!(v37 == 0)) {
                At<u64>(frame, 0x0) = 0x0;
                u64 v38 = At<u64>((void*)v37, 0x0);
                u64 v39 = At<u64>((void*)v38, 0x8);
                ((void (*)(u64))v39)(v37);
            }
        }
    }
    u64 v40 = self->mUnk30;
    new ((frame + 0x0)) Result(Fn_Init838320(a1, self, (u8*)v40 + 0x90, (frame + 0x8), 0x0));
    u64 v41 = At<u64>(frame, 0x0);
    At<u64>(frame, 0x0) = 0x0;
    u64 v42 = self->mUnkD8;
    if ((u8*)v42 != (u8*)v41) {
        self->mUnkD8 = v41;
        if (!(v42 == 0)) {
            u64 v43 = At<u64>((void*)v42, 0x0);
            u64 v44 = At<u64>((void*)v43, 0x8);
            ((void (*)(u64))v44)(v42);
            u64 v45 = At<u64>(frame, 0x0);
            if (!(v45 == 0)) {
                At<u64>(frame, 0x0) = 0x0;
                u64 v46 = At<u64>((void*)v45, 0x0);
                u64 v47 = At<u64>((void*)v46, 0x8);
                ((void (*)(u64))v47)(v45);
            }
        }
    }
    u64 v48 = self->mUnk30;
    new ((frame + 0x0)) Result(Fn_Init838320(a1, self, (u8*)v48 + 0xB8, (frame + 0x8), 0x0));
    u64 v49 = At<u64>(frame, 0x0);
    At<u64>(frame, 0x0) = 0x0;
    u64 v50 = self->mUnkE0;
    if ((u8*)v50 != (u8*)v49) {
        self->mUnkE0 = v49;
        if (!(v50 == 0)) {
            u64 v51 = At<u64>((void*)v50, 0x0);
            u64 v52 = At<u64>((void*)v51, 0x8);
            ((void (*)(u64))v52)(v50);
            u64 v53 = At<u64>(frame, 0x0);
            if (!(v53 == 0)) {
                At<u64>(frame, 0x0) = 0x0;
                u64 v54 = At<u64>((void*)v53, 0x0);
                u64 v55 = At<u64>((void*)v54, 0x8);
                ((void (*)(u64))v55)(v53);
            }
        }
    }
    u64 v56 = self->mUnk30;
    new ((frame + 0x0)) Result(Fn_Init838320(a1, self, (u8*)v56 + 0xE0, (frame + 0x8), 0x0));
    u64 v57 = At<u64>(frame, 0x0);
    At<u64>(frame, 0x0) = 0x0;
    u64 v58 = self->mUnkE8;
    if ((u8*)v58 != (u8*)v57) {
        self->mUnkE8 = v57;
        if (!(v58 == 0)) {
            u64 v59 = At<u64>((void*)v58, 0x0);
            u64 v60 = At<u64>((void*)v59, 0x8);
            ((void (*)(u64))v60)(v58);
            u64 v61 = At<u64>(frame, 0x0);
            if (!(v61 == 0)) {
                At<u64>(frame, 0x0) = 0x0;
                u64 v62 = At<u64>((void*)v61, 0x0);
                u64 v63 = At<u64>((void*)v62, 0x8);
                ((void (*)(u64))v63)(v61);
            }
        }
    }
    u64 v64 = self->mUnk30;
    new ((frame + 0x0)) Result(Fn_Init838320(a1, self, (u8*)v64 + 0x108, (frame + 0x8), 0x1));
    u64 v65 = At<u64>(frame, 0x0);
    At<u64>(frame, 0x0) = 0x0;
    u64 v66 = self->mUnkF0;
    if ((u8*)v66 != (u8*)v65) {
        self->mUnkF0 = v65;
        if (!(v66 == 0)) {
            u64 v67 = At<u64>((void*)v66, 0x0);
            u64 v68 = At<u64>((void*)v67, 0x8);
            ((void (*)(u64))v68)(v66);
            u64 v69 = At<u64>(frame, 0x0);
            if (!(v69 == 0)) {
                At<u64>(frame, 0x0) = 0x0;
                u64 v70 = At<u64>((void*)v69, 0x0);
                u64 v71 = At<u64>((void*)v70, 0x8);
                ((void (*)(u64))v71)(v69);
            }
        }
    }
    u64 v72 = self->mUnk30;
    new ((frame + 0x0)) Result(Fn_Init838320(a1, self, (u8*)v72 + 0x130, (frame + 0x8), 0x1));
    u64 v73 = At<u64>(frame, 0x0);
    At<u64>(frame, 0x0) = 0x0;
    u64 v74 = self->mUnkF8;
    if ((u8*)v74 != (u8*)v73) {
        self->mUnkF8 = v73;
        if (!(v74 == 0)) {
            u64 v75 = At<u64>((void*)v74, 0x0);
            u64 v76 = At<u64>((void*)v75, 0x8);
            ((void (*)(u64))v76)(v74);
            u64 v77 = At<u64>(frame, 0x0);
            if (!(v77 == 0)) {
                At<u64>(frame, 0x0) = 0x0;
                u64 v78 = At<u64>((void*)v77, 0x0);
                u64 v79 = At<u64>((void*)v78, 0x8);
                ((void (*)(u64))v79)(v77);
            }
        }
    }
    u64 v80 = self->mUnk30;
    new ((frame + 0x0)) Result(Fn_Init838320(a1, self, (u8*)v80 + 0x158, (frame + 0x8), 0x1));
    u64 v81 = At<u64>(frame, 0x0);
    At<u64>(frame, 0x0) = 0x0;
    u64 v82 = self->mUnk100;
    u64 m111;
    if ((u8*)v82 != (u8*)v81) {
        self->mUnk100 = v81;
        u64 m110;
        if (v82 == 0) {
            m110 = v82;
        } else {
            u64 v83 = At<u64>((void*)v82, 0x0);
            u64 v84 = At<u64>((void*)v83, 0x8);
            ((void (*)(u64))v84)(v82);
            u64 v85 = At<u64>(frame, 0x0);
            u64 m108;
            if (v85 == 0) {
                m108 = v85;
            } else {
                At<u64>(frame, 0x0) = 0x0;
                u64 v86 = At<u64>((void*)v85, 0x0);
                u64 v87 = At<u64>((void*)v86, 0x8);
                u64 r31 = ((u64 (*)(u64))v87)(v85);
                m108 = r31;
            }
            m110 = m108;
        }
        m111 = m110;
    } else {
        m111 = v82;
    }
    return m111;
}
