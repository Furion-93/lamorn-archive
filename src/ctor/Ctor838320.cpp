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

extern u8 G_71013BFAC4[] __asm__("g_71013BFAC4") __attribute__((aligned(4)));
extern u8 G_71013CFC70[] __asm__("g_71013CFC70");
extern u8 G_71017BF428[] __asm__("g_71017BF428");
extern u8 G_71017BF490[] __asm__("g_71017BF490");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u8 G_71018745F0[] __asm__("g_71018745F0");
extern u8 G_7101874E00[] __asm__("g_7101874E00") __attribute__((aligned(8)));
u64 Fn_7100019F00(void*) __asm__("Fn_7100019F00");
u64 Fn_7100086074(u64, u32) __asm__("Fn_7100086074");
u64 Fn_AllocGameMemory(u64, u64, u64, u64) __asm__("_Z15AllocGameMemoryijiPi");
void Fn_AssetRef_C1ERKS_(void*, void*) __asm__("_ZN8AssetRefC1ERKS_");
u64 Fn_AssetRef_Get(void*) __asm__("_ZN8AssetRef3GetEv");
void Fn_AssetRef_Lock(void*) __asm__("_ZN8AssetRef4LockEv");
u64 Fn_RunJobsOf22F6C0(u64) __asm__("_Z15RunJobsOf22F6C0P15JobTarget22F6C0");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj838320 {
    u8 mData[1];
};

struct Ret838320 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x10];
};

Ret838320 Init838320(Obj838320* self, u8* a1, u8* a2, u8* a3);

