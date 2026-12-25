// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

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

Pair2 Fn_7100611E00(void*, u64) __asm__("Fn_7100611E00");
u64 Fn_71006F99AC(u64, u64) __asm__("Fn_71006F99AC");
void Fn_710073D24C(void*, u64) __asm__("Fn_710073D24C");
Pair2 Fn_710073D2A4(void*, u64, void*, void*, void*) __asm__("Fn_710073D2A4");
void Fn_710073D350(void*, u64, u64) __asm__("Fn_710073D350");
void Fn_710073D400(void*) __asm__("Fn_710073D400");
void Fn_710073D470(void*, u64) __asm__("Fn_710073D470");
void Fn_710073D4F4(void*, u64) __asm__("Fn_710073D4F4");
void Fn_Free(u64) __asm__("_Z4FreePv");
Result Fn_MakeOptional58BB90(void*) __asm__("_Z18MakeOptional58BB90P12Source58BB90");
Pair2 Fn_ReservePacked16HeapArrayNew(void*, u64) __asm__("_Z27ReservePacked16HeapArrayNewP9HeapArrayI8Packed16Em");

struct Obj73CF70 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x80];
    u32 mUnkB8;  // 0xB8
    u8 mPadBC[0x13C];
    u32 mUnk1F8;  // 0x1F8
    u8 mPad1FC[0xC];
    u32 mUnk208;  // 0x208
    u8 mPad20C[0x4];
    u64 mUnk210;  // 0x210
    u8 mPad218[0x1C];
    u8 mUnk234;  // 0x234
};

void Init73CF70(Obj73CF70* self);

