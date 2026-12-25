// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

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

extern u8 G_710088B9B4[] __asm__("g_710088B9B4");
extern u8 G_7100C094C0[] __asm__("g_7100C094C0");
Result Fn_AddListCallback(void*, u64, u64, void*) __asm__("_Z15AddListCallbackP17CallbackListOwneriiRK8CallbackIFvvEE") NOCAPTURE;
Result Fn_CallbackOwner5DC6CC_AddCallback(u64, void*) __asm__("_ZN19CallbackOwner5DC6CC11AddCallbackERK14InlineCallback") NOCAPTURE;

struct ObjC08F80 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x13];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x10];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x78];
    u64 mUnkC8;  // 0xC8
    u64 mUnkD0;  // 0xD0
    u64 mUnkD8;  // 0xD8
    u64 mUnkE0;  // 0xE0
    u64 mUnkE8;  // 0xE8
    u64 mUnkF0;  // 0xF0
    u64 mUnkF8;  // 0xF8
    u64 mUnk100;  // 0x100
    u64 mUnk108;  // 0x108
    u32 mUnk110;  // 0x110
    u8 mPad114[0x10];
    u32 mUnk124;  // 0x124
};

void InitC08F80(ObjC08F80* self, u64 a1);

// 0x7100C08F80
void InitC08F80(ObjC08F80* self, u64 a1) {
    alignas(8) u8 loc8[0x28];
    u64 v0 = self->mUnk30;
    u32 v1 = (u32)At<u8>((void*)v0, 0xAD);
    if (!(v1 == 0)) {
        u64 v2 = self->mUnk48;
        if (!(v2 == 0)) {
            u32 v3 = (u32)self->mUnk1C;
            u32 t0 = (u32)(v3 & 0xF8u);
            u64 v4 = At<u64>((void*)v2, 0x0);
            u32 t1 = (u32)((t0 == 0xD8u) ? 1 : 0);
            u64 v5 = At<u64>((void*)v4, 0x10);
            ((void (*)(u64, void*, u64))v5)(v2, (u8*)self + 0x40, (u64)t1);
        }
    }
    u32 v6 = (u32)self->mUnk1C;
    u32 t2 = (u32)(v6 & 0xF8u);
    if (t2 == 0xD8u) {
        u32 v7 = self->mUnk124;
        EntityBase* ent0 = FindTypedEntityEven((EntityWorld*)a1, v7, 0x228A335Du);
        if (ent0) {
            u64 v8 = (u64)ent0;
            At<void*>(loc8, 0x0) = self;
            At<void*>(loc8, 0x8) = G_710088B9B4;
            At<u64>(loc8, 0x10) = 0x0;
            At<u64>(loc8, 0x18) = 0x0;
            new ((loc8 + 0x20)) Result(Fn_CallbackOwner5DC6CC_AddCallback(v8, (loc8 + 0x0)));
            u64 v13 = At<u64>(loc8, 0x20);
            At<u64>(loc8, 0x20) = 0x0;
            u64 v14 = self->mUnkD0;
            if (v14 != v13) {
                self->mUnkD0 = v13;
                if (!(v14 == 0)) {
                    u64 v15 = At<u64>((void*)v14, 0x0);
                    u64 v16 = At<u64>((void*)v15, 0x8);
                    ((void (*)(u64))v16)(v14);
                    u64 v17 = At<u64>(loc8, 0x20);
                    if (!(v17 == 0)) {
                        At<u64>(loc8, 0x20) = 0x0;
                        u64 v18 = At<u64>((void*)v17, 0x0);
                        u64 v19 = At<u64>((void*)v18, 0x8);
                        ((void (*)(u64))v19)(v17);
                    }
                }
            }
        }
        u32 v20 = self->mUnk110;
        u64 t7 = (u64)((u64)v20 & 0x1FFFFull);
        u64 t8 = (u64)((Stride<16>*)(u64)a1 + t7);
        u64 t9 = (u64)((u8*)t8) + 0x570160ull;
        u64 v21 = At<u64>((void*)t9, 0x0);
        u64 v22 = At<u64>((void*)v21, 0x0);
        u64 v23 = At<u64>((void*)v22, 0x10);
        ((void (*)(u64))v23)(v21);
        u64 v24 = At<u64>((void*)v21, 0x2E8);
        u64 v25 = At<u64>((void*)v24, 0x0);
        At<void*>(loc8, 0x0) = self;
        At<void*>(loc8, 0x8) = G_7100C094C0;
        At<u64>(loc8, 0x10) = 0x0;
        At<u64>(loc8, 0x18) = 0x0;
        new ((loc8 + 0x20)) Result(Fn_AddListCallback((u8*)v25 + 0x88, 0x0, 0x0, (loc8 + 0x0)));
        u64 v26 = At<u64>(loc8, 0x20);
        At<u64>(loc8, 0x20) = 0x0;
        u64 v27 = self->mUnkD8;
        if (v27 != v26) {
            self->mUnkD8 = v26;
            if (!(v27 == 0)) {
                u64 v28 = At<u64>((void*)v27, 0x0);
                u64 v29 = At<u64>((void*)v28, 0x8);
                ((void (*)(u64))v29)(v27);
                u64 v30 = At<u64>(loc8, 0x20);
                if (!(v30 == 0)) {
                    At<u64>(loc8, 0x20) = 0x0;
                    u64 v31 = At<u64>((void*)v30, 0x0);
                    u64 v32 = At<u64>((void*)v31, 0x8);
                    ((void (*)(u64))v32)(v30);
                }
            }
        }
        At<void*>(loc8, 0x0) = self;
        At<void*>(loc8, 0x8) = G_7100C094C0;
        At<u64>(loc8, 0x10) = 0x0;
        At<u64>(loc8, 0x18) = 0x0;
        new ((loc8 + 0x20)) Result(Fn_AddListCallback((u8*)v25 + 0x88, 0x1, 0x0, (loc8 + 0x0)));
        u64 v33 = At<u64>(loc8, 0x20);
        At<u64>(loc8, 0x20) = 0x0;
        u64 v34 = self->mUnkE0;
        if (v34 != v33) {
            self->mUnkE0 = v33;
            if (!(v34 == 0)) {
                u64 v35 = At<u64>((void*)v34, 0x0);
                u64 v36 = At<u64>((void*)v35, 0x8);
                ((void (*)(u64))v36)(v34);
                u64 v37 = At<u64>(loc8, 0x20);
                if (!(v37 == 0)) {
                    At<u64>(loc8, 0x20) = 0x0;
                    u64 v38 = At<u64>((void*)v37, 0x0);
                    u64 v39 = At<u64>((void*)v38, 0x8);
                    ((void (*)(u64))v39)(v37);
                }
            }
        }
        At<void*>(loc8, 0x0) = self;
        At<void*>(loc8, 0x8) = G_7100C094C0;
        At<u64>(loc8, 0x10) = 0x0;
        At<u64>(loc8, 0x18) = 0x0;
        new ((loc8 + 0x20)) Result(Fn_AddListCallback((u8*)v25 + 0x88, 0x2, 0x0, (loc8 + 0x0)));
        u64 v40 = At<u64>(loc8, 0x20);
        At<u64>(loc8, 0x20) = 0x0;
        u64 v41 = self->mUnkE8;
        if (v41 != v40) {
            self->mUnkE8 = v40;
            if (!(v41 == 0)) {
                u64 v42 = At<u64>((void*)v41, 0x0);
                u64 v43 = At<u64>((void*)v42, 0x8);
                ((void (*)(u64))v43)(v41);
                u64 v44 = At<u64>(loc8, 0x20);
                if (!(v44 == 0)) {
                    At<u64>(loc8, 0x20) = 0x0;
                    u64 v45 = At<u64>((void*)v44, 0x0);
                    u64 v46 = At<u64>((void*)v45, 0x8);
                    ((void (*)(u64))v46)(v44);
                }
            }
        }
        At<void*>(loc8, 0x0) = self;
        At<void*>(loc8, 0x8) = G_7100C094C0;
        At<u64>(loc8, 0x10) = 0x0;
        At<u64>(loc8, 0x18) = 0x0;
        new ((loc8 + 0x20)) Result(Fn_AddListCallback((u8*)v25 + 0x88, 0x3, 0x0, (loc8 + 0x0)));
        u64 v47 = At<u64>(loc8, 0x20);
        At<u64>(loc8, 0x20) = 0x0;
        u64 v48 = self->mUnkF0;
        if (v48 != v47) {
            self->mUnkF0 = v47;
            if (!(v48 == 0)) {
                u64 v49 = At<u64>((void*)v48, 0x0);
                u64 v50 = At<u64>((void*)v49, 0x8);
                ((void (*)(u64))v50)(v48);
                u64 v51 = At<u64>(loc8, 0x20);
                if (!(v51 == 0)) {
                    At<u64>(loc8, 0x20) = 0x0;
                    u64 v52 = At<u64>((void*)v51, 0x0);
                    u64 v53 = At<u64>((void*)v52, 0x8);
                    ((void (*)(u64))v53)(v51);
                }
            }
        }
        At<void*>(loc8, 0x0) = self;
        At<void*>(loc8, 0x8) = G_7100C094C0;
        At<u64>(loc8, 0x10) = 0x0;
        At<u64>(loc8, 0x18) = 0x0;
        new ((loc8 + 0x20)) Result(Fn_AddListCallback((u8*)v25 + 0x88, 0x4, 0x0, (loc8 + 0x0)));
        u64 v54 = At<u64>(loc8, 0x20);
        At<u64>(loc8, 0x20) = 0x0;
        u64 v55 = self->mUnkF8;
        if (v55 != v54) {
            self->mUnkF8 = v54;
            if (!(v55 == 0)) {
                u64 v56 = At<u64>((void*)v55, 0x0);
                u64 v57 = At<u64>((void*)v56, 0x8);
                ((void (*)(u64))v57)(v55);
                u64 v58 = At<u64>(loc8, 0x20);
                if (!(v58 == 0)) {
                    At<u64>(loc8, 0x20) = 0x0;
                    u64 v59 = At<u64>((void*)v58, 0x0);
                    u64 v60 = At<u64>((void*)v59, 0x8);
                    ((void (*)(u64))v60)(v58);
                }
            }
        }
        At<void*>(loc8, 0x0) = self;
        At<void*>(loc8, 0x8) = G_7100C094C0;
        At<u64>(loc8, 0x10) = 0x0;
        At<u64>(loc8, 0x18) = 0x0;
        new ((loc8 + 0x20)) Result(Fn_AddListCallback((u8*)v25 + 0x88, 0x5, 0x0, (loc8 + 0x0)));
        u64 v61 = At<u64>(loc8, 0x20);
        At<u64>(loc8, 0x20) = 0x0;
        u64 v62 = self->mUnk100;
        if (v62 != v61) {
            self->mUnk100 = v61;
            if (!(v62 == 0)) {
                u64 v63 = At<u64>((void*)v62, 0x0);
                u64 v64 = At<u64>((void*)v63, 0x8);
                ((void (*)(u64))v64)(v62);
                u64 v65 = At<u64>(loc8, 0x20);
                if (!(v65 == 0)) {
                    At<u64>(loc8, 0x20) = 0x0;
                    u64 v66 = At<u64>((void*)v65, 0x0);
                    u64 v67 = At<u64>((void*)v66, 0x8);
                    ((void (*)(u64))v67)(v65);
                }
            }
        }
        At<void*>(loc8, 0x0) = self;
        At<void*>(loc8, 0x8) = G_7100C094C0;
        At<u64>(loc8, 0x10) = 0x0;
        At<u64>(loc8, 0x18) = 0x0;
        new ((loc8 + 0x20)) Result(Fn_AddListCallback((u8*)v25 + 0x88, 0x6, 0x0, (loc8 + 0x0)));
        u64 v68 = At<u64>(loc8, 0x20);
        At<u64>(loc8, 0x20) = 0x0;
        u64 v69 = self->mUnk108;
        if (!(v69 == v68)) {
            self->mUnk108 = v68;
            if (!(v69 == 0)) {
                u64 v70 = At<u64>((void*)v69, 0x0);
                u64 v71 = At<u64>((void*)v70, 0x8);
                ((void (*)(u64))v71)(v69);
                u64 v72 = At<u64>(loc8, 0x20);
                if (!(v72 == 0)) {
                    At<u64>(loc8, 0x20) = 0x0;
                    u64 v73 = At<u64>((void*)v72, 0x0);
                    u64 v74 = At<u64>((void*)v73, 0x8);
                    ((u64 (*)(u64))v74)(v72);
                }
            }
        }
        return;
    } else {
        u64 v75 = self->mUnkC8;
        if (v75 != 0) {
            self->mUnkC8 = 0x0;
            u64 v76 = At<u64>((void*)v75, 0x0);
            u64 v77 = At<u64>((void*)v76, 0x8);
            ((void (*)(u64))v77)(v75);
        }
        u64 v78 = self->mUnkD0;
        if (v78 != 0) {
            self->mUnkD0 = 0x0;
            u64 v79 = At<u64>((void*)v78, 0x0);
            u64 v80 = At<u64>((void*)v79, 0x8);
            ((void (*)(u64))v80)(v78);
        }
        u64 v81 = self->mUnkD8;
        if (v81 != 0) {
            self->mUnkD8 = 0x0;
            u64 v82 = At<u64>((void*)v81, 0x0);
            u64 v83 = At<u64>((void*)v82, 0x8);
            ((void (*)(u64))v83)(v81);
        }
        u64 v84 = self->mUnkE0;
        if (v84 != 0) {
            self->mUnkE0 = 0x0;
            u64 v85 = At<u64>((void*)v84, 0x0);
            u64 v86 = At<u64>((void*)v85, 0x8);
            ((void (*)(u64))v86)(v84);
        }
        u64 v87 = self->mUnkE8;
        if (v87 != 0) {
            self->mUnkE8 = 0x0;
            u64 v88 = At<u64>((void*)v87, 0x0);
            u64 v89 = At<u64>((void*)v88, 0x8);
            ((void (*)(u64))v89)(v87);
        }
        u64 v90 = self->mUnkF0;
        if (v90 != 0) {
            self->mUnkF0 = 0x0;
            u64 v91 = At<u64>((void*)v90, 0x0);
            u64 v92 = At<u64>((void*)v91, 0x8);
            ((void (*)(u64))v92)(v90);
        }
        u64 v93 = self->mUnkF8;
        if (v93 != 0) {
            self->mUnkF8 = 0x0;
            u64 v94 = At<u64>((void*)v93, 0x0);
            u64 v95 = At<u64>((void*)v94, 0x8);
            ((void (*)(u64))v95)(v93);
        }
        u64 v96 = self->mUnk100;
        if (v96 != 0) {
            self->mUnk100 = 0x0;
            u64 v97 = At<u64>((void*)v96, 0x0);
            u64 v98 = At<u64>((void*)v97, 0x8);
            ((void (*)(u64))v98)(v96);
        }
        u64 v99 = self->mUnk108;
        if (v99 != 0) {
            self->mUnk108 = 0x0;
            u64 v100 = At<u64>((void*)v99, 0x0);
            u64 v101 = At<u64>((void*)v100, 0x8);
            ((u64 (*)(u64, u64))v101)(v99, v101);
            return;
        } else {
            return;
        }
    }
}
