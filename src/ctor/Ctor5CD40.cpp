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

extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));
extern u8 G_7101833118[] __asm__("g_7101833118");
void Fn_710005D0C8(void*, void*) __asm__("Fn_710005D0C8");
f32 Fn_710005F030(void*, u32) __asm__("Fn_710005F030");
void Fn_PushMovedHandle(void*, u64) __asm__("_Z15PushMovedHandleP12PodElemArrayILm4EEPj");
void Fn_ReservePodElems3D84C8(void*, void*) __asm__("_Z21ReservePodElems3D84C8P12PodElemArrayILm4EEm");
Result Fn_StartAudioStream(void*, void*, f32) __asm__("_Z16StartAudioStreamP12StreamSourceP17AudioStreamParams");
f32 Fn_memcpy(void*, void*, u32) __asm__("memcpy");

struct Obj5CD40 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x30];
    u32 mUnk38;  // 0x38
    u8 mPad3C[0x24];
    u8 mUnk60;  // 0x60
    u8 mPad61[0x7];
    u32 mUnk68;  // 0x68
    u8 mUnk6C;  // 0x6C
    u8 mPad6D[0x3];
    u32 mUnk70;  // 0x70
    u8 mPad74[0x1C];
    u32 mUnk90;  // 0x90
    u8 mPad94[0x4];
    u64 mUnk98;  // 0x98
    u64 mUnkA0;  // 0xA0
};

void Init5CD40(Obj5CD40* self, u8* a1, f32 f0);