// 0x7100838320
Ret838320 Init838320(Obj838320* self, u8* a1, u8* a2, u8* a3) {
    alignas(16) u8 frame[0x70];
    Ret838320 ret;
    u64 v0 = At<u64>(a1, 0x20);
    At<u32>(frame, 0x0) = 0x47454E50;
    u64 v1 = At<u64>(a2, 0x0);
    u64 v2 = At<u64>(a2, 0x8);
    ret.mUnk00 = 0x0;
    u64 v3 = At<u64>((void*)v0, 0x90);
    At<u64>(frame, 0x4) = v1;
    u64 v4 = At<u64>((void*)v3, 0x10);
    u64 v5 = At<u64>((void*)v3, 0x18);
    At<u64>(frame, 0xC) = v2;
    At<u64>(frame, 0x28) = 0x0;
    u64 v6 = At<u64>(G_7101874E00, 0);
    At<u64>(frame, 0x50) = v4;
    At<u64>(frame, 0x58) = v5;
    At<u64>(frame, 0x14) = v4;
    At<u64>(frame, 0x1C) = v5;
    u64 m61;
    if (v1 == 0) {
        u64 v7 = At<u64>(frame, 0xC);  // cold
        u64 m28;  // cold
        if (v7 != 0) {  // cold
            u64 v8 = At<u64>((void*)v6, 0x0);  // cold
            u64 v9 = At<u64>((void*)v8, 0x20);  // cold
            new ((frame + 0x60)) Result(((Result (*)(u64, void*))v9)(v6, (frame + 0x0)));  // cold
            At<u8>(frame, 0x48) = 0x1;  // cold
            Fn_AssetRef_C1ERKS_((frame + 0x30), (frame + 0x60));  // cold
            u64 r2 = Fn_AssetRef_Get((frame + 0x30));  // cold
            u64 v10 = At<u64>((void*)r2, 0x8);  // cold
            At<u64>(frame, 0x40) = v10;  // cold
            u64 r3 = Fn_7100019F00((frame + 0x60));  // cold
            u32 v11 = (u32)At<u8>(frame, 0x48);  // cold
            u64 m23;  // cold
            if (v11 == 0) {  // cold
                m23 = r3;  // cold
            } else {
                u64 r4 = Fn_AllocGameMemory(0x150, 0x1, 0xF, 0x0);  // cold
                Fn_AssetRef_C1ERKS_((frame + 0x0), (frame + 0x30));  // cold
                u64 r6 = Fn_AssetRef_Get((frame + 0x0));  // cold
                u64 v12 = At<u64>((void*)r6, 0x8);  // cold
                At<u64>(frame, 0x10) = v12;  // cold
                At<void*>((void*)r4, 0x0) = G_71017BF428;  // cold
                At<u64>((void*)r4, 0x8) = 0x0;  // cold
                At<void*>((void*)r4, 0x10) = G_7101825338;  // cold
                __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                At<u64>((void*)r4, 0x18) = 0x0;  // cold
                At<u32>((void*)r4, 0x40) = 0x1;  // cold
                At<u32>((void*)r4, 0x50) = 0x1010100;  // cold
                u32 v13 = (u32)At<u16>((void*)r4, 0x54);  // cold
                At<u64>((void*)r4, 0x30) = 0x0;  // cold
                At<u64>((void*)r4, 0x38) = 0x0;  // cold
                u32 t4 = (u32)(v13 & 0xFC00u);  // cold
                At<u64>((void*)r4, 0x20) = 0x0;  // cold
                At<u64>((void*)r4, 0x28) = 0x0;  // cold
                u32 t5 = (u32)(t4 | 0xB0u);  // cold
                At<u64>((void*)r4, 0x48) = 0x0;  // cold
                At<u16>((void*)r4, 0x54) = (u16)t5;  // cold
                u64 v14 = At<u64>(a3, 0x0);  // cold
                At<u64>((void*)r4, 0x58) = v14;  // cold
                Fn_memcpy((u8*)r4 + 0x60, G_71018745F0, 0x28);  // cold
                At<u64>((void*)r4, 0x94) = 0xFFFF000000000000;  // cold
                u64 v15 = At<u64>(G_71013BFAC4, 0);  // cold
                u32 v16 = At<u32>(G_71013BFAC4, 0x8);  // cold
                At<u8>((void*)r4, 0xB8) = 0x0;  // cold
                At<u8>((void*)r4, 0xC8) = 0x0;  // cold
                At<u8>((void*)r4, 0xD8) = 0x0;  // cold
                At<u16>((void*)r4, 0x9C) = 0xFFFF;  // cold
                At<u8>((void*)r4, 0xE8) = 0x0;  // cold
                At<u64>((void*)r4, 0xA0) = v15;  // cold
                At<u32>((void*)r4, 0xA8) = v16;  // cold
                At<u32>((void*)r4, 0xF8) = 0x3F800000;  // cold
                u64 v17 = At<u64>(G_71013CFC70, 0);  // cold
                u64 v18 = At<u64>(G_71013CFC70, 0x8);  // cold
                At<u64>((void*)r4, 0xF0) = 0x0;  // cold
                At<u64>((void*)r4, 0xFC) = 0x0;  // cold
                At<u8>((void*)r4, 0x104) = 0x0;  // cold
                At<u64>((void*)r4, 0x108) = v17;  // cold
                At<u64>((void*)r4, 0x110) = v18;  // cold
                Fn_AssetRef_C1ERKS_((u8*)r4 + 0x118, (frame + 0x0));  // cold
                u64 v19 = At<u64>(frame, 0x10);  // cold
                At<u64>((void*)r4, 0x128) = v19;  // cold
                Fn_AssetRef_Lock((u8*)r4 + 0x118);  // cold
                At<u64>((void*)r4, 0x138) = 0x0;  // cold
                At<u32>((void*)r4, 0x130) = 0xFFFFFFFF;  // cold
                At<u64>((void*)r4, 0x148) = 0x0;  // cold
                At<u16>((void*)r4, 0x140) = 0xFF00;  // cold
                Fn_7100019F00((frame + 0x0));  // cold
                ret.mUnk00 = r4;  // cold
                At<void*>((void*)r4, 0x0) = G_71017BF490;  // cold
                u64 t6 = (u64)(self) + 0x6F0270ull;  // cold
                u64 v20 = At<u64>((void*)t6, 0x0);  // cold
                u64 v21 = At<u64>((void*)v20, 0x0);  // cold
                u64 v22 = At<u64>((void*)v21, 0xA8);  // cold
                u64 r11 = ((u64 (*)(u64, void*))v22)(v20, (u8*)a2 + 0x10);  // cold
                u32 v23 = (u32)At<u16>((void*)r4, 0x98);  // cold
                u64 m18;  // cold
                if (v23 != (u32)(u16)(u32)r11) {  // cold
                    u64 v24 = (u64)(s32)At<u32>((void*)r4, 0x28);  // cold
                    At<u16>((void*)r4, 0x98) = (u16)(u32)r11;  // cold
                    u64 m15;  // cold
                    if ((u32)v24 == 0) {  // cold
                        m15 = r11;  // cold
                    } else {
                        u64 v25 = At<u64>((void*)r4, 0x30);  // cold
                        u64 t7 = (u64)(v24 << 3);  // cold
                        u64 m3;  // cold
                        u64 l0 = v25;  // cold
                        u64 l1 = t7;  // cold
                        for (;;) {  // cold
                            u64 v26 = At<u64>((void*)l0, 0x0);  // cold
                            u64 v27 = At<u64>((void*)v26, 0x0);  // cold
                            u8 t8 = __atomic_load_n((u8*)((u8*)v27 + 0x178), __ATOMIC_ACQUIRE);  // cold
                            u64 m2;  // cold
                            if ((((u32)t8 >> 0) & 1) != 0) {  // cold
                                u64 r12 = Fn_RunJobsOf22F6C0(v27);  // cold
                                m2 = r12;  // cold
                            } else {
                                m2 = v27;  // cold
                            }
                            u64 t9 = (u64)(l1 - 0x8ull);  // cold
                            if (l1 != 0x8ull) {  // cold
                                u64 nl0 = (u64)((u64)l0 + 0x8);  // cold
                                u64 nl1 = t9;  // cold
                                l0 = nl0;  // cold
                                l1 = nl1;  // cold
                                continue;
                            } else {
                                m3 = m2;  // cold
                                break;
                            }
                        }
                        u64 v28 = (u64)(s32)At<u32>((void*)r4, 0x28);  // cold
                        u64 m12;  // cold
                        if ((u32)v28 == 0) {  // cold
                            m12 = m3;  // cold
                        } else {
                            u64 v29 = At<u64>((void*)r4, 0x30);  // cold
                            u64 t10 = (u64)(v28 << 3);  // cold
                            u64 m9;  // cold
                            u64 l2 = m3;  // cold
                            u64 l3 = v29;  // cold
                            u64 l4 = t10;  // cold
                            for (;;) {  // cold
                                u64 v30 = At<u64>((void*)l3, 0x0);  // cold
                                u64 r13 = Fn_7100086074(v30, (u64)(u32)r11);  // cold
                                u64 t11 = (u64)(l4 - 0x8ull);  // cold
                                if (l4 == 0x8ull) {  // cold
                                    m9 = r13;  // cold
                                    break;
                                } else {
                                    u64 nl2 = r13;  // cold
                                    u64 nl3 = (u64)((u64)l3 + 0x8);  // cold
                                    u64 nl4 = t11;  // cold
                                    l2 = nl2;  // cold
                                    l3 = nl3;  // cold
                                    l4 = nl4;  // cold
                                    continue;
                                }
                            }
                            m12 = m9;  // cold
                        }
                        m15 = m12;  // cold
                    }
                    m18 = m15;  // cold
                } else {
                    m18 = r11;  // cold
                }
                u32 v31 = (u32)At<u8>(frame, 0x48);  // cold
                u64 m22;  // cold
                if (v31 == 0) {  // cold
                    m22 = m18;  // cold
                } else {
                    u64 r14 = Fn_7100019F00((frame + 0x30));  // cold
                    m22 = r14;  // cold
                }
                m23 = m22;  // cold
            }
            m28 = m23;  // cold
        } else {
            m28 = v6;  // cold
        }
        m61 = m28;  // cold
    } else {
        u64 v32 = At<u64>((void*)v6, 0x0);
        u64 v33 = At<u64>((void*)v32, 0x20);
        new ((frame + 0x60)) Result(((Result (*)(u64, void*))v33)(v6, (frame + 0x0)));
        At<u8>(frame, 0x48) = 0x1;
        Fn_AssetRef_C1ERKS_((frame + 0x30), (frame + 0x60));
        u64 r17 = Fn_AssetRef_Get((frame + 0x30));
        u64 v34 = At<u64>((void*)r17, 0x8);
        At<u64>(frame, 0x40) = v34;
        u64 r18 = Fn_7100019F00((frame + 0x60));
        u32 v35 = (u32)At<u8>(frame, 0x48);
        u64 m56;
        if (v35 == 0) {
            m56 = r18;
        } else {
            u64 r19 = Fn_AllocGameMemory(0x150, 0x1, 0xF, 0x0);
            Fn_AssetRef_C1ERKS_((frame + 0x0), (frame + 0x30));
            u64 r21 = Fn_AssetRef_Get((frame + 0x0));
            u64 v36 = At<u64>((void*)r21, 0x8);
            At<u64>(frame, 0x10) = v36;
            At<void*>((void*)r19, 0x0) = G_71017BF428;
            At<u64>((void*)r19, 0x8) = 0x0;
            At<void*>((void*)r19, 0x10) = G_7101825338;
            __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            At<u64>((void*)r19, 0x18) = 0x0;
            At<u32>((void*)r19, 0x40) = 0x1;
            At<u32>((void*)r19, 0x50) = 0x1010100;
            u32 v37 = (u32)At<u16>((void*)r19, 0x54);
            At<u64>((void*)r19, 0x30) = 0x0;
            At<u64>((void*)r19, 0x38) = 0x0;
            u32 t16 = (u32)(v37 & 0xFC00u);
            At<u64>((void*)r19, 0x20) = 0x0;
            At<u64>((void*)r19, 0x28) = 0x0;
            u32 t17 = (u32)(t16 | 0xB0u);
            At<u64>((void*)r19, 0x48) = 0x0;
            At<u16>((void*)r19, 0x54) = (u16)t17;
            u64 v38 = At<u64>(a3, 0x0);
            At<u64>((void*)r19, 0x58) = v38;
            Fn_memcpy((u8*)r19 + 0x60, G_71018745F0, 0x28);
            At<u64>((void*)r19, 0x94) = 0xFFFF000000000000;
            u64 v39 = At<u64>(G_71013BFAC4, 0);
            u32 v40 = At<u32>(G_71013BFAC4, 0x8);
            At<u8>((void*)r19, 0xB8) = 0x0;
            At<u8>((void*)r19, 0xC8) = 0x0;
            At<u8>((void*)r19, 0xD8) = 0x0;
            At<u16>((void*)r19, 0x9C) = 0xFFFF;
            At<u8>((void*)r19, 0xE8) = 0x0;
            At<u64>((void*)r19, 0xA0) = v39;
            At<u32>((void*)r19, 0xA8) = v40;
            At<u32>((void*)r19, 0xF8) = 0x3F800000;
            u64 v41 = At<u64>(G_71013CFC70, 0);
            u64 v42 = At<u64>(G_71013CFC70, 0x8);
            At<u64>((void*)r19, 0xF0) = 0x0;
            At<u64>((void*)r19, 0xFC) = 0x0;
            At<u8>((void*)r19, 0x104) = 0x0;
            At<u64>((void*)r19, 0x108) = v41;
            At<u64>((void*)r19, 0x110) = v42;
            Fn_AssetRef_C1ERKS_((u8*)r19 + 0x118, (frame + 0x0));
            u64 v43 = At<u64>(frame, 0x10);
            At<u64>((void*)r19, 0x128) = v43;
            Fn_AssetRef_Lock((u8*)r19 + 0x118);
            At<u64>((void*)r19, 0x138) = 0x0;
            At<u32>((void*)r19, 0x130) = 0xFFFFFFFF;
            At<u64>((void*)r19, 0x148) = 0x0;
            At<u16>((void*)r19, 0x140) = 0xFF00;
            Fn_7100019F00((frame + 0x0));
            ret.mUnk00 = r19;
            At<void*>((void*)r19, 0x0) = G_71017BF490;
            u64 t18 = (u64)(self) + 0x6F0270ull;
            u64 v44 = At<u64>((void*)t18, 0x0);
            u64 v45 = At<u64>((void*)v44, 0x0);
            u64 v46 = At<u64>((void*)v45, 0xA8);
            u64 r26 = ((u64 (*)(u64, void*))v46)(v44, (u8*)a2 + 0x10);
            u32 v47 = (u32)At<u16>((void*)r19, 0x98);
            u64 m51;
            if (v47 != (u32)(u16)(u32)r26) {
                u64 v48 = (u64)(s32)At<u32>((void*)r19, 0x28);  // cold
                At<u16>((void*)r19, 0x98) = (u16)(u32)r26;  // cold
                u64 m48;  // cold
                if ((u32)v48 == 0) {  // cold
                    m48 = r26;  // cold
                } else {
                    u64 v49 = At<u64>((void*)r19, 0x30);  // cold
                    u64 t19 = (u64)(v48 << 3);  // cold
                    u64 m36;  // cold
                    u64 l5 = v49;  // cold
                    u64 l6 = t19;  // cold
                    for (;;) {  // cold
                        u64 v50 = At<u64>((void*)l5, 0x0);  // cold
                        u64 v51 = At<u64>((void*)v50, 0x0);  // cold
                        u8 t20 = __atomic_load_n((u8*)((u8*)v51 + 0x178), __ATOMIC_ACQUIRE);  // cold
                        u64 m35;  // cold
                        if ((((u32)t20 >> 0) & 1) != 0) {  // cold
                            u64 r27 = Fn_RunJobsOf22F6C0(v51);  // cold
                            m35 = r27;  // cold
                        } else {
                            m35 = v51;  // cold
                        }
                        u64 t21 = (u64)(l6 - 0x8ull);  // cold
                        if (l6 != 0x8ull) {  // cold
                            u64 nl5 = (u64)((u64)l5 + 0x8);  // cold
                            u64 nl6 = t21;  // cold
                            l5 = nl5;  // cold
                            l6 = nl6;  // cold
                            continue;
                        } else {
                            m36 = m35;  // cold
                            break;
                        }
                    }
                    u64 v52 = (u64)(s32)At<u32>((void*)r19, 0x28);  // cold
                    u64 m45;  // cold
                    if ((u32)v52 == 0) {  // cold
                        m45 = m36;  // cold
                    } else {
                        u64 v53 = At<u64>((void*)r19, 0x30);  // cold
                        u64 t22 = (u64)(v52 << 3);  // cold
                        u64 m42;  // cold
                        u64 l7 = m36;  // cold
                        u64 l8 = v53;  // cold
                        u64 l9 = t22;  // cold
                        for (;;) {  // cold
                            u64 v54 = At<u64>((void*)l8, 0x0);  // cold
                            u64 r28 = Fn_7100086074(v54, (u64)(u32)r26);  // cold
                            u64 t23 = (u64)(l9 - 0x8ull);  // cold
                            if (l9 == 0x8ull) {  // cold
                                m42 = r28;  // cold
                                break;
                            } else {
                                u64 nl7 = r28;  // cold
                                u64 nl8 = (u64)((u64)l8 + 0x8);  // cold
                                u64 nl9 = t23;  // cold
                                l7 = nl7;  // cold
                                l8 = nl8;  // cold
                                l9 = nl9;  // cold
                                continue;
                            }
                        }
                        m45 = m42;  // cold
                    }
                    m48 = m45;  // cold
                }
                m51 = m48;  // cold
            } else {
                m51 = r26;
            }
            u32 v55 = (u32)At<u8>(frame, 0x48);
            u64 m55;
            if (v55 == 0) {
                m55 = m51;
            } else {
                u64 r29 = Fn_7100019F00((frame + 0x30));
                m55 = r29;
            }
            m56 = m55;
        }
        m61 = m56;
    }
    return ret;
}

