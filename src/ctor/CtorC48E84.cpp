// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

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

extern u8 G_71017B00C0[] __asm__("g_71017B00C0");  // " \\o"
u64 Fn_7100063580(u64) __asm__("Fn_7100063580");
void Fn_710018B4E0(void*, u64) __asm__("Fn_710018B4E0");
void Fn_71001C0B60(u64, void*) __asm__("Fn_71001C0B60");
void Fn_710023F814(void*, u64) __asm__("Fn_710023F814");
void Fn_71003070E4(void*, void*) __asm__("Fn_71003070E4");
Result Fn_Init18B9B4(void*, u64) __asm__("_Z10Init18B9B4P9Obj18B9B4Ph");
void Fn_NotifyActive18B3F4(void*, u32) __asm__("_Z18NotifyActive18B3F4P11Owner18B3F4b");
void Fn_nn_os(void*) __asm__("_ZN2nn2os9LockMutexEPNS0_9MutexTypeE");
void Fn_nn_os_5(void*) __asm__("_ZN2nn2os11UnlockMutexEPNS0_9MutexTypeE");

struct ObjC48E84 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x6B];
    u64 mUnk88;  // 0x88
    u8 mPad90[0x30];
    u64 mUnkC0;  // 0xC0
    u8 mPadC8[0x24C];
    u8 mUnk314;  // 0x314
    u8 mPad315[0x7];
    u32 mUnk31C;  // 0x31C
    u32 mUnk320;  // 0x320
    u32 mUnk324;  // 0x324
    u32 mUnk328;  // 0x328
    u32 mUnk32C;  // 0x32C
    u32 mUnk330;  // 0x330
};

void InitC48E84(ObjC48E84* self, u64 a1);