// 0x710005CD40
void Init5CD40(Obj5CD40* self, u8* a1, f32 f0) {
    alignas(16) u8 loc10[0xB0];
    alignas(4) u8 locC[0x4];
    u32 v0 = (u32)self->mUnk60;
    void* m167;
    if (v0 == 0) {
        m167 = a1;
    } else {
        u64 v1 = (u64)(s32)self->mUnk68;
        void* m164;
        if ((u32)v1 == 0) {
            u64 v2 = At<u64>(a1, 0x0);
            u32 v3 = self->mUnk38;
            u64 v4 = At<u64>((void*)v2, 0x20);
            u64 r0 = ((u64 (*)(void*, u32))v4)(a1, (u64)v3);
            u64 v5 = self->mUnk00;
            At<u8>(loc10, 0x24) = 0x0;
            At<u64>(loc10, 0x48) = 0xBF8000003F800000;
            At<u64>(loc10, 0x50) = 0xBF80000000000000;
            At<u16>(loc10, 0x1D) = 0x0;
            At<u64>(loc10, 0x58) = 0xBF800000BF800000;
            At<u64>(loc10, 0xA0) = 0x0;
            At<u64>(loc10, 0xA8) = 0x0;
            At<u8>(loc10, 0x1F) = 0x0;
            At<u32>(loc10, 0x18) = 0xBF800000;
            At<u64>(loc10, 0x28) = 0x3F8000003F800000;
            At<u64>(loc10, 0x30) = 0x0;
            At<u64>(loc10, 0x38) = 0x3F80000000000000;
            At<u64>(loc10, 0x40) = 0xBF800000;
            At<u64>(loc10, 0x90) = 0x3F8000003F800000;
            At<u64>(loc10, 0x98) = 0x3F8000003F800000;
            u64 v6 = At<u64>((void*)v5, 0x20);
            u64 v7 = At<u64>((void*)v6, 0x90);
            At<u16>(loc10, 0x16) = 0xFF00;
            u64 v8 = At<u64>((void*)v7, 0x10);
            u64 v9 = At<u64>((void*)v7, 0x18);
            At<u64>(loc10, 0x0) = v8;
            At<u64>(loc10, 0x8) = v9;
            u32 v10 = At<u32>((void*)r0, 0x0);
            At<u8>(loc10, 0x1C) = 0x3;
            At<u32>(loc10, 0x10) = v10;
            At<u16>(loc10, 0x14) = 0x107;
            f32 r1 = Fn_memcpy((loc10 + 0x60), (u8*)r0 + 0x4, 0x30);
            self->mUnk90 = 0x0;
            self->mUnk68 = 0x0;
            self->mUnk70 = 0x0;
            new ((locC + 0x0)) Result(Fn_StartAudioStream((u8*)self + 0x48, (loc10 + 0x0), r1));
            u64 v11 = (u64)(s32)self->mUnk68;
            u32 v12 = (u32)self->mUnk6C;
            u32 m19;
            if ((u32)(u64)((u64)v11 + 0x1) < 0x8u) {
                m19 = v12;
            } else {
                u32 m16;
                if (v12 == 0) {
                    self->mUnk6C = 0x1;  // cold
                    Fn_ReservePodElems3D84C8((u8*)self + 0x90, (u8*)v11 + 0x1);  // cold
                    u64 v13 = (u64)(s32)self->mUnk70;  // cold
                    if (!((u32)v13 == 0)) {  // cold
                        u64 t0 = (u64)(v13 << 2);  // cold
                        u64 l0 = (u64)((u64)self + 0x74);  // cold
                        u64 l1 = t0;  // cold
                        for (;;) {  // cold
                            Fn_PushMovedHandle((u8*)self + 0x90, l0);  // cold
                            u64 t1 = (u64)(l1 - 0x4ull);  // cold
                            if (l1 != 0x4ull) {  // cold
                                u64 nl0 = (u64)((u64)l0 + 0x4);  // cold
                                u64 nl1 = t1;  // cold
                                l0 = nl0;  // cold
                                l1 = nl1;  // cold
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                    u64 v14 = self->mUnk98;  // cold
                    self->mUnkA0 = v14;  // cold
                    u32 v15 = (u32)self->mUnk6C;  // cold
                    m16 = v15;  // cold
                } else {
                    m16 = v12;
                }
                m19 = m16;
            }
            if (m19 != 0) {
                Fn_PushMovedHandle((u8*)self + 0x90, (u64)(u64)(locC + 0x0));  // cold
                u64 v16 = self->mUnk98;  // cold
                self->mUnkA0 = v16;  // cold
            } else {
                u32 v17 = At<u32>(locC, 0x0);
                u64 v18 = (u64)(s32)self->mUnk70;
                u64 t2 = (u64)((u64)((u64)self + 0x70) + (v18 << 2));
                At<u32>((void*)t2, 0x4) = v17;
                u32 v19 = self->mUnk70;
                u32 t3 = (u32)(v19 + 0x1u);
                self->mUnk70 = t3;
            }
            u32 v20 = self->mUnk68;
            u32 t4 = (u32)(v20 + 0x1u);
            u64 v21 = At<u64>(loc10, 0xA8);
            self->mUnk68 = t4;
            if (v21 != 0) {
                u64 v22 = At<u64>(G_710182C348, 0x10);  // cold
                u64 v23 = At<u64>(G_710182C348, 0);  // cold
                u64 t5 = (u64)(v21 - v23);  // cold
                u64 t6 = (u64)(t5 >> 17);  // cold
                u64 t7 = (u64)(t6 & 0x7FFFFFFFFFF8ull);  // cold
                u64 t8 = (u64)((u8*)v22) + t7;  // cold
                u64 v24 = At<u64>((void*)t8, 0x0);  // cold
                u64 v25 = At<u64>(G_710182C368, 0);  // cold
                u64 t9 = (u64)((v24 == 0x0ull) ? v25 : v24);  // cold
                if (!(t9 == 0)) {  // cold
                    u64 v26 = At<u64>((void*)t9, 0x0);  // cold
                    u64 v27 = At<u64>((void*)v26, 0x30);  // cold
                    ((void (*)(u64, u64))v27)(t9, v21);  // cold
                }
            }
            m164 = a1;
        } else {
            u64 v28 = self->mUnkA0;
            u64 t10 = (u64)(v1 << 2);
            u64 t11 = (u64)(v28 + (v1 << 2));
            void* m161;
            u64 l2 = 0x0;
            for (;;) {
                u64 t12 = (u64)((u8*)v28) + l2;
                u32 v29 = At<u32>((void*)t12, 0x0);
                if ((u32)(v29 + 0x1u) == 0) {
                    if (t10 == (u64)((u64)l2 + 0x4)) {
                        u64 l3 = 0x0;
                        for (;;) {
                            u64 t13 = (u64)((u8*)v28) + l3;
                            u32 v30 = At<u32>((void*)t13, 0x0);
                            if ((u32)(v30 + 0x1u) == 0) {
                                if (t10 == (u64)((u64)l3 + 0x4)) {
                                    break;
                                } else {
                                    l3 = (u64)((u64)l3 + 0x4);
                                    continue;
                                }
                            } else {
                                u64 t14 = (u64)((u64)v30 & 0x7Full);
                                u64 t15 = (u64)((u64)(u64)G_7101833118 + (u64)(u64)(u32)(u32)t14 * (u64)(u64)(u32)0x3B8u);
                                u32 v31 = At<u32>((void*)t15, 0x8);
                                if (v31 != v30) {
                                    if (t10 == (u64)((u64)l3 + 0x4)) {
                                        break;
                                    } else {
                                        l3 = (u64)((u64)l3 + 0x4);
                                        continue;
                                    }
                                } else {
                                    u64 t16 = (u64)((u64)(u64)G_7101833118 + (u64)(u64)(u32)(u32)t14 * (u64)(u64)(u32)0x3B8u);
                                    u32 v32 = (u32)At<u16>((void*)t16, 0x62);
                                    if (((v32 >> 4) & 1) != 0) {
                                        u64 l4 = v28;
                                        for (;;) {
                                            u32 v33 = At<u32>((void*)l4, 0x0);
                                            if ((u32)(v33 + 0x1u) == 0) {
                                                if ((u64)((u64)l4 + 0x4) == t11) {  // cold
                                                    break;
                                                } else {
                                                    l4 = (u64)((u64)l4 + 0x4);  // cold
                                                    continue;
                                                }
                                            } else {
                                                u64 t17 = (u64)((u64)v33 & 0x7Full);
                                                u64 t18 = (u64)((u64)(u64)G_7101833118 + (u64)(u64)(u32)(u32)t17 * (u64)(u64)(u32)0x3B8u);
                                                u32 v34 = At<u32>((void*)t18, 0x8);
                                                if ((v34 != v33) ? (u64)((u64)l4 + 0x4) != t11 : 0) {
                                                    l4 = (u64)((u64)l4 + 0x4);
                                                    continue;
                                                } else {
                                                    if (v34 == v33) {
                                                        f32 l5 = f0;  // cold
                                                        u64 l6 = (u64)(u64)self;  // cold
                                                        u64 l7 = v28;  // cold
                                                        u64 l8 = t10;  // cold
                                                        for (;;) {  // cold
                                                            u32 v35 = At<u32>((void*)l7, 0x0);  // cold
                                                            At<u32>(loc10, 0x0) = v35;  // cold
                                                            f32 r7 = Fn_710005F030((loc10 + 0x0), 0x11);  // cold
                                                            u64 t19 = (u64)(l8 - 0x4ull);  // cold
                                                            if (l8 != 0x4ull) {  // cold
                                                                f32 nl5 = r7;  // cold
                                                                u64 nl6 = 0x0;  // cold
                                                                u64 nl7 = (u64)((u64)l7 + 0x4);  // cold
                                                                u64 nl8 = t19;  // cold
                                                                l5 = nl5;  // cold
                                                                l6 = nl6;  // cold
                                                                l7 = nl7;  // cold
                                                                l8 = nl8;  // cold
                                                                continue;
                                                            } else {
                                                                break;
                                                            }
                                                        }
                                                        self->mUnk68 = 0x0;  // cold
                                                        self->mUnk70 = 0x0;  // cold
                                                        self->mUnk90 = 0x0;  // cold
                                                        break;
                                                    } else {
                                                        break;
                                                    }
                                                }
                                            }
                                        }
                                        break;
                                    } else {
                                        if (t10 == (u64)((u64)l3 + 0x4)) {
                                            break;
                                        } else {
                                            l3 = (u64)((u64)l3 + 0x4);
                                            continue;
                                        }
                                    }
                                }
                            }
                        }
                        u64 v36 = At<u64>(a1, 0x0);
                        u32 v37 = self->mUnk38;
                        u64 v38 = At<u64>((void*)v36, 0x20);
                        u64 r8 = ((u64 (*)(void*, u32))v38)(a1, (u64)v37);
                        u64 v39 = self->mUnk00;
                        At<u8>(loc10, 0x24) = 0x0;
                        At<u64>(loc10, 0x48) = 0xBF8000003F800000;
                        At<u64>(loc10, 0x50) = 0xBF80000000000000;
                        At<u16>(loc10, 0x1D) = 0x0;
                        At<u64>(loc10, 0x58) = 0xBF800000BF800000;
                        At<u64>(loc10, 0xA0) = 0x0;
                        At<u64>(loc10, 0xA8) = 0x0;
                        At<u8>(loc10, 0x1F) = 0x0;
                        At<u32>(loc10, 0x18) = 0xBF800000;
                        At<u64>(loc10, 0x28) = 0x3F8000003F800000;
                        At<u64>(loc10, 0x30) = 0x0;
                        At<u64>(loc10, 0x38) = 0x3F80000000000000;
                        At<u64>(loc10, 0x40) = 0xBF800000;
                        At<u64>(loc10, 0x90) = 0x3F8000003F800000;
                        At<u64>(loc10, 0x98) = 0x3F8000003F800000;
                        u64 v40 = At<u64>((void*)v39, 0x20);
                        u64 v41 = At<u64>((void*)v40, 0x90);
                        At<u16>(loc10, 0x16) = 0xFF00;
                        u64 v42 = At<u64>((void*)v41, 0x10);
                        u64 v43 = At<u64>((void*)v41, 0x18);
                        At<u64>(loc10, 0x0) = v42;
                        At<u64>(loc10, 0x8) = v43;
                        u32 v44 = At<u32>((void*)r8, 0x0);
                        At<u8>(loc10, 0x1C) = 0x3;
                        At<u32>(loc10, 0x10) = v44;
                        At<u16>(loc10, 0x14) = 0x107;
                        f32 r9 = Fn_memcpy((loc10 + 0x60), (u8*)r8 + 0x4, 0x30);
                        self->mUnk90 = 0x0;
                        self->mUnk68 = 0x0;
                        self->mUnk70 = 0x0;
                        new ((locC + 0x0)) Result(Fn_StartAudioStream((u8*)self + 0x48, (loc10 + 0x0), r9));
                        u64 v45 = (u64)(s32)self->mUnk68;
                        u32 v46 = (u32)self->mUnk6C;
                        u32 m67;
                        if ((u32)(u64)((u64)v45 + 0x1) < 0x8u) {
                            m67 = v46;
                        } else {
                            u32 m64;
                            if (v46 == 0) {
                                self->mUnk6C = 0x1;  // cold
                                Fn_ReservePodElems3D84C8((u8*)self + 0x90, (u8*)v45 + 0x1);  // cold
                                u64 v47 = (u64)(s32)self->mUnk70;  // cold
                                if (!((u32)v47 == 0)) {  // cold
                                    u64 t20 = (u64)(v47 << 2);  // cold
                                    u64 l9 = (u64)((u64)self + 0x74);  // cold
                                    u64 l10 = t20;  // cold
                                    for (;;) {  // cold
                                        Fn_PushMovedHandle((u8*)self + 0x90, l9);  // cold
                                        u64 t21 = (u64)(l10 - 0x4ull);  // cold
                                        if (l10 != 0x4ull) {  // cold
                                            u64 nl9 = (u64)((u64)l9 + 0x4);  // cold
                                            u64 nl10 = t21;  // cold
                                            l9 = nl9;  // cold
                                            l10 = nl10;  // cold
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                }
                                u64 v48 = self->mUnk98;  // cold
                                self->mUnkA0 = v48;  // cold
                                u32 v49 = (u32)self->mUnk6C;  // cold
                                m64 = v49;  // cold
                            } else {
                                m64 = v46;
                            }
                            m67 = m64;
                        }
                        if (m67 != 0) {
                            Fn_PushMovedHandle((u8*)self + 0x90, (u64)(u64)(locC + 0x0));  // cold
                            u64 v50 = self->mUnk98;  // cold
                            self->mUnkA0 = v50;  // cold
                        } else {
                            u32 v51 = At<u32>(locC, 0x0);
                            u64 v52 = (u64)(s32)self->mUnk70;
                            u64 t22 = (u64)((u64)((u64)self + 0x70) + (v52 << 2));
                            At<u32>((void*)t22, 0x4) = v51;
                            u32 v53 = self->mUnk70;
                            u32 t23 = (u32)(v53 + 0x1u);
                            self->mUnk70 = t23;
                        }
                        u32 v54 = self->mUnk68;
                        u32 t24 = (u32)(v54 + 0x1u);
                        u64 v55 = At<u64>(loc10, 0xA8);
                        self->mUnk68 = t24;
                        if (v55 != 0) {
                            u64 v56 = At<u64>(G_710182C348, 0x10);  // cold
                            u64 v57 = At<u64>(G_710182C348, 0);  // cold
                            u64 t25 = (u64)(v55 - v57);  // cold
                            u64 t26 = (u64)(t25 >> 17);  // cold
                            u64 t27 = (u64)(t26 & 0x7FFFFFFFFFF8ull);  // cold
                            u64 t28 = (u64)((u8*)v56) + t27;  // cold
                            u64 v58 = At<u64>((void*)t28, 0x0);  // cold
                            u64 v59 = At<u64>(G_710182C368, 0);  // cold
                            u64 t29 = (u64)((v58 == 0x0ull) ? v59 : v58);  // cold
                            if (t29 == 0) {  // cold
                                m161 = a1;  // cold
                                break;
                            } else {
                                u64 v60 = At<u64>((void*)t29, 0x0);  // cold
                                u64 v61 = At<u64>((void*)v60, 0x30);  // cold
                                ((void (*)(u64, u64))v61)(t29, v55);  // cold
                                m161 = a1;  // cold
                                break;
                            }
                        } else {
                            m161 = a1;
                            break;
                        }
                    } else {
                        l2 = (u64)((u64)l2 + 0x4);
                        continue;
                    }
                } else {
                    u64 t30 = (u64)((u64)v29 & 0x7Full);
                    u64 t31 = (u64)((u64)(u64)G_7101833118 + (u64)(u64)(u32)(u32)t30 * (u64)(u64)(u32)0x3B8u);
                    u32 v62 = At<u32>((void*)t31, 0x8);
                    if (v62 != v29) {
                        if (t10 == (u64)((u64)l2 + 0x4)) {
                            u64 l11 = 0x0;
                            for (;;) {
                                u64 t32 = (u64)((u8*)v28) + l11;
                                u32 v63 = At<u32>((void*)t32, 0x0);
                                if ((u32)(v63 + 0x1u) == 0) {
                                    if (t10 == (u64)((u64)l11 + 0x4)) {
                                        break;
                                    } else {
                                        l11 = (u64)((u64)l11 + 0x4);
                                        continue;
                                    }
                                } else {
                                    u64 t33 = (u64)((u64)v63 & 0x7Full);
                                    u64 t34 = (u64)((u64)(u64)G_7101833118 + (u64)(u64)(u32)(u32)t33 * (u64)(u64)(u32)0x3B8u);
                                    u32 v64 = At<u32>((void*)t34, 0x8);
                                    if (v64 != v63) {
                                        if (t10 == (u64)((u64)l11 + 0x4)) {
                                            break;
                                        } else {
                                            l11 = (u64)((u64)l11 + 0x4);
                                            continue;
                                        }
                                    } else {
                                        u64 t35 = (u64)((u64)(u64)G_7101833118 + (u64)(u64)(u32)(u32)t33 * (u64)(u64)(u32)0x3B8u);
                                        u32 v65 = (u32)At<u16>((void*)t35, 0x62);
                                        if (((v65 >> 4) & 1) != 0) {
                                            u64 l12 = v28;
                                            for (;;) {
                                                u32 v66 = At<u32>((void*)l12, 0x0);
                                                if ((u32)(v66 + 0x1u) == 0) {
                                                    if ((u64)((u64)l12 + 0x4) == t11) {  // cold
                                                        break;
                                                    } else {
                                                        l12 = (u64)((u64)l12 + 0x4);  // cold
                                                        continue;
                                                    }
                                                } else {
                                                    u64 t36 = (u64)((u64)v66 & 0x7Full);
                                                    u64 t37 = (u64)((u64)(u64)G_7101833118 + (u64)(u64)(u32)(u32)t36 * (u64)(u64)(u32)0x3B8u);
                                                    u32 v67 = At<u32>((void*)t37, 0x8);
                                                    if ((v67 != v66) ? (u64)((u64)l12 + 0x4) != t11 : 0) {
                                                        l12 = (u64)((u64)l12 + 0x4);
                                                        continue;
                                                    } else {
                                                        if (v67 == v66) {
                                                            f32 l13 = f0;  // cold
                                                            u64 l14 = (u64)(u64)self;  // cold
                                                            u64 l15 = v28;  // cold
                                                            u64 l16 = t10;  // cold
                                                            for (;;) {  // cold
                                                                u32 v68 = At<u32>((void*)l15, 0x0);  // cold
                                                                At<u32>(loc10, 0x0) = v68;  // cold
                                                                f32 r15 = Fn_710005F030((loc10 + 0x0), 0x11);  // cold
                                                                u64 t38 = (u64)(l16 - 0x4ull);  // cold
                                                                if (l16 != 0x4ull) {  // cold
                                                                    f32 nl13 = r15;  // cold
                                                                    u64 nl14 = 0x0;  // cold
                                                                    u64 nl15 = (u64)((u64)l15 + 0x4);  // cold
                                                                    u64 nl16 = t38;  // cold
                                                                    l13 = nl13;  // cold
                                                                    l14 = nl14;  // cold
                                                                    l15 = nl15;  // cold
                                                                    l16 = nl16;  // cold
                                                                    continue;
                                                                } else {
                                                                    break;
                                                                }
                                                            }
                                                            self->mUnk68 = 0x0;  // cold
                                                            self->mUnk70 = 0x0;  // cold
                                                            self->mUnk90 = 0x0;  // cold
                                                            break;
                                                        } else {
                                                            break;
                                                        }
                                                    }
                                                }
                                            }
                                            break;
                                        } else {
                                            if (t10 == (u64)((u64)l11 + 0x4)) {
                                                break;
                                            } else {
                                                l11 = (u64)((u64)l11 + 0x4);
                                                continue;
                                            }
                                        }
                                    }
                                }
                            }
                            u64 v69 = At<u64>(a1, 0x0);
                            u32 v70 = self->mUnk38;
                            u64 v71 = At<u64>((void*)v69, 0x20);
                            u64 r16 = ((u64 (*)(void*, u32))v71)(a1, (u64)v70);
                            u64 v72 = self->mUnk00;
                            At<u8>(loc10, 0x24) = 0x0;
                            At<u64>(loc10, 0x48) = 0xBF8000003F800000;
                            At<u64>(loc10, 0x50) = 0xBF80000000000000;
                            At<u16>(loc10, 0x1D) = 0x0;
                            At<u64>(loc10, 0x58) = 0xBF800000BF800000;
                            At<u64>(loc10, 0xA0) = 0x0;
                            At<u64>(loc10, 0xA8) = 0x0;
                            At<u8>(loc10, 0x1F) = 0x0;
                            At<u32>(loc10, 0x18) = 0xBF800000;
                            At<u64>(loc10, 0x28) = 0x3F8000003F800000;
                            At<u64>(loc10, 0x30) = 0x0;
                            At<u64>(loc10, 0x38) = 0x3F80000000000000;
                            At<u64>(loc10, 0x40) = 0xBF800000;
                            At<u64>(loc10, 0x90) = 0x3F8000003F800000;
                            At<u64>(loc10, 0x98) = 0x3F8000003F800000;
                            u64 v73 = At<u64>((void*)v72, 0x20);
                            u64 v74 = At<u64>((void*)v73, 0x90);
                            At<u16>(loc10, 0x16) = 0xFF00;
                            u64 v75 = At<u64>((void*)v74, 0x10);
                            u64 v76 = At<u64>((void*)v74, 0x18);
                            At<u64>(loc10, 0x0) = v75;
                            At<u64>(loc10, 0x8) = v76;
                            u32 v77 = At<u32>((void*)r16, 0x0);
                            At<u8>(loc10, 0x1C) = 0x3;
                            At<u32>(loc10, 0x10) = v77;
                            At<u16>(loc10, 0x14) = 0x107;
                            f32 r17 = Fn_memcpy((loc10 + 0x60), (u8*)r16 + 0x4, 0x30);
                            self->mUnk90 = 0x0;
                            self->mUnk68 = 0x0;
                            self->mUnk70 = 0x0;
                            new ((locC + 0x0)) Result(Fn_StartAudioStream((u8*)self + 0x48, (loc10 + 0x0), r17));
                            u64 v78 = (u64)(s32)self->mUnk68;
                            u32 v79 = (u32)self->mUnk6C;
                            u32 m112;
                            if ((u32)(u64)((u64)v78 + 0x1) < 0x8u) {
                                m112 = v79;
                            } else {
                                u32 m109;
                                if (v79 == 0) {
                                    self->mUnk6C = 0x1;  // cold
                                    Fn_ReservePodElems3D84C8((u8*)self + 0x90, (u8*)v78 + 0x1);  // cold
                                    u64 v80 = (u64)(s32)self->mUnk70;  // cold
                                    if (!((u32)v80 == 0)) {  // cold
                                        u64 t39 = (u64)(v80 << 2);  // cold
                                        u64 l17 = (u64)((u64)self + 0x74);  // cold
                                        u64 l18 = t39;  // cold
                                        for (;;) {  // cold
                                            Fn_PushMovedHandle((u8*)self + 0x90, l17);  // cold
                                            u64 t40 = (u64)(l18 - 0x4ull);  // cold
                                            if (l18 != 0x4ull) {  // cold
                                                u64 nl17 = (u64)((u64)l17 + 0x4);  // cold
                                                u64 nl18 = t40;  // cold
                                                l17 = nl17;  // cold
                                                l18 = nl18;  // cold
                                                continue;
                                            } else {
                                                break;
                                            }
                                        }
                                    }
                                    u64 v81 = self->mUnk98;  // cold
                                    self->mUnkA0 = v81;  // cold
                                    u32 v82 = (u32)self->mUnk6C;  // cold
                                    m109 = v82;  // cold
                                } else {
                                    m109 = v79;
                                }
                                m112 = m109;
                            }
                            if (m112 != 0) {
                                Fn_PushMovedHandle((u8*)self + 0x90, (u64)(u64)(locC + 0x0));  // cold
                                u64 v83 = self->mUnk98;  // cold
                                self->mUnkA0 = v83;  // cold
                            } else {
                                u32 v84 = At<u32>(locC, 0x0);
                                u64 v85 = (u64)(s32)self->mUnk70;
                                u64 t41 = (u64)((u64)((u64)self + 0x70) + (v85 << 2));
                                At<u32>((void*)t41, 0x4) = v84;
                                u32 v86 = self->mUnk70;
                                u32 t42 = (u32)(v86 + 0x1u);
                                self->mUnk70 = t42;
                            }
                            u32 v87 = self->mUnk68;
                            u32 t43 = (u32)(v87 + 0x1u);
                            u64 v88 = At<u64>(loc10, 0xA8);
                            self->mUnk68 = t43;
                            if (v88 != 0) {
                                u64 v89 = At<u64>(G_710182C348, 0x10);  // cold
                                u64 v90 = At<u64>(G_710182C348, 0);  // cold
                                u64 t44 = (u64)(v88 - v90);  // cold
                                u64 t45 = (u64)(t44 >> 17);  // cold
                                u64 t46 = (u64)(t45 & 0x7FFFFFFFFFF8ull);  // cold
                                u64 t47 = (u64)((u8*)v89) + t46;  // cold
                                u64 v91 = At<u64>((void*)t47, 0x0);  // cold
                                u64 v92 = At<u64>(G_710182C368, 0);  // cold
                                u64 t48 = (u64)((v91 == 0x0ull) ? v92 : v91);  // cold
                                if (t48 == 0) {  // cold
                                    m161 = a1;  // cold
                                    break;
                                } else {
                                    u64 v93 = At<u64>((void*)t48, 0x0);  // cold
                                    u64 v94 = At<u64>((void*)v93, 0x30);  // cold
                                    ((void (*)(u64, u64))v94)(t48, v88);  // cold
                                    m161 = a1;  // cold
                                    break;
                                }
                            } else {
                                m161 = a1;
                                break;
                            }
                        } else {
                            l2 = (u64)((u64)l2 + 0x4);
                            continue;
                        }
                    } else {
                        u64 t49 = (u64)((u64)(u64)G_7101833118 + (u64)(u64)(u32)(u32)t30 * (u64)(u64)(u32)0x3B8u);
                        u32 v95 = (u32)At<u16>((void*)t49, 0x62);
                        if (((v95 >> 4) & 1) != 0) {
                            if (t10 == (u64)((u64)l2 + 0x4)) {
                                u64 l19 = 0x0;
                                for (;;) {
                                    u64 t50 = (u64)((u8*)v28) + l19;
                                    u32 v96 = At<u32>((void*)t50, 0x0);
                                    if ((u32)(v96 + 0x1u) == 0) {
                                        if (t10 == (u64)((u64)l19 + 0x4)) {
                                            break;
                                        } else {
                                            l19 = (u64)((u64)l19 + 0x4);
                                            continue;
                                        }
                                    } else {
                                        u64 t51 = (u64)((u64)v96 & 0x7Full);
                                        u64 t52 = (u64)((u64)(u64)G_7101833118 + (u64)(u64)(u32)(u32)t51 * (u64)(u64)(u32)0x3B8u);
                                        u32 v97 = At<u32>((void*)t52, 0x8);
                                        if (v97 != v96) {
                                            if (t10 == (u64)((u64)l19 + 0x4)) {
                                                break;
                                            } else {
                                                l19 = (u64)((u64)l19 + 0x4);
                                                continue;
                                            }
                                        } else {
                                            u64 t53 = (u64)((u64)(u64)G_7101833118 + (u64)(u64)(u32)(u32)t51 * (u64)(u64)(u32)0x3B8u);
                                            u32 v98 = (u32)At<u16>((void*)t53, 0x62);
                                            if (((v98 >> 4) & 1) != 0) {
                                                u64 l20 = v28;
                                                for (;;) {
                                                    u32 v99 = At<u32>((void*)l20, 0x0);
                                                    if ((u32)(v99 + 0x1u) == 0) {
                                                        if ((u64)((u64)l20 + 0x4) == t11) {  // cold
                                                            break;
                                                        } else {
                                                            l20 = (u64)((u64)l20 + 0x4);  // cold
                                                            continue;
                                                        }
                                                    } else {
                                                        u64 t54 = (u64)((u64)v99 & 0x7Full);
                                                        u64 t55 = (u64)((u64)(u64)G_7101833118 + (u64)(u64)(u32)(u32)t54 * (u64)(u64)(u32)0x3B8u);
                                                        u32 v100 = At<u32>((void*)t55, 0x8);
                                                        if ((v100 != v99) ? (u64)((u64)l20 + 0x4) != t11 : 0) {
                                                            l20 = (u64)((u64)l20 + 0x4);
                                                            continue;
                                                        } else {
                                                            if (v100 == v99) {
                                                                f32 l21 = f0;  // cold
                                                                u64 l22 = (u64)(u64)self;  // cold
                                                                u64 l23 = v28;  // cold
                                                                u64 l24 = t10;  // cold
                                                                for (;;) {  // cold
                                                                    u32 v101 = At<u32>((void*)l23, 0x0);  // cold
                                                                    At<u32>(loc10, 0x0) = v101;  // cold
                                                                    f32 r23 = Fn_710005F030((loc10 + 0x0), 0x11);  // cold
                                                                    u64 t56 = (u64)(l24 - 0x4ull);  // cold
                                                                    if (l24 != 0x4ull) {  // cold
                                                                        f32 nl21 = r23;  // cold
                                                                        u64 nl22 = 0x0;  // cold
                                                                        u64 nl23 = (u64)((u64)l23 + 0x4);  // cold
                                                                        u64 nl24 = t56;  // cold
                                                                        l21 = nl21;  // cold
                                                                        l22 = nl22;  // cold
                                                                        l23 = nl23;  // cold
                                                                        l24 = nl24;  // cold
                                                                        continue;
                                                                    } else {
                                                                        break;
                                                                    }
                                                                }
                                                                self->mUnk68 = 0x0;  // cold
                                                                self->mUnk70 = 0x0;  // cold
                                                                self->mUnk90 = 0x0;  // cold
                                                                break;
                                                            } else {
                                                                break;
                                                            }
                                                        }
                                                    }
                                                }
                                                break;
                                            } else {
                                                if (t10 == (u64)((u64)l19 + 0x4)) {
                                                    break;
                                                } else {
                                                    l19 = (u64)((u64)l19 + 0x4);
                                                    continue;
                                                }
                                            }
                                        }
                                    }
                                }
                                u64 v102 = At<u64>(a1, 0x0);
                                u32 v103 = self->mUnk38;
                                u64 v104 = At<u64>((void*)v102, 0x20);
                                u64 r24 = ((u64 (*)(void*, u32))v104)(a1, (u64)v103);
                                u64 v105 = self->mUnk00;
                                At<u8>(loc10, 0x24) = 0x0;
                                At<u64>(loc10, 0x48) = 0xBF8000003F800000;
                                At<u64>(loc10, 0x50) = 0xBF80000000000000;
                                At<u16>(loc10, 0x1D) = 0x0;
                                At<u64>(loc10, 0x58) = 0xBF800000BF800000;
                                At<u64>(loc10, 0xA0) = 0x0;
                                At<u64>(loc10, 0xA8) = 0x0;
                                At<u8>(loc10, 0x1F) = 0x0;
                                At<u32>(loc10, 0x18) = 0xBF800000;
                                At<u64>(loc10, 0x28) = 0x3F8000003F800000;
                                At<u64>(loc10, 0x30) = 0x0;
                                At<u64>(loc10, 0x38) = 0x3F80000000000000;
                                At<u64>(loc10, 0x40) = 0xBF800000;
                                At<u64>(loc10, 0x90) = 0x3F8000003F800000;
                                At<u64>(loc10, 0x98) = 0x3F8000003F800000;
                                u64 v106 = At<u64>((void*)v105, 0x20);
                                u64 v107 = At<u64>((void*)v106, 0x90);
                                At<u16>(loc10, 0x16) = 0xFF00;
                                u64 v108 = At<u64>((void*)v107, 0x10);
                                u64 v109 = At<u64>((void*)v107, 0x18);
                                At<u64>(loc10, 0x0) = v108;
                                At<u64>(loc10, 0x8) = v109;
                                u32 v110 = At<u32>((void*)r24, 0x0);
                                At<u8>(loc10, 0x1C) = 0x3;
                                At<u32>(loc10, 0x10) = v110;
                                At<u16>(loc10, 0x14) = 0x107;
                                f32 r25 = Fn_memcpy((loc10 + 0x60), (u8*)r24 + 0x4, 0x30);
                                self->mUnk90 = 0x0;
                                self->mUnk68 = 0x0;
                                self->mUnk70 = 0x0;
                                new ((locC + 0x0)) Result(Fn_StartAudioStream((u8*)self + 0x48, (loc10 + 0x0), r25));
                                u64 v111 = (u64)(s32)self->mUnk68;
                                u32 v112 = (u32)self->mUnk6C;
                                u32 m157;
                                if ((u32)(u64)((u64)v111 + 0x1) < 0x8u) {
                                    m157 = v112;
                                } else {
                                    u32 m154;
                                    if (v112 == 0) {
                                        self->mUnk6C = 0x1;  // cold
                                        Fn_ReservePodElems3D84C8((u8*)self + 0x90, (u8*)v111 + 0x1);  // cold
                                        u64 v113 = (u64)(s32)self->mUnk70;  // cold
                                        if (!((u32)v113 == 0)) {  // cold
                                            u64 t57 = (u64)(v113 << 2);  // cold
                                            u64 l25 = (u64)((u64)self + 0x74);  // cold
                                            u64 l26 = t57;  // cold
                                            for (;;) {  // cold
                                                Fn_PushMovedHandle((u8*)self + 0x90, l25);  // cold
                                                u64 t58 = (u64)(l26 - 0x4ull);  // cold
                                                if (l26 != 0x4ull) {  // cold
                                                    u64 nl25 = (u64)((u64)l25 + 0x4);  // cold
                                                    u64 nl26 = t58;  // cold
                                                    l25 = nl25;  // cold
                                                    l26 = nl26;  // cold
                                                    continue;
                                                } else {
                                                    break;
                                                }
                                            }
                                        }
                                        u64 v114 = self->mUnk98;  // cold
                                        self->mUnkA0 = v114;  // cold
                                        u32 v115 = (u32)self->mUnk6C;  // cold
                                        m154 = v115;  // cold
                                    } else {
                                        m154 = v112;
                                    }
                                    m157 = m154;
                                }
                                if (m157 != 0) {
                                    Fn_PushMovedHandle((u8*)self + 0x90, (u64)(u64)(locC + 0x0));  // cold
                                    u64 v116 = self->mUnk98;  // cold
                                    self->mUnkA0 = v116;  // cold
                                } else {
                                    u32 v117 = At<u32>(locC, 0x0);
                                    u64 v118 = (u64)(s32)self->mUnk70;
                                    u64 t59 = (u64)((u64)((u64)self + 0x70) + (v118 << 2));
                                    At<u32>((void*)t59, 0x4) = v117;
                                    u32 v119 = self->mUnk70;
                                    u32 t60 = (u32)(v119 + 0x1u);
                                    self->mUnk70 = t60;
                                }
                                u32 v120 = self->mUnk68;
                                u32 t61 = (u32)(v120 + 0x1u);
                                u64 v121 = At<u64>(loc10, 0xA8);
                                self->mUnk68 = t61;
                                if (v121 != 0) {
                                    u64 v122 = At<u64>(G_710182C348, 0x10);  // cold
                                    u64 v123 = At<u64>(G_710182C348, 0);  // cold
                                    u64 t62 = (u64)(v121 - v123);  // cold
                                    u64 t63 = (u64)(t62 >> 17);  // cold
                                    u64 t64 = (u64)(t63 & 0x7FFFFFFFFFF8ull);  // cold
                                    u64 t65 = (u64)((u8*)v122) + t64;  // cold
                                    u64 v124 = At<u64>((void*)t65, 0x0);  // cold
                                    u64 v125 = At<u64>(G_710182C368, 0);  // cold
                                    u64 t66 = (u64)((v124 == 0x0ull) ? v125 : v124);  // cold
                                    if (t66 == 0) {  // cold
                                        m161 = a1;  // cold
                                        break;
                                    } else {
                                        u64 v126 = At<u64>((void*)t66, 0x0);  // cold
                                        u64 v127 = At<u64>((void*)v126, 0x30);  // cold
                                        ((void (*)(u64, u64))v127)(t66, v121);  // cold
                                        m161 = a1;  // cold
                                        break;
                                    }
                                } else {
                                    m161 = a1;
                                    break;
                                }
                            } else {
                                l2 = (u64)((u64)l2 + 0x4);
                                continue;
                            }
                        } else {
                            m161 = a1;
                            break;
                        }
                    }
                }
            }
            m164 = m161;
        }
        m167 = m164;
    }
    u64 v128 = (u64)(s32)self->mUnk68;
    if (!((u32)v128 == 0)) {
        u64 v129 = self->mUnkA0;
        u64 t67 = (u64)(v129 + (v128 << 2));
        u64 l27 = v129;
        for (;;) {
            u32 v130 = At<u32>((void*)l27, 0x0);
            if ((u32)(v130 + 0x1u) == 0) {
                if ((u64)((u64)l27 + 0x4) == t67) {  // cold
                    break;
                } else {
                    l27 = (u64)((u64)l27 + 0x4);  // cold
                    continue;
                }
            } else {
                u64 t68 = (u64)((u64)v130 & 0x7Full);
                u64 t69 = (u64)((u64)(u64)G_7101833118 + (u64)(u64)(u32)(u32)t68 * (u64)(u64)(u32)0x3B8u);
                u32 v131 = At<u32>((void*)t69, 0x8);
                if ((v131 != v130) ? (u64)((u64)l27 + 0x4) != t67 : 0) {
                    l27 = (u64)((u64)l27 + 0x4);
                    continue;
                } else {
                    if (v131 != v130) {
                        break;
                    } else {
                        Fn_710005D0C8(self, m167);
                        break;
                    }
                }
            }
        }
    }
}