// 0x710073CF70
void Init73CF70(Obj73CF70* self) {
    alignas(16) u8 frame[0x90];
    u64 v0 = self->mUnk30;
    u32 v1 = At<u32>((void*)v0, 0x38);
    Fn_710073D400((u8*)self + 0xA8);
    Fn_710073D4F4((u8*)self + 0xA8, (u64)v1);
    self->mUnkB8 = 0x0;
    Fn_710073D470((u8*)self + 0xB8, (u64)v1);
    u64 v2 = self->mUnk30;
    u32 v3 = self->mUnk1F8;
    At<u64>(frame, 0x30) = 0x0;
    At<u64>(frame, 0x38) = 0x0;
    u64 v4 = (u64)(s32)At<u32>((void*)v2, 0x38);
    Fn_710073D350((frame + 0x30), v4, (u64)v3);
    u32 v5 = self->mUnk208;
    if (!(v5 == 0)) {
        u64 v6 = self->mUnk210;
        u64 l0 = (u64)v5;
        u64 l1 = 0x0;
        u64 l2 = v6;
        for (;;) {
            u64 t0 = (u64)(l1 << 4);
            u64 t1 = (u64)((u8*)l2) + t0;
            u32 v7 = At<u32>((void*)t1, 0x0);
            u64 m2;
            u64 m4;
            if ((s32)v7 < (s32)0x1u) {
                m2 = l0;
                m4 = l2;
            } else {
                u64 m1;
                u64 l3 = 0x0;
                u64 l4 = l2;
                for (;;) {
                    u64 t2 = (u64)&((Stride<16>*)(l4))[l1];
                    u64 v8 = At<u64>(frame, 0x38);
                    u64 v9 = At<u64>((void*)t2, 0x8);
                    u64 t3 = (u64)&((f32*)(v9))[l3];
                    u32 v10 = At<u32>((void*)t3, 0x0);
                    u64 t4 = (u64)((u8*)v8) + ((u64)v10 << 2);
                    At<u32>((void*)t4, 0x0) = (u32)l1;
                    u64 v11 = self->mUnk210;
                    u64 t5 = (u64)((u8*)v11) + t0;
                    u64 v12 = (u64)(s32)At<u32>((void*)t5, 0x0);
                    if ((s64)(u64)((u64)l3 + 0x1) < (s64)v12) {
                        u64 nl3 = (u64)((u64)l3 + 0x1);
                        u64 nl4 = v11;
                        l3 = nl3;
                        l4 = nl4;
                        continue;
                    } else {
                        m1 = v11;
                        break;
                    }
                }
                u32 v13 = self->mUnk208;
                m2 = (u64)v13;
                m4 = m1;
            }
            if ((u64)((u64)l1 + 0x1) < m2) {
                u64 nl0 = m2;
                u64 nl1 = (u64)((u64)l1 + 0x1);
                u64 nl2 = m4;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                continue;
            } else {
                break;
            }
        }
    }
    u64 v14 = self->mUnk20;
    u64 v15 = At<u64>((void*)v14, 0x90);
    u64 r4 = Fn_71006F99AC(v15, 0x4);
    u64 v16 = At<u64>((void*)r4, 0x0);
    u64 v17 = At<u64>((void*)v16, 0x18);
    u64 r5 = ((u64 (*)(u64))v17)(r4);
    At<u64>(frame, 0x20) = 0x0;
    At<u64>(frame, 0x28) = 0x0;
    At<u64>(frame, 0x10) = 0x0;
    At<u64>(frame, 0x18) = 0x0;
    Fn_ReservePacked16HeapArrayNew((frame + 0x20), r5);
    Pair2 p7 = Fn_7100611E00((frame + 0x10), r5);
    u64 r7 = p7.x;
    u64 y7 = p7.y;
    u64 v18 = At<u64>((void*)r4, 0x10);
    if (!(v18 == 0)) {
        u64 l5 = y7;
        u64 l6 = v18;
        for (;;) {
            u32 v19 = At<u32>(frame, 0x20);
            u32 v20 = At<u32>(frame, 0x24);
            u64 v21 = At<u64>((void*)l6, 0x30);
            u32 m11;
            u64 m10;
            if ((s32)v19 >= (s32)v20) {
                u32 t6 = (u32)(v20 << 1);  // cold
                u32 t7 = (u32)((v20 == 0x0u) ? 0x4u : t6);  // cold
                u64 t8 = (u64)(s32)t7;  // cold
                Pair2 p8 = Fn_ReservePacked16HeapArrayNew((frame + 0x20), t8);  // cold
                u64 r8 = p8.x;  // cold
                u64 y8 = p8.y;  // cold
                u32 v22 = At<u32>(frame, 0x20);  // cold
                m11 = v22;  // cold
                m10 = y8;  // cold
            } else {
                m11 = v19;
                m10 = l5;
            }
            u64 v23 = At<u64>(frame, 0x28);
            u32 t9 = (u32)(m11 + 0x1u);
            At<u32>(frame, 0x20) = t9;
            u64 t10 = (u64)(v23 + ((u64)(s32)m11 << 4));
            u64 v24 = At<u64>((void*)v21, 0x8);
            u64 v25 = At<u64>((void*)v21, 0x10);
            At<u64>((void*)t10, 0x0) = v24;
            At<u64>((void*)t10, 0x8) = v25;
            u32 v26 = At<u32>(frame, 0x10);
            u32 v27 = At<u32>(frame, 0x14);
            u32 m13;
            u64 m12;
            if ((s32)v26 >= (s32)v27) {
                u32 t11 = (u32)(v27 << 1);  // cold
                u32 t12 = (u32)((v27 == 0x0u) ? 0x4u : t11);  // cold
                u64 t13 = (u64)(s32)t12;  // cold
                Pair2 p9 = Fn_7100611E00((frame + 0x10), t13);  // cold
                u64 r9 = p9.x;  // cold
                u64 y9 = p9.y;  // cold
                u32 v28 = At<u32>(frame, 0x10);  // cold
                m13 = v28;  // cold
                m12 = y9;  // cold
            } else {
                m13 = v26;
                m12 = m10;
            }
            u32 t14 = (u32)(m13 + 0x1u);
            u64 v29 = At<u64>(frame, 0x18);
            At<u32>(frame, 0x10) = t14;
            u32 v30 = At<u32>((void*)l6, 0x18);
            u64 t15 = (u64)((u8*)v29) + ((u64)(s32)m13 << 2);
            At<u32>((void*)t15, 0x0) = v30;
            u64 v31 = At<u64>((void*)l6, 0xD0);
            if (v31 != 0) {
                u64 nl5 = m12;
                u64 nl6 = v31;
                l5 = nl5;
                l6 = nl6;
                continue;
            } else {
                break;
            }
        }
    }
    u64 v32 = self->mUnk30;
    u64 v33 = (u64)(s32)At<u32>((void*)v32, 0x38);
    if (!((u32)v33 == 0)) {
        u64 v34 = At<u64>((void*)v32, 0x40);
        u64 t16 = (u64)(v34 + (v33 << 7));
        u64 l7 = v34;
        u64 l8 = 0x0;
        for (;;) {
            new ((frame + 0x0)) Result(Fn_MakeOptional58BB90((u8*)l7 + 0x28));
            u64 v35 = At<u64>(frame, 0x28);
            At<u32>(frame, 0x5C) = 0xFFFFFFFF;
            u64 v36 = (u64)(s32)At<u32>(frame, 0x20);
            if ((u32)v36 != 0) {
                u64 v37 = At<u64>((void*)l7, 0x0);
                u64 t17 = (u64)(v36 << 4);
                u64 l9 = v35;
                u64 l10 = t17;
                for (;;) {
                    u64 v38 = At<u64>((void*)l9, 0x0);
                    if (v38 == v37) {
                        u64 v39 = At<u64>((void*)l9, 0x8);
                        u64 v40 = At<u64>((void*)l7, 0x8);
                        if (v39 == v40) {
                            u64 t18 = (u64)(v35 + (v36 << 4));
                            if (l9 == t18) {
                                break;
                            } else {
                                u64 v41 = At<u64>(frame, 0x18);
                                u64 t19 = (u64)(l9 - v35);
                                u64 t20 = (u64)(t19 >> 4);
                                u64 t21 = (u64)((u8*)v41) + ((u64)(s32)(u32)t20 << 2);
                                u32 v42 = At<u32>((void*)t21, 0x0);
                                At<u32>(frame, 0x5C) = v42;
                                break;
                            }
                        } else {
                            u64 t22 = (u64)(l10 - 0x10ull);
                            if (l10 == 0x10ull) {
                                break;
                            } else {
                                u64 nl9 = (u64)((u64)l9 + 0x10);
                                u64 nl10 = t22;
                                l9 = nl9;
                                l10 = nl10;
                                continue;
                            }
                        }
                    } else {
                        u64 t23 = (u64)(l10 - 0x10ull);
                        if (l10 == 0x10ull) {
                            break;
                        } else {
                            u64 nl9 = (u64)((u64)l9 + 0x10);
                            u64 nl10 = t23;
                            l9 = nl9;
                            l10 = nl10;
                            continue;
                        }
                    }
                }
            } else {
                u64 t24 = (u64)(v35 + (v36 << 4));
                if (!((u8*)v35 == (u8*)t24)) {
                    u64 v43 = At<u64>(frame, 0x18);
                    u64 t25 = (u64)(v35 - v35);
                    u64 t26 = (u64)(t25 >> 4);
                    u64 t27 = (u64)((u8*)v43) + ((u64)(s32)(u32)t26 << 2);
                    u32 v44 = At<u32>((void*)t27, 0x0);
                    At<u32>(frame, 0x5C) = v44;
                }
            }
            u64 v45 = At<u64>(frame, 0x38);
            u64 t28 = (u64)((u8*)v45) + ((u64)(u32)(u32)l8 << 2);
            u32 v46 = At<u32>((void*)t28, 0x0);
            At<u32>(frame, 0x58) = v46;
            Pair2 p11 = Fn_710073D2A4((u8*)self + 0xA8, l7, (frame + 0x5C), (frame + 0x0), (frame + 0x58));
            u64 r11 = p11.x;
            u64 y11 = p11.y;
            Fn_710073D24C((u8*)self + 0xB8, y11);
            u32 v47 = (u32)At<u8>(frame, 0x0);
            if (v47 != 0) {
                u64 v48 = At<u64>(frame, 0x8);
                if (!(v48 == 0)) {
                    u64 v49 = At<u64>((void*)v48, 0x0);
                    u64 v50 = At<u64>((void*)v49, 0x8);
                    ((void (*)(u64))v50)(v48);
                }
            }
            u32 t29 = (u32)((u32)l8 + 0x1u);
            if ((u64)((u64)l7 + 0x80) != t16) {
                u64 nl7 = (u64)((u64)l7 + 0x80);
                u64 nl8 = (u64)t29;
                l7 = nl7;
                l8 = nl8;
                continue;
            } else {
                break;
            }
        }
    }
    u64 v51 = At<u64>(frame, 0x18);
    self->mUnk234 = 0x0;
    Fn_Free(v51);
    u64 v52 = At<u64>(frame, 0x28);
    Fn_Free(v52);
    u64 v53 = At<u64>(frame, 0x38);
    Fn_Free(v53);
}
