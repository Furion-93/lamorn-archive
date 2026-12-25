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

extern u8 G_71013C5628[] __asm__("g_71013C5628");
extern u8 G_71013C5634[] __asm__("g_71013C5634");
void Fn_71002D6D70(u64, u64) __asm__("Fn_71002D6D70");
u32 Fn_710084AC70(u64) __asm__("Fn_710084AC70");
u64 Fn_710084AC78(u64, u64) __asm__("Fn_710084AC78");
void Fn_710084AC84(u64, void*) __asm__("Fn_710084AC84");
Result Fn_710084AD40(void*, u64, u64) __asm__("Fn_710084AD40");
void Fn_Init84B310(u64, u64) __asm__("_Z10Init84B310P9Obj84B310m");
void Fn_MaskedChildSet_AddLow(u64, u64) __asm__("_ZN14MaskedChildSet6AddLowEP11MaskedChild");
void Fn_memset(void*, int, u64) __asm__("memset");

struct Obj84A540 {
    u8 mPad0[0x70];
    u64 mUnk70;  // 0x70
    u64 mUnk78;  // 0x78
    u64 mUnk80;  // 0x80
    u64 mUnk88;  // 0x88
    u64 mUnk90;  // 0x90
    u64 mUnk98;  // 0x98
    u64 mUnkA0;  // 0xA0
    u64 mUnkA8;  // 0xA8
    u64 mUnkB0;  // 0xB0
    u64 mUnkB8;  // 0xB8
    u8 mPadC0[0x1410];
    u64 mUnk14D0;  // 0x14D0
    u8 mPad14D8[0x18];
    u64 mUnk14F0;  // 0x14F0
    u32 mUnk14F8;  // 0x14F8
};

void Fn_710084A540(Obj84A540* self, u64 a1, u64 a2) __asm__("Fn_710084A540");