// 0x7100C48E84
void InitC48E84(ObjC48E84* self, u64 a1) {
    alignas(16) u8 frame[0x20];
    u32 v0 = (u32)self->mUnk1C;
    u32 t0 = (u32)(v0 & 0xF8u);
    if (t0 == 0xD8u) {
        u32 v1 = self->mUnk31C;
        if ((u32)(v1 + 0x1u) != 0) {
            Fn_710023F814(self, a1);
        } else {
            u32 v2 = self->mUnk320;
            if ((u32)(v2 + 0x1u) != 0) {
                Fn_710023F814(self, a1);
            } else {
                u32 v3 = self->mUnk324;
                if ((u32)(v3 + 0x1u) != 0) {
                    Fn_710023F814(self, a1);
                } else {
                    u32 v4 = self->mUnk328;
                    if ((u32)(v4 + 0x1u) != 0) {
                        Fn_710023F814(self, a1);
                    } else {
                        u32 v5 = self->mUnk32C;  // cold
                        if ((u32)(v5 + 0x1u) == 0) {  // cold
                            u32 v6 = self->mUnk330;  // cold
                            if ((u32)(v6 + 0x1u) != 0) {  // cold
                                Fn_710023F814(self, a1);  // cold
                            } else {
                                u64 v7 = self->mUnkC0;  // warm 1
                                if (v7 == 0) {  // warm 1
                                    Fn_710018B4E0(self, a1);  // warm 1
                                } else {
                                    u64 v8 = At<u64>((void*)v7, 0x0);  // warm 1
                                    if (!(v8 != 0)) {  // warm 1
                                        Fn_710018B4E0(self, a1);  // warm 1
                                    }
                                }
                            }
                        } else {  // cold
                            Fn_710023F814(self, a1);
                        }
                    }
                }
            }
        }
    }
    u64 v9 = self->mUnkC0;
    if (!(v9 == 0)) {
        u64 v10 = At<u64>((void*)v9, 0x0);
        if (!(v10 == 0)) {
            if (t0 != 0xD8u) {
                bool t1 = (t0 == 0xD8u);
                u32 v11 = (u32)At<u8>((void*)v10, 0x48);
                bool t2 = ((u32)(v11 & 0x2u) == 0);
                bool t3 = t1 ^ t2;
                if (!(t3)) {
                    u32 t4 = (u32)(v11 & 0xFFFFFFFDu);
                    u32 t5 = (u32)(t4 | 0x0u);
                    At<u8>((void*)v10, 0x48) = (u8)t5;
                    if (!(((v11 >> 2) & 1) != 0)) {
                        u32 t6 = (u32)(t5 & 0x3u);
                        if (!(t6 != 0x3u)) {
                            u64 v12 = At<u64>((void*)v10, 0x28);
                            u64 l0 = v12;
                            for (;;) {
                                u64 v13 = At<u64>((void*)l0, 0x0);
                                if (v13 != 0) {
                                    l0 = v13;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            Fn_nn_os((u8*)l0 + 0x78);
                            u64 v14 = At<u64>((void*)l0, 0x30);
                            At<u64>((void*)v10, 0x18) = v14;
                            At<u64>((void*)v10, 0x20) = 0x0;
                            if (!(v14 == 0)) {
                                At<u64>((void*)v14, 0x20) = v10;
                            }
                            u64 v15 = At<u64>((void*)l0, 0x38);
                            At<void*>((void*)l0, 0x38) = (u8*)v15 + 0x1;
                            u64 v16 = At<u64>((void*)l0, 0x28);
                            if (v16 == 0) {
                                At<u64>((void*)l0, 0x28) = v10;
                            }
                            u64 v17 = At<u64>((void*)l0, 0x30);
                            if (!(v17 != v14)) {
                                At<u64>((void*)l0, 0x30) = v10;
                            }
                            u64 r9 = Fn_7100063580(l0);
                            u64 v18 = At<u64>((void*)r9, 0x0);
                            Fn_71001C0B60(v18, (u8*)v10 + 0x38);
                            Fn_nn_os_5((u8*)l0 + 0x78);
                            u32 v19 = (u32)At<u8>((void*)v10, 0x48);
                            u32 t7 = (u32)(v19 | 0x4u);
                            At<u8>((void*)v10, 0x48) = (u8)t7;
                        }
                    }
                }
            } else {
                new ((frame + 0x0)) Result(Fn_Init18B9B4(self, a1));
                u32 v20 = At<u32>(frame, 0x8);
                u32 v21 = At<u32>((void*)v10, 0xA8);
                u32 m85;
                if (v21 != v20) {
                    Fn_71003070E4((u8*)v10 + 0xA8, (frame + 0x8));
                    u64 v22 = At<u64>(frame, 0x18);
                    At<u64>((void*)v10, 0xB8) = v22;
                    u32 v23 = (u32)At<u16>((void*)v10, 0x9A);
                    u32 t8 = (u32)(v23 | 0x1u);
                    At<u16>((void*)v10, 0x9A) = (u16)t8;
                    u32 v24 = At<u32>(frame, 0x8);
                    m85 = v24;
                } else {
                    u32 m84;
                    if ((s32)v21 < (s32)0x1u) {
                        m84 = v20;
                    } else {
                        u64 l1 = 0x0;
                        u64 l2 = 0x0;
                        for (;;) {
                            u64 v25 = At<u64>((void*)v10, 0xB0);
                            u64 t9 = (u64)((u8*)v25) + l1;
                            u64 v26 = At<u64>((void*)t9, 0x0);
                            if (v26 == 0) {
                                Fn_71003070E4((u8*)v10 + 0xA8, (frame + 0x8));
                                u64 v27 = At<u64>(frame, 0x18);
                                At<u64>((void*)v10, 0xB8) = v27;
                                u32 v28 = (u32)At<u16>((void*)v10, 0x9A);
                                u32 t10 = (u32)(v28 | 0x1u);
                                At<u16>((void*)v10, 0x9A) = (u16)t10;
                                break;
                            } else {
                                u64 v29 = At<u64>(frame, 0x10);
                                u64 t11 = (u64)((u8*)v29) + l1;
                                u64 v30 = At<u64>((void*)t11, 0x0);
                                if (v30 == 0) {
                                    Fn_71003070E4((u8*)v10 + 0xA8, (frame + 0x8));
                                    u64 v31 = At<u64>(frame, 0x18);
                                    At<u64>((void*)v10, 0xB8) = v31;
                                    u32 v32 = (u32)At<u16>((void*)v10, 0x9A);
                                    u32 t12 = (u32)(v32 | 0x1u);
                                    At<u16>((void*)v10, 0x9A) = (u16)t12;
                                    break;
                                } else {
                                    u64 v33 = At<u64>((void*)v26, 0x0);
                                    u64 v34 = At<u64>((void*)v33, 0x28);
                                    bool r16 = ((bool (*)(u64, u64))v34)(v26, v30);
                                    if (!r16) {
                                        Fn_71003070E4((u8*)v10 + 0xA8, (frame + 0x8));
                                        u64 v35 = At<u64>(frame, 0x18);
                                        At<u64>((void*)v10, 0xB8) = v35;
                                        u32 v36 = (u32)At<u16>((void*)v10, 0x9A);
                                        u32 t13 = (u32)(v36 | 0x1u);
                                        At<u16>((void*)v10, 0x9A) = (u16)t13;
                                        break;
                                    } else {
                                        u64 v37 = (u64)(s32)At<u32>((void*)v10, 0xA8);
                                        if ((s64)(u64)((u64)l2 + 0x1) < (s64)v37) {
                                            u64 nl1 = (u64)((u64)l1 + 0x10);
                                            u64 nl2 = (u64)((u64)l2 + 0x1);
                                            l1 = nl1;
                                            l2 = nl2;
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                }
                            }
                        }
                        u32 v38 = At<u32>(frame, 0x8);
                        m84 = v38;
                    }
                    m85 = m84;
                }
                u64 v39 = At<u64>(frame, 0x10);
                At<void*>(frame, 0x0) = G_71017B00C0;
                u64 m88;
                if (m85 != 0) {
                    u64 t14 = (u64)(v39 + ((u64)(s32)m85 << 4));  // warm 1
                    u64 l3 = v39;  // warm 1
                    for (;;) {  // warm 1
                        u64 v40 = At<u64>((void*)l3, 0x8);  // warm 1
                        u32 m87;  // warm 1
                        u32 t16 = __atomic_sub_fetch((u32*)((u8*)v40 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 1
                        m87 = t16;  // warm 1
                        if ((s32)m87 <= (s32)0x0u) {  // warm 1
                            u64 v41 = At<u64>((void*)l3, 0x8);  // warm 1
                            u64 v42 = At<u64>((void*)v41, 0x0);  // warm 1
                            u64 v43 = At<u64>((void*)v42, 0x8);  // warm 1
                            ((void (*)(u64))v43)(v41);  // warm 1
                        }
                        if ((u64)((u64)l3 + 0x10) == t14) {  // warm 1
                            break;
                        } else {
                            l3 = (u64)((u64)l3 + 0x10);  // warm 1
                            continue;
                        }
                    }
                    u64 v44 = At<u64>(frame, 0x10);  // warm 1
                    m88 = v44;  // warm 1
                } else {
                    m88 = v39;
                }
                if (m88 != 0) {
                    HeapFree((void*)m88);  // warm 1
                }
                u32 v51 = (u32)self->mUnk314;
                u64 v52 = self->mUnkC0;
                u32 m90;
                if (v51 == 0) {
                    m90 = v51;
                } else {
                    u64 v53 = At<u64>((void*)v52, 0x0);
                    u32 v54 = (u32)At<u16>((void*)v53, 0x9A);
                    u32 t24 = (u32)(((u32)(v54 & 0x1u) == 0) ? 1 : 0);
                    m90 = t24;
                }
                self->mUnk314 = (u8)m90;
                u64 v55 = At<u64>((void*)v52, 0x0);
                bool t25 = (t0 == 0xD8u);
                u32 v56 = (u32)At<u8>((void*)v55, 0x48);
                bool t26 = ((u32)(v56 & 0x2u) == 0);
                bool t27 = t25 ^ t26;
                if (!t27) {
                    u32 t28 = (u32)(v56 & 0xFFFFFFFDu);  // warm 1
                    u32 t29 = (u32)(t28 | 0x2u);  // warm 1
                    At<u8>((void*)v55, 0x48) = (u8)t29;  // warm 1
                    if (!(((v56 >> 2) & 1) != 0)) {  // warm 1
                        u32 t30 = (u32)(t29 & 0x3u);  // warm 1
                        if (!(t30 != 0x3u)) {  // warm 1
                            u64 v57 = At<u64>((void*)v55, 0x28);  // warm 1
                            u64 l4 = v57;  // warm 1
                            for (;;) {  // warm 1
                                u64 v58 = At<u64>((void*)l4, 0x0);  // warm 1
                                if (v58 != 0) {  // warm 1
                                    l4 = v58;  // warm 1
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            Fn_nn_os((u8*)l4 + 0x78);  // warm 1
                            u64 v59 = At<u64>((void*)l4, 0x30);  // warm 1
                            At<u64>((void*)v55, 0x18) = v59;  // warm 1
                            At<u64>((void*)v55, 0x20) = 0x0;  // warm 1
                            if (!(v59 == 0)) {  // warm 1
                                At<u64>((void*)v59, 0x20) = v55;  // warm 1
                            }
                            u64 v60 = At<u64>((void*)l4, 0x38);  // warm 1
                            At<void*>((void*)l4, 0x38) = (u8*)v60 + 0x1;  // warm 1
                            u64 v61 = At<u64>((void*)l4, 0x28);  // warm 1
                            if (v61 == 0) {  // warm 1
                                At<u64>((void*)l4, 0x28) = v55;  // warm 1
                            }
                            u64 v62 = At<u64>((void*)l4, 0x30);  // warm 1
                            if (!(v62 != v59)) {  // warm 1
                                At<u64>((void*)l4, 0x30) = v55;  // warm 1
                            }
                            u64 r21 = Fn_7100063580(l4);  // warm 1
                            u64 v63 = At<u64>((void*)r21, 0x0);  // warm 1
                            Fn_71001C0B60(v63, (u8*)v55 + 0x38);  // warm 1
                            Fn_nn_os_5((u8*)l4 + 0x78);  // warm 1
                            u32 v64 = (u32)At<u8>((void*)v55, 0x48);  // warm 1
                            u32 t31 = (u32)(v64 | 0x4u);  // warm 1
                            At<u8>((void*)v55, 0x48) = (u8)t31;  // warm 1
                        }
                    }
                }
            }
        }
    }
    u32 t32 = (u32)((t0 == 0xD8u) ? 1 : 0);
    Fn_NotifyActive18B3F4(self, (u64)t32);
    u64 v65 = self->mUnk88;
    if (!(v65 == 0)) {
        u64 v66 = At<u64>((void*)v65, 0x0);
        u32 t33 = (u32)((t0 == 0xD8u) ? 1 : 0);
        u64 v67 = At<u64>((void*)v66, 0x10);
        ((u64 (*)(u64, void*, u64))v67)(v65, (u8*)self + 0x80, (u64)t33);
    }
}
