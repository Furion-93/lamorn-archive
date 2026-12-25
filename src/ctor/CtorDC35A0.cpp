// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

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

extern u8 G_71013C0168[] __asm__("g_71013C0168");
void Fn_7100013A74(void*) __asm__("Fn_7100013A74");
void Fn_710004A314(void*, u64) __asm__("Fn_710004A314");
void Fn_710006D674(void*) __asm__("Fn_710006D674");
void Fn_710006DA8C(void*) __asm__("Fn_710006DA8C");
void Fn_710006EA90(void*, u64) __asm__("Fn_710006EA90");
void Fn_710007A420(void*, u64) __asm__("Fn_710007A420");
void Fn_710013003C(void*, u64) __asm__("Fn_710013003C");
u64 Fn_7100130930(void*) __asm__("Fn_7100130930");
Result Fn_71001370E0(void*) __asm__("Fn_71001370E0");
void Fn_71001689C4(u64, u64, void*, void*) __asm__("Fn_71001689C4");
void Fn_71001A79EC(void*, u64, u64) __asm__("Fn_71001A79EC");
Result Fn_71001EA5AC(u64) __asm__("Fn_71001EA5AC");
void Fn_7100B82858(u64, void*, void*, u64, u64) __asm__("Fn_7100B82858");
u64 Fn_7100D56274(void*, u64) __asm__("Fn_7100D56274");
u64 Fn_7100D56284(void*, u32, u64) __asm__("Fn_7100D56284");
u64 Fn_7100D5A630(void*) __asm__("Fn_7100D5A630");
u64 Fn_7100D5A894(u64) __asm__("Fn_7100D5A894");
void Fn_7100D5A8BC(void*, u64) __asm__("Fn_7100D5A8BC");
void Fn_7100D5A8F0(void*, void*) __asm__("Fn_7100D5A8F0");
void Fn_7100D5A984(void*, void*) __asm__("Fn_7100D5A984");
void Fn_7100D5AA2C(void*, void*) __asm__("Fn_7100D5AA2C");
void Fn_7100D5F818(void*, void*, u64) __asm__("Fn_7100D5F818");
void Fn_7100D5F81C(void*) __asm__("Fn_7100D5F81C");
void Fn_7100D8C060(void*) __asm__("Fn_7100D8C060");
void Fn_7100DA10BC(void*) __asm__("Fn_7100DA10BC");
void Fn_7100DA264C(u64) __asm__("Fn_7100DA264C");
void Fn_7100DAB338(void*, u64) __asm__("Fn_7100DAB338");
u64 Fn_7100DAB4C0(u64) __asm__("Fn_7100DAB4C0");
u64 Fn_7100DAB4C8(void*) __asm__("Fn_7100DAB4C8");
void Fn_7100DABD00(u64, u64) __asm__("Fn_7100DABD00");
u64 Fn_7100DC32E0(void*) __asm__("Fn_7100DC32E0");
bool Fn_7100DC3B10(void*, u64, u64, u64, u64, void*, f32) __asm__("Fn_7100DC3B10");
void Fn_7100DC3DD0(void*, u64, u64, void*) __asm__("Fn_7100DC3DD0");
void Fn_7100DC4470(void*) __asm__("Fn_7100DC4470");
void Fn_Free(u64) __asm__("_Z4FreePv");
void Fn_HolderDAB470_Set(void*, u64) __asm__("_ZN12HolderDAB4703SetERK11ValueDAB470");
void Fn_Init6D8A0(void*, void*) __asm__("_Z9Init6D8A0P8Obj6D8A0Ph");
Result Fn_MatrixOwnerDA2650_Pose(u64) __asm__("_ZNK17MatrixOwnerDA26504PoseEv");
f32 Fn_Record6CC158_C1Ev(void*) __asm__("_ZN12Record6CC158C1Ev");
void Fn_RenderDrawContext_SetStates(void*, void*) __asm__("_ZN17RenderDrawContext9SetStatesEPK16RenderStateBlock");
void Fn_RenderLayer_C1EP18Re(void*, u64, u64, void*, u64, void*, void*, void*, u64, u64) __asm__("_ZN11RenderLayerC1EP18RenderLayerCreatorPK11LayerParamsPK10LayerRangemmPK11LayerBoundsS7_jm");
Result Fn_Source72267C_Begin(u64) __asm__("_ZNK12Source72267C5BeginEv");
Result Fn_Translated80FA14(u64, u64) __asm__("_Z16Translated80FA14PK8Matrix34PK11Vec3_80FA14");
void Fn_TripleD5A89C_C1Ejj(void*, u64, u64) __asm__("_ZN12TripleD5A89CC1Ejj");
void Fn_memcpy(u64, u64, u64) __asm__("memcpy");