// 0x710084A540
void Fn_710084A540(Obj84A540* self, u64 a1, u64 a2) {
    alignas(16) u8 frame[0x290];
    new ((frame + 0x28)) Result(Fn_710084AD40(G_71013C5628, a1, a2));
    u64 v0 = At<u64>(frame, 0x28);
    At<u64>(frame, 0x28) = 0x0;
    u64 t0 = (u64)((u64)(u64)self + 0x14D0ull);
    Fn_71002D6D70(t0, v0);
    u64 v1 = At<u64>(frame, 0x28);
    u64 m4;
    if (v1 == 0) {
        m4 = v1;
    } else {
        At<u64>(frame, 0x28) = 0x0;
        u64 v2 = At<u64>((void*)v1, 0x0);
        u64 v3 = At<u64>((void*)v2, 0x8);
        u64 r2 = ((u64 (*)(u64))v3)(v1);
        m4 = r2;
    }
    u64 v4 = self->mUnk14D0;
    u32 r3 = Fn_710084AC70(m4);
    u64 r4 = Fn_710084AC78(v4, (u64)r3);
    self->mUnk14F0 = r4;
    At<u32>(frame, 0x28) = 0xFFFFFFFE;
    Fn_memset((frame + 0x30), 0x0, 0x1F8);
    Fn_710084AC84((u64)(u64)(u8*)self + 0xC0, (frame + 0x28));
    At<u32>(frame, 0x28) = 0xFFFFFFFE;
    Fn_memset((frame + 0x30), 0x0, 0x1F8);
    Fn_710084AC84((u64)(u64)(u8*)self + 0x2C0, (frame + 0x28));
    At<u32>(frame, 0x28) = 0xFFFFFFFE;
    Fn_memset((frame + 0x30), 0x0, 0x1F8);
    Fn_710084AC84((u64)(u64)(u8*)self + 0x4C0, (frame + 0x28));
    At<u32>(frame, 0x28) = 0xFFFFFFFE;
    Fn_memset((frame + 0x30), 0x0, 0x1F8);
    Fn_710084AC84((u64)(u64)(u8*)self + 0x6C0, (frame + 0x28));
    At<u32>(frame, 0x28) = 0xFFFFFFFE;
    Fn_memset((frame + 0x30), 0x0, 0x1F8);
    At<void*>(frame, 0x0) = (u8*)self + 0x8C0;
    Fn_710084AC84((u64)(u64)(u8*)self + 0x8C0, (frame + 0x28));
    At<u32>(frame, 0x28) = 0xFFFFFFFE;
    Fn_memset((frame + 0x30), 0x0, 0x1F8);
    At<void*>(frame, 0x8) = (u8*)self + 0xAC0;
    Fn_710084AC84((u64)(u64)(u8*)self + 0xAC0, (frame + 0x28));
    At<u32>(frame, 0x28) = 0xFFFFFFFE;
    Fn_memset((frame + 0x30), 0x0, 0x1F8);
    Fn_710084AC84((u64)(u64)(u8*)self + 0xCC0, (frame + 0x28));
    At<u32>(frame, 0x28) = 0xFFFFFFFE;
    Fn_memset((frame + 0x30), 0x0, 0x1F8);
    At<void*>(frame, 0x10) = (u8*)self + 0xEC0;
    Fn_710084AC84((u64)(u64)(u8*)self + 0xEC0, (frame + 0x28));
    At<u32>(frame, 0x28) = 0xFFFFFFFE;
    Fn_memset((frame + 0x30), 0x0, 0x1F8);
    u64 t1 = (u64)((u64)(u64)self + 0x10C0ull);
    At<u64>(frame, 0x18) = t1;
    Fn_710084AC84(t1, (frame + 0x28));
    At<u32>(frame, 0x28) = 0xFFFFFFFE;
    Fn_memset((frame + 0x30), 0x0, 0x1F8);
    u64 t2 = (u64)((u64)(u64)self + 0x12C0ull);
    Fn_710084AC84(t2, (frame + 0x28));
    new ((frame + 0x28)) Result(Fn_710084AD40(G_71013C5634, a1, a2));
    u64 v5 = At<u64>(frame, 0x28);
    At<u64>(frame, 0x28) = 0x0;
    u64 v6 = self->mUnkB8;
    if (v6 != v5) {
        self->mUnkB8 = v5;
        if (!(v6 == 0)) {
            u64 v7 = At<u64>((void*)v6, 0x0);
            u64 v8 = At<u64>((void*)v7, 0x8);
            ((void (*)(u64))v8)(v6);
            u64 v9 = At<u64>(frame, 0x28);
            if (!(v9 == 0)) {
                At<u64>(frame, 0x28) = 0x0;
                u64 v10 = At<u64>((void*)v9, 0x0);
                u64 v11 = At<u64>((void*)v10, 0x8);
                ((void (*)(u64))v11)(v9);
            }
        }
    }
    u64 v12 = self->mUnkB8;
    Fn_MaskedChildSet_AddLow(t2, v12);
    u64 v13 = self->mUnk14D0;
    Fn_MaskedChildSet_AddLow(t2, v13);
    u64 v14 = self->mUnkB8;
    At<u64>(frame, 0x28) = 0x3800000001;
    At<u32>(frame, 0x30) = 0x1;
    new ((frame + 0x20)) Result(Fn_710084AD40((frame + 0x28), a1, a2));
    u64 v15 = At<u64>(frame, 0x20);
    At<u64>(frame, 0x20) = 0x0;
    u64 v16 = self->mUnk70;
    if (v16 != v15) {
        self->mUnk70 = v15;
        if (!(v16 == 0)) {
            u64 v17 = At<u64>((void*)v16, 0x0);
            u64 v18 = At<u64>((void*)v17, 0x8);
            ((void (*)(u64))v18)(v16);
            u64 v19 = At<u64>(frame, 0x20);
            if (!(v19 == 0)) {
                At<u64>(frame, 0x20) = 0x0;
                u64 v20 = At<u64>((void*)v19, 0x0);
                u64 v21 = At<u64>((void*)v20, 0x8);
                ((void (*)(u64))v21)(v19);
            }
        }
    }
    u64 v22 = self->mUnk70;
    Fn_MaskedChildSet_AddLow((u64)(u64)(u8*)self + 0xC0, v22);
    u64 v23 = self->mUnk14D0;
    Fn_MaskedChildSet_AddLow((u64)(u64)(u8*)self + 0xC0, v23);
    At<u32>(frame, 0x30) = 0x2;
    new ((frame + 0x20)) Result(Fn_710084AD40((frame + 0x28), a1, a2));
    u64 v24 = At<u64>(frame, 0x20);
    At<u64>(frame, 0x20) = 0x0;
    u64 v25 = self->mUnk78;
    if (v25 != v24) {
        self->mUnk78 = v24;
        if (!(v25 == 0)) {
            u64 v26 = At<u64>((void*)v25, 0x0);
            u64 v27 = At<u64>((void*)v26, 0x8);
            ((void (*)(u64))v27)(v25);
            u64 v28 = At<u64>(frame, 0x20);
            if (!(v28 == 0)) {
                At<u64>(frame, 0x20) = 0x0;
                u64 v29 = At<u64>((void*)v28, 0x0);
                u64 v30 = At<u64>((void*)v29, 0x8);
                ((void (*)(u64))v30)(v28);
            }
        }
    }
    u64 v31 = self->mUnk78;
    Fn_MaskedChildSet_AddLow((u64)(u64)(u8*)self + 0x2C0, v31);
    u64 v32 = self->mUnk14D0;
    Fn_MaskedChildSet_AddLow((u64)(u64)(u8*)self + 0x2C0, v32);
    At<u32>(frame, 0x30) = 0x3;
    new ((frame + 0x20)) Result(Fn_710084AD40((frame + 0x28), a1, a2));
    u64 v33 = At<u64>(frame, 0x20);
    At<u64>(frame, 0x20) = 0x0;
    u64 v34 = self->mUnk80;
    if (v34 != v33) {
        self->mUnk80 = v33;
        if (!(v34 == 0)) {
            u64 v35 = At<u64>((void*)v34, 0x0);
            u64 v36 = At<u64>((void*)v35, 0x8);
            ((void (*)(u64))v36)(v34);
            u64 v37 = At<u64>(frame, 0x20);
            if (!(v37 == 0)) {
                At<u64>(frame, 0x20) = 0x0;
                u64 v38 = At<u64>((void*)v37, 0x0);
                u64 v39 = At<u64>((void*)v38, 0x8);
                ((void (*)(u64))v39)(v37);
            }
        }
    }
    u64 v40 = self->mUnk80;
    Fn_MaskedChildSet_AddLow((u64)(u64)(u8*)self + 0x4C0, v40);
    u64 v41 = self->mUnk14D0;
    Fn_MaskedChildSet_AddLow((u64)(u64)(u8*)self + 0x4C0, v41);
    At<u64>(frame, 0x28) = 0x3800000003;
    At<u32>(frame, 0x30) = 0x1;
    new ((frame + 0x20)) Result(Fn_710084AD40((frame + 0x28), a1, a2));
    u64 v42 = At<u64>(frame, 0x20);
    At<u64>(frame, 0x20) = 0x0;
    u64 v43 = self->mUnk88;
    if (v43 != v42) {
        self->mUnk88 = v42;
        if (!(v43 == 0)) {
            u64 v44 = At<u64>((void*)v43, 0x0);
            u64 v45 = At<u64>((void*)v44, 0x8);
            ((void (*)(u64))v45)(v43);
            u64 v46 = At<u64>(frame, 0x20);
            if (!(v46 == 0)) {
                At<u64>(frame, 0x20) = 0x0;
                u64 v47 = At<u64>((void*)v46, 0x0);
                u64 v48 = At<u64>((void*)v47, 0x8);
                ((void (*)(u64))v48)(v46);
            }
        }
    }
    u64 v49 = self->mUnk88;
    Fn_MaskedChildSet_AddLow((u64)(u64)(u8*)self + 0x6C0, v49);
    u64 v50 = self->mUnk14D0;
    Fn_MaskedChildSet_AddLow((u64)(u64)(u8*)self + 0x6C0, v50);
    At<u32>(frame, 0x30) = 0x2;
    new ((frame + 0x20)) Result(Fn_710084AD40((frame + 0x28), a1, a2));
    u64 v51 = At<u64>(frame, 0x20);
    At<u64>(frame, 0x20) = 0x0;
    u64 v52 = self->mUnk90;
    if (v52 != v51) {
        self->mUnk90 = v51;
        if (!(v52 == 0)) {
            u64 v53 = At<u64>((void*)v52, 0x0);
            u64 v54 = At<u64>((void*)v53, 0x8);
            ((void (*)(u64))v54)(v52);
            u64 v55 = At<u64>(frame, 0x20);
            if (!(v55 == 0)) {
                At<u64>(frame, 0x20) = 0x0;
                u64 v56 = At<u64>((void*)v55, 0x0);
                u64 v57 = At<u64>((void*)v56, 0x8);
                ((void (*)(u64))v57)(v55);
            }
        }
    }
    u64 v58 = At<u64>(frame, 0x0);
    u64 v59 = self->mUnk90;
    Fn_MaskedChildSet_AddLow(v58, v59);
    u64 v60 = self->mUnk14D0;
    Fn_MaskedChildSet_AddLow(v58, v60);
    At<u32>(frame, 0x30) = 0x3;
    new ((frame + 0x20)) Result(Fn_710084AD40((frame + 0x28), a1, a2));
    u64 v61 = At<u64>(frame, 0x20);
    At<u64>(frame, 0x20) = 0x0;
    u64 v62 = self->mUnk98;
    if (v62 != v61) {
        self->mUnk98 = v61;
        if (!(v62 == 0)) {
            u64 v63 = At<u64>((void*)v62, 0x0);
            u64 v64 = At<u64>((void*)v63, 0x8);
            ((void (*)(u64))v64)(v62);
            u64 v65 = At<u64>(frame, 0x20);
            if (!(v65 == 0)) {
                At<u64>(frame, 0x20) = 0x0;
                u64 v66 = At<u64>((void*)v65, 0x0);
                u64 v67 = At<u64>((void*)v66, 0x8);
                ((void (*)(u64))v67)(v65);
            }
        }
    }
    u64 v68 = At<u64>(frame, 0x8);
    u64 v69 = self->mUnk98;
    Fn_MaskedChildSet_AddLow(v68, v69);
    u64 v70 = self->mUnk14D0;
    Fn_MaskedChildSet_AddLow(v68, v70);
    At<u64>(frame, 0x28) = 0x3800000002;
    At<u32>(frame, 0x30) = 0x1;
    new ((frame + 0x20)) Result(Fn_710084AD40((frame + 0x28), a1, a2));
    u64 v71 = At<u64>(frame, 0x20);
    At<u64>(frame, 0x20) = 0x0;
    u64 v72 = self->mUnkA0;
    if (v72 != v71) {
        self->mUnkA0 = v71;
        if (!(v72 == 0)) {
            u64 v73 = At<u64>((void*)v72, 0x0);
            u64 v74 = At<u64>((void*)v73, 0x8);
            ((void (*)(u64))v74)(v72);
            u64 v75 = At<u64>(frame, 0x20);
            if (!(v75 == 0)) {
                At<u64>(frame, 0x20) = 0x0;
                u64 v76 = At<u64>((void*)v75, 0x0);
                u64 v77 = At<u64>((void*)v76, 0x8);
                ((void (*)(u64))v77)(v75);
            }
        }
    }
    u64 v78 = self->mUnkA0;
    Fn_MaskedChildSet_AddLow((u64)(u64)(u8*)self + 0xCC0, v78);
    u64 v79 = self->mUnk14D0;
    Fn_MaskedChildSet_AddLow((u64)(u64)(u8*)self + 0xCC0, v79);
    Fn_MaskedChildSet_AddLow((u64)(u64)(u8*)self + 0xCC0, v14);
    At<u32>(frame, 0x30) = 0x2;
    new ((frame + 0x20)) Result(Fn_710084AD40((frame + 0x28), a1, a2));
    u64 v80 = At<u64>(frame, 0x20);
    At<u64>(frame, 0x20) = 0x0;
    u64 v81 = self->mUnkA8;
    if (v81 != v80) {
        self->mUnkA8 = v80;
        if (!(v81 == 0)) {
            u64 v82 = At<u64>((void*)v81, 0x0);
            u64 v83 = At<u64>((void*)v82, 0x8);
            ((void (*)(u64))v83)(v81);
            u64 v84 = At<u64>(frame, 0x20);
            if (!(v84 == 0)) {
                At<u64>(frame, 0x20) = 0x0;
                u64 v85 = At<u64>((void*)v84, 0x0);
                u64 v86 = At<u64>((void*)v85, 0x8);
                ((void (*)(u64))v86)(v84);
            }
        }
    }
    u64 v87 = At<u64>(frame, 0x10);
    u64 v88 = self->mUnkA8;
    Fn_MaskedChildSet_AddLow(v87, v88);
    u64 v89 = self->mUnk14D0;
    Fn_MaskedChildSet_AddLow(v87, v89);
    Fn_MaskedChildSet_AddLow(v87, v14);
    At<u32>(frame, 0x30) = 0x3;
    new ((frame + 0x20)) Result(Fn_710084AD40((frame + 0x28), a1, a2));
    u64 v90 = At<u64>(frame, 0x20);
    At<u64>(frame, 0x20) = 0x0;
    u64 v91 = self->mUnkB0;
    if (v91 != v90) {
        self->mUnkB0 = v90;
        if (!(v91 == 0)) {
            u64 v92 = At<u64>((void*)v91, 0x0);
            u64 v93 = At<u64>((void*)v92, 0x8);
            ((void (*)(u64))v93)(v91);
            u64 v94 = At<u64>(frame, 0x20);
            if (!(v94 == 0)) {
                At<u64>(frame, 0x20) = 0x0;
                u64 v95 = At<u64>((void*)v94, 0x0);
                u64 v96 = At<u64>((void*)v95, 0x8);
                ((void (*)(u64))v96)(v94);
            }
        }
    }
    u64 v97 = At<u64>(frame, 0x18);
    u64 v98 = self->mUnkB0;
    Fn_MaskedChildSet_AddLow(v97, v98);
    u64 v99 = self->mUnk14D0;
    Fn_MaskedChildSet_AddLow(v97, v99);
    Fn_MaskedChildSet_AddLow(v97, v14);
    u64 v100 = self->mUnk14F0;
    u32 v101 = self->mUnk14F8;
    Fn_Init84B310(v100, (u64)v101);
}
