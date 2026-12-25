// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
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

u64 Fn_7100985BE8(void*, u64) __asm__("Fn_7100985BE8");
void Fn_7100B41D40(void*, u64, u64, f32) __asm__("Fn_7100B41D40");
void Fn_7100B420A8(void*, void*) __asm__("Fn_7100B420A8");
Result Fn_71012CE8A0(void*, void*) __asm__("Fn_71012CE8A0");
void Fn_Free(u64) __asm__("_Z4FreePv");
void Fn_Record708424_C1Ei(void*, u64) __asm__("_ZN12Record708424C1Ei");
u64 Fn_SlotIndex8D2E80(void*, u64) __asm__("_Z15SlotIndex8D2E80P11Owner8D2E80P11EntityWorld");

struct ObjB41D40 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x530];
    u32 mUnk568;  // 0x568
    u32 mUnk56C;  // 0x56C
    u32 mUnk570;  // 0x570
    u8 mPad574[0x7C];
    u8 mUnk5F0;  // 0x5F0
    u8 mPad5F1[0x7];
    u32 mUnk5F8;  // 0x5F8
    u8 mPad5FC[0x2C];
    u64 mUnk628;  // 0x628
    u64 mUnk630;  // 0x630
    u32 mUnk638;  // 0x638
    u8 mPad63C[0x80];
    u8 mUnk6BC;  // 0x6BC
};

void Fn_7100B41D40(ObjB41D40* self, u64 a1, u64 a2, f32 f0) __asm__("Fn_7100B41D40");