struct ObjDC35A0 {
    u8 mData[1];
};

struct RetDC35A0 {
    u8 mUnk00;  // 0x00
    u8 mPad1[0x7];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

RetDC35A0 InitDC35A0(ObjDC35A0* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u8* a6, u64 a7, u64 a8);

// 0x7100DC35A0
RetDC35A0 InitDC35A0(ObjDC35A0* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u8* a6, u64 a7, u64 a8) {
    alignas(16) u8 frame[0x1930];
    RetDC35A0 ret;
    At<u64>(frame, 0x18) = a2;
    At<u64>(frame, 0x50) = a4;
    Fn_7100D5F818((frame + 0x1847), a1, 0x4);
    u64 r1 = Fn_7100DC32E0(a6);
    At<u32>(frame, 0xDF8) = 0x0;
    At<u64>(frame, 0xCD0) = 0x0;
    At<u64>(frame, 0xCC8) = 0x0;
    Fn_memcpy((u64)(u64)(frame + 0xCD8), (u64)(u64)G_71013C0168, 0x30);
    f32 r3 = Fn_Record6CC158_C1Ev((frame + 0xD08));
    At<u32>(frame, 0xD2C) = 0x0;
    At<u32>(frame, 0xD90) = 0x0;
    At<u8>(frame, 0xDF4) = 0x0;
    bool r4 = Fn_7100DC3B10((frame + 0xDF8), a5, a7, a8, (u64)(u32)r1, a6, r3);
    if (!r4) {
        ret.mUnk00 = 0x0;
        ret.mUnk08 = 0x0;
    } else {
        At<u64>(frame, 0x48) = a7;
        Fn_memcpy((u64)(u64)(frame + 0x9FC), (u64)((u64)a1 + 0x10), 0x2CC);
        Fn_memcpy((u64)(u64)(frame + 0x730), (u64)((u64)a1 + 0x2DC), 0x2CC);
        Fn_710006DA8C((frame + 0x61C));
        Fn_7100D5A8F0((frame + 0x61C), (u8*)a6 + 0x4);
        u32 v0 = At<u32>(a6, 0x30);
        Fn_TripleD5A89C_C1Ejj((frame + 0x88), 0x0, (u64)v0);
        Fn_7100D5AA2C((frame + 0x61C), (frame + 0x88));
        u32 v1 = (u32)At<u8>(a6, 0x1);
        Fn_7100D5A8BC((frame + 0x61C), (u64)v1);
        u64 r12 = Fn_7100D5A894(0xFF);
        At<u16>(frame, 0x88) = (u16)(u32)r12;
        Fn_7100D5A984((frame + 0x61C), (frame + 0x88));
        u64 v2 = At<u64>(frame, 0x18);
        u64 v3 = At<u64>((void*)v2, 0x0);
        new ((frame + 0x88)) Result(Fn_Source72267C_Begin(v3));
        u64 r15 = Fn_7100D56284((frame + 0x88), 0x0, (u64)(u32)r1);
        new ((frame + 0x1848)) Result(Fn_71001EA5AC(r15));
        new ((frame + 0x4D8)) Result(Fn_71001370E0((frame + 0x1848)));
        u64 v4 = At<u64>(frame, 0x1850);
        u32 m1;
        for (;;) {
            u32 t0 = __atomic_load_n((u32*)((u8*)v4 + 0x8), __ATOMIC_ACQUIRE);
            u32 t1 = (u32)(t0 - 0x1u);
            u32 t2 = t0;
            u32 t3 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v4 + 0x8), &t2, t1, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t3 != 0) {
                continue;
            } else {
                m1 = t1;
                break;
            }
        }
        if ((s32)m1 <= (s32)0x0u) {
            u64 v5 = At<u64>(frame, 0x1850);
            u64 v6 = At<u64>((void*)v5, 0x0);
            u64 v7 = At<u64>((void*)v6, 0x8);
            ((void (*)(u64))v7)(v5);
        }
        u64 v8 = At<u64>(frame, 0x4D8);
        At<void*>(frame, 0x10) = &ret;
        Fn_710013003C(a1, v8);
        Fn_710006EA90(a1, 0x2);
        u64 r21 = Fn_7100D5A630(a1);
        u64 v9 = At<u64>(frame, 0x4E0);
        u32 m3;
        for (;;) {
            u32 t4 = __atomic_load_n((u32*)((u8*)v9 + 0x8), __ATOMIC_ACQUIRE);
            u32 t5 = (u32)(t4 - 0x1u);
            u32 t6 = t4;
            u32 t7 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v9 + 0x8), &t6, t5, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t7 != 0) {
                continue;
            } else {
                m3 = t5;
                break;
            }
        }
        u64 m4;
        if ((s32)m3 <= (s32)0x0u) {
            u64 v10 = At<u64>(frame, 0x4E0);
            u64 v11 = At<u64>((void*)v10, 0x0);
            u64 v12 = At<u64>((void*)v11, 0x8);
            u64 r22 = ((u64 (*)(u64))v12)(v10);
            m4 = r22;
        } else {
            m4 = r21;
        }
        if (!((u32)r1 == 0)) {
            At<void*>(frame, 0x38) = (frame + 0xE00);
            At<void*>(frame, 0x40) = (u8*)a1 + 0x598;
            At<void*>(frame, 0x28) = (frame + 0x185C);
            At<void*>(frame, 0x30) = (frame + 0x1854);
            At<u64>(frame, 0x20) = (u64)(u32)r1;
            At<void*>(frame, 0x58) = (u8*)a1 + 0xCD8;
            u64 l0 = m4;
            u64 l1 = (u64)(u64)(frame + 0x4D8);
            u64 l2 = 0x0;
            for (;;) {
                u64 v13 = At<u64>((void*)v2, 0x0);
                new ((frame + 0x88)) Result(Fn_Source72267C_Begin(v13));
                u64 r24 = Fn_7100D56274((frame + 0x88), (u64)(u32)l2);
                new ((frame + 0x4D8)) Result(Fn_71001EA5AC(r24));
                new ((frame + 0x608)) Result(Fn_71001370E0((frame + 0x4D8)));
                u64 v14 = At<u64>((void*)l1, 0x8);
                u32 m7;
                for (;;) {
                    u32 t8 = __atomic_load_n((u32*)((u8*)v14 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t9 = (u32)(t8 - 0x1u);
                    u32 t10 = t8;
                    u32 t11 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v14 + 0x8), &t10, t9, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t11 != 0) {
                        continue;
                    } else {
                        m7 = t9;
                        break;
                    }
                }
                if ((s32)m7 <= (s32)0x0u) {
                    u64 v15 = At<u64>((void*)l1, 0x8);
                    u64 v16 = At<u64>((void*)v15, 0x0);
                    u64 v17 = At<u64>((void*)v16, 0x8);
                    ((void (*)(u64))v17)(v15);
                }
                u64 v18 = At<u64>((void*)l1, 0x130);
                Fn_710013003C(a1, v18);
                u64 v19 = At<u64>(frame, 0x38);
                u64 t12 = (u64)(v19 + l2 * 0x290ull);
                u64 t13 = (u64)(t12 + 0x124ull);
                Fn_710007A420((u8*)a1 + 0x10, t13);
                u64 t14 = (u64)(t12 + 0x194ull);
                Fn_710004A314((u8*)a1 + 0x10, t14);
                Fn_7100013A74((u8*)a1 + 0x10);
                Fn_710007A420((u8*)a1 + 0x2DC, t13);
                u64 v20 = At<u64>(frame, 0x40);
                new ((frame + 0x88)) Result(Fn_Translated80FA14(t14, v20));
                Fn_710004A314((u8*)a1 + 0x2DC, (u64)(u64)(frame + 0x88));
                Fn_7100013A74((u8*)a1 + 0x2DC);
                u64 t15 = (u64)(t12 + 0x1C4ull);
                Fn_7100DAB338((frame + 0x4D8), t15);
                u64 v21 = At<u64>(frame, 0x50);
                u64 v22 = At<u64>((void*)v21, 0x28);
                u64 r37 = Fn_7100DAB4C0(v22);
                Fn_HolderDAB470_Set((frame + 0x4D8), r37);
                u64 r39 = Fn_7100DAB4C8((frame + 0x4D8));
                Fn_7100DABD00(r39, 0x5);
                u64 v23 = At<u64>(frame, 0x608);
                u64 v24 = At<u64>(frame, 0x48);
                new ((frame + 0x1848)) Result(Fn_MatrixOwnerDA2650_Pose(v24));
                Fn_7100DA10BC((frame + 0x64));
                Fn_RenderLayer_C1EP18Re((frame + 0x88), a3, t14, (u8*)v23 + 0xC, 0x0, (frame + 0x4D8), (frame + 0x1848), (frame + 0x64), 0x2, 0x80);
                u64 v25 = At<u64>(frame, 0x28);
                Fn_7100DA264C(v25);
                u64 v26 = At<u64>(frame, 0x30);
                Fn_7100DA264C(v26);
                u64 t16 = (u64)(t12 + 0xD8ull);
                Fn_71001689C4(a3, t16, a1, (frame + 0x88));
                u32 v27 = At<u32>(a1, 0xCD4);
                u64 t17 = (u64)((u64)v27 << 3);
                if (!(v27 == 0)) {
                    u64 v28 = At<u64>(frame, 0x58);
                    Fn_memcpy((u64)(u64)(frame + 0x64), v28, t17);
                }
                At<u32>(a1, 0xCDC) = 0x3F800000;
                At<u64>(a1, 0xCD4) = 0x1;
                u32 v29 = (u32)At<u16>(a1, 0xCB8);
                u32 t18 = (u32)(v29 | 0x100u);
                At<u16>(a1, 0xCB8) = (u16)t18;
                Fn_RenderDrawContext_SetStates(a1, (frame + 0x61C));
                Fn_7100B82858(a3, a1, (frame + 0x88), 0x1, 0x0);
                Fn_7100D5A630(a1);
                Fn_7100D8C060(a1);
                if (!(v27 == 0)) {
                    u64 t19 = (u64)(s32)v27;
                    Fn_memcpy((u64)(u64)(frame + 0x1848), (u64)(u64)(frame + 0x64), t17);
                    u64 v30 = At<u64>(frame, 0x58);
                    u64 t20 = (u64)(t19 << 3);
                    Fn_memcpy(v30, (u64)(u64)(frame + 0x1848), t20);
                }
                u32 v31 = (u32)At<u16>(a1, 0xCB8);
                At<u32>(a1, 0xCD4) = v27;
                u32 t21 = (u32)(v31 | 0x100u);
                At<u16>(a1, 0xCB8) = (u16)t21;
                u64 r54 = Fn_7100130930((frame + 0x88));
                u64 v32 = At<u64>(frame, 0x610);
                u32 m22;
                for (;;) {
                    u32 t22 = __atomic_load_n((u32*)((u8*)v32 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t23 = (u32)(t22 - 0x1u);
                    u32 t24 = t22;
                    u32 t25 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v32 + 0x8), &t24, t23, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t25 != 0) {
                        continue;
                    } else {
                        m22 = t23;
                        break;
                    }
                }
                u64 m27;
                if ((s32)m22 <= (s32)0x0u) {
                    u64 v33 = At<u64>(frame, 0x610);
                    u64 v34 = At<u64>((void*)v33, 0x0);
                    u64 v35 = At<u64>((void*)v34, 0x8);
                    u64 r55 = ((u64 (*)(u64))v35)(v33);
                    m27 = r55;
                } else {
                    m27 = r54;
                }
                u64 v36 = At<u64>(frame, 0x20);
                if ((u64)((u64)l2 + 0x1) != v36) {
                    u64 nl0 = m27;
                    u64 nl1 = (u64)(u64)(frame + 0x4D8);
                    u64 nl2 = (u64)((u64)l2 + 0x1);
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    continue;
                } else {
                    break;
                }
            }
        }
        Fn_Init6D8A0((u8*)a1 + 0x10, (frame + 0x9FC));
        Fn_Init6D8A0((u8*)a1 + 0x2DC, (frame + 0x730));
        Fn_71001A79EC(a1, 0xFF, JUNK_X(2));
        u64 v37 = At<u64>(frame, 0x48);
        Fn_7100DC3DD0((frame + 0x88), v2, v37, (frame + 0xDF8));
        u64 v38 = At<u64>(frame, 0x88);
        u64 v39 = At<u64>(frame, 0x10);
        At<u64>((void*)v39, 0x8) = v38;
        u32 t26 = (u32)((v38 != 0x0ull) ? 1 : 0);
        At<u8>((void*)v39, 0x0) = (u8)t26;
        Fn_710006D674((frame + 0x730));
        Fn_710006D674((frame + 0x9FC));
    }
    u64 v40 = At<u64>(frame, 0xCD0);
    Fn_Free(v40);
    Fn_7100DC4470((frame + 0xDF8));
    Fn_7100D5F81C((frame + 0x1847));
    return ret;
}