// 0x7100B41D40
void Fn_7100B41D40(ObjB41D40* self, u64 a1, u64 a2, f32 f0) {
    alignas(16) u8 frame[0x100];
    u32 v0 = self->mUnk56C;
    if (((v0 >> 31) & 1) != 0) {
        self->mUnk56C = 0x0;
    } else {
        u64 v1 = self->mUnk30;
        u64 r0 = Fn_SlotIndex8D2E80(self, a1);
        u64 v2 = At<u64>((void*)v1, 0x80);
        u64 v3 = (u64)(s32)self->mUnk568;
        u64 t0 = (u64)(v2 + ((u64)(u32)r0 << 5));
        u64 v4 = At<u64>((void*)t0, 0x18);
        u64 v5 = (u64)(s32)self->mUnk56C;
        u64 t1 = (u64)(v4 + (u64)(s64)(s32)(u32)v3 * (u64)(s64)(s32)0x38u);
        u64 v6 = At<u64>((void*)t1, 0x30);
        u64 t2 = (u64)(v6 + (u64)(s64)(s32)(u32)v5 * (u64)(s64)(s32)0x38u);
        u64 v7 = (u64)(s32)At<u32>((void*)t2, 0x28);
        u32 m27;
        if ((u32)v7 == 0) {
            u32 t3 = (u32)((u32)v5 + 0x1u);
            self->mUnk56C = t3;
            m27 = t3;
        } else {
            u64 t4 = (u64)(v7 << 3);
            u64 t5 = (u64)(v6 + (u64)(s64)(s32)(u32)v5 * (u64)(s64)(s32)0x38u);
            u64 v8 = At<u64>((void*)t5, 0x30);
            u64 l0 = t4;
            u64 l1 = (u64)(u64)(u8*)v8 + 0x4;
            for (;;) {
                u32 v9 = At<u32>((void*)l1, -0x4);
                u32 v10 = self->mUnk638;
                if (!(v9 != v10)) {
                    u32 v11 = At<u32>((void*)l1, 0x0);
                    if (v11 != 0) {
                        u32 t6 = (u32)(v11 + 0x1u);
                        if (!(t6 > 0x7u)) {
                            switch (t6) {
                                case 1:
                                break;
                                case 4:
                                {
                                    u32 v12 = self->mUnk568;
                                    u64 v13 = self->mUnk30;
                                    self->mUnk56C = 0x0;
                                    u32 t7 = (u32)(v12 + 0x1u);
                                    u64 r1 = Fn_SlotIndex8D2E80(self, a1);
                                    u64 v14 = At<u64>((void*)v13, 0x80);
                                    u64 t8 = (u64)(v14 + ((u64)(u32)r1 << 5));
                                    u32 v15 = At<u32>((void*)t8, 0x10);
                                    if (!((s32)t7 >= (s32)v15)) {
                                        u32 v16 = self->mUnk568;
                                        u32 t9 = (u32)(v16 + 0x1u);
                                        self->mUnk568 = t9;
                                    }
                                }
                                break;
                                case 5:
                                {
                                    u32 v17 = self->mUnk568;
                                    u64 v18 = self->mUnk30;
                                    u32 t10 = (u32)(v17 + 0x2u);
                                    u64 r2 = Fn_SlotIndex8D2E80(self, a1);
                                    u64 v19 = At<u64>((void*)v18, 0x80);
                                    u64 t11 = (u64)(v19 + ((u64)(u32)r2 << 5));
                                    u32 v20 = At<u32>((void*)t11, 0x10);
                                    u32 m14;
                                    if ((s32)t10 >= (s32)v20) {
                                        u32 v21 = self->mUnk56C;
                                        u32 t12 = (u32)(v21 + 0x1u);
                                        m14 = t12;
                                    } else {
                                        u32 v22 = (u32)self->mUnk5F0;
                                        if (!(v22 != 0)) {
                                            Fn_Record708424_C1Ei((frame + 0x18), 0x2);
                                            Fn_7100B420A8((u8*)self + 0x578, (frame + 0x18));
                                            u64 v23 = At<u64>(frame, 0x78);
                                            Fn_Free(v23);
                                        }
                                        u64 v24 = self->mUnk20;
                                        u64 v25 = At<u64>((void*)v24, 0x90);
                                        u64 r6 = Fn_7100985BE8((u8*)self + 0x578, v25);
                                        u32 v26 = self->mUnk568;
                                        u32 t13 = (u32)((u32)r6 + v26);
                                        u32 t14 = (u32)(t13 + 0x1u);
                                        self->mUnk568 = t14;
                                        m14 = 0x0;
                                    }
                                    self->mUnk56C = m14;
                                }
                                break;
                                case 6:
                                {
                                    u32 v27 = self->mUnk568;
                                    self->mUnk570 = v27;
                                }
                                break;
                                case 2:
                                {
                                    u32 v28 = self->mUnk56C;
                                    u32 t15 = (u32)(v28 + 0x2u);
                                    self->mUnk56C = t15;
                                }
                                break;
                                case 3:
                                {
                                    u64 v29 = self->mUnk30;
                                    u64 r7 = Fn_SlotIndex8D2E80(self, a1);
                                    u64 v30 = At<u64>((void*)v29, 0x80);
                                    u64 t16 = (u64)(v30 + ((u64)(u32)r7 << 5));
                                    u32 v31 = At<u32>((void*)t16, 0x10);
                                    u32 t17 = (u32)(v31 - 0x1u);
                                    self->mUnk568 = t17;
                                    self->mUnk56C = 0x0;
                                }
                                break;
                                case 7:
                                {
                                    u32 v32 = self->mUnk570;
                                    self->mUnk568 = v32;
                                    self->mUnk56C = 0x0;
                                }
                                break;
                                case 0:
                                {
                                    self->mUnk56C = 0x0;
                                }
                                break;
                            }
                        }
                    } else {
                        u32 v33 = self->mUnk56C;
                        u32 t18 = (u32)(v33 + 0x1u);
                        self->mUnk56C = t18;
                    }
                }
                u64 t19 = (u64)(l0 - 0x8ull);
                if (l0 != 0x8ull) {
                    u64 nl0 = t19;
                    u64 nl1 = (u64)(u64)(u8*)l1 + 0x8;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    break;
                }
            }
            u32 v34 = self->mUnk56C;
            m27 = v34;
        }
        u64 t20 = (u64)(v4 + (u64)(s64)(s32)(u32)v3 * (u64)(s64)(s32)0x38u);
        u32 v35 = At<u32>((void*)t20, 0x28);
        if ((s32)m27 >= (s32)v35) {
            self->mUnk56C = 0x0;
        }
    }
    u32 v36 = (u32)self->mUnk6BC;
    if (v36 != 0) {
        u64 v37 = self->mUnk30;
        u64 r8 = Fn_SlotIndex8D2E80(self, a1);
        u64 v38 = At<u64>((void*)v37, 0x80);
        u64 v39 = (u64)(s32)self->mUnk568;
        u64 t21 = (u64)(v38 + ((u64)(u32)r8 << 5));
        u64 v40 = (u64)(s32)self->mUnk56C;
        u64 v41 = At<u64>((void*)t21, 0x18);
        u64 t22 = (u64)(v41 + (u64)(s64)(s32)(u32)v39 * (u64)(s64)(s32)0x38u);
        u32 v42 = self->mUnk5F8;
        u64 v43 = At<u64>((void*)t22, 0x30);
        u64 t23 = (u64)(v43 + (u64)(s64)(s32)(u32)v40 * (u64)(s64)(s32)0x38u);
        u64 v44 = self->mUnk628;
        if ((v42 == 0) || (v44 == 0)) {
            if (!(v42 != 0x2u)) {
                u64 t24 = (u64)(((u64)(u64)((u8*)v44 + 0x14) == (u64)(u64)((u8*)self + 0x624)) ? (u64)(u64)((u8*)self + 0x5FC) : (u64)(u64)((u8*)v44 + 0x14));
                self->mUnk628 = t24;
                self->mUnk5F8 = 0x1;
            }
            u64 v45 = self->mUnk630;
            u64 v46 = At<u64>((void*)t23, 0x0);
            u64 v47 = At<u64>((void*)t23, 0x8);
            u32 v48 = At<u32>((void*)t23, 0x10);
            At<u32>((void*)v45, 0x10) = v48;
            At<u64>((void*)v45, 0x0) = v46;
            At<u64>((void*)v45, 0x8) = v47;
            u64 v49 = self->mUnk630;
            u64 t25 = (u64)(((u64)(u64)((u8*)v49 + 0x14) == (u64)(u64)((u8*)self + 0x624)) ? (u64)(u64)((u8*)self + 0x5FC) : (u64)(u64)((u8*)v49 + 0x14));
            self->mUnk630 = t25;
            u32 v50 = self->mUnk5F8;
            u32 t26 = (u32)(v50 + 0x1u);
            self->mUnk5F8 = t26;
        } else {
            u32 v57 = At<u32>((void*)t23, 0x0);
            u64 v58 = self->mUnk630;
            u64 l2 = v44;
            for (;;) {
                u32 v59 = At<u32>((void*)l2, 0x0);
                if (v59 == v57) {
                    At<void*>(frame, 0x8) = (u8*)self + 0x5F8;
                    At<u64>(frame, 0x10) = l2;
                    new ((frame + 0x18)) Result(Fn_71012CE8A0((u8*)self + 0x5F8, (frame + 0x8)));
                    Fn_7100B41D40(self, a1, a2, f0);
                    break;
                } else {
                    u64 t30 = (u64)(((u64)(u64)((u8*)l2 + 0x14) == (u64)(u64)((u8*)self + 0x624)) ? (u64)(u64)((u8*)self + 0x5FC) : (u64)(u64)((u8*)l2 + 0x14));
                    if (t30 != v58) {
                        l2 = t30;
                        continue;
                    } else {
                        if (!(v42 != 0x2u)) {
                            u64 t31 = (u64)(((u64)(u64)((u8*)v44 + 0x14) == (u64)(u64)((u8*)self + 0x624)) ? (u64)(u64)((u8*)self + 0x5FC) : (u64)(u64)((u8*)v44 + 0x14));
                            self->mUnk628 = t31;
                            self->mUnk5F8 = 0x1;
                        }
                        u64 v60 = self->mUnk630;
                        u64 v61 = At<u64>((void*)t23, 0x0);
                        u64 v62 = At<u64>((void*)t23, 0x8);
                        u32 v63 = At<u32>((void*)t23, 0x10);
                        At<u32>((void*)v60, 0x10) = v63;
                        At<u64>((void*)v60, 0x0) = v61;
                        At<u64>((void*)v60, 0x8) = v62;
                        u64 v64 = self->mUnk630;
                        u64 t32 = (u64)(((u64)(u64)((u8*)v64 + 0x14) == (u64)(u64)((u8*)self + 0x624)) ? (u64)(u64)((u8*)self + 0x5FC) : (u64)(u64)((u8*)v64 + 0x14));
                        self->mUnk630 = t32;
                        u32 v65 = self->mUnk5F8;
                        u32 t33 = (u32)(v65 + 0x1u);
                        self->mUnk5F8 = t33;
                        break;
                    }
                }
            }
        }
    }
}
