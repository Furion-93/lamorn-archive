// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
// Status M: equiv --real REAL-EQUAL with hand-made states (tools/synth/CtorB46A00.py), 99 % / 94 % covered, 160
// states, no notes; 19 of 24 mutants differ, 4 give weak notes (blocks in the frame passed to stubs), +0x704 changes a
// value only the first step reads, where it is 0. Command: MP4_EQUIV_STRICT_BYTES=1 MP4_EQUIV_VCALL_PURE=1
// MP4_EQUIV_VCALL_ARITY=8:0,0x8=1:0,0x18=2:0,0x20=2:0,0x58=3:0 MP4_EQUIV_ARITY=0x710013003C=2:0 tools/equiv.py
// 0x7100B46A00 --real --no-step-in --max-insns 20000 --max-calls 400
// A generated input can differ: a huge count at +0x9EC / +0xA54 copies over the frame and the return address.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats4f {
    f32 f0, f1, f2, f3;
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

extern u8 G_71013BE478[] __asm__("g_71013BE478") __attribute__((aligned(8)));
extern u8 G_71013BE5A4[] __asm__("g_71013BE5A4") __attribute__((aligned(4)));
extern u8 G_71013BE5F4[] __asm__("g_71013BE5F4") __attribute__((aligned(4)));
extern u8 G_71013BE69C[] __asm__("g_71013BE69C") __attribute__((aligned(4)));
extern u8 G_71013BE6E4[] __asm__("g_71013BE6E4") __attribute__((aligned(4)));
extern u8 G_71013BE730[] __asm__("g_71013BE730") __attribute__((aligned(8)));
extern u8 G_71013BE8FC[] __asm__("g_71013BE8FC") __attribute__((aligned(4)));
extern u8 G_71013BE9B4[] __asm__("g_71013BE9B4") __attribute__((aligned(4)));
extern u8 G_71013BEB2C[] __asm__("g_71013BEB2C") __attribute__((aligned(4)));
extern u8 G_71013BEC34[] __asm__("g_71013BEC34") __attribute__((aligned(4)));
extern u8 G_71013BED30[] __asm__("g_71013BED30") __attribute__((aligned(8)));
extern u8 G_71013BEE04[] __asm__("g_71013BEE04") __attribute__((aligned(4)));
extern u8 G_71013BEF78[] __asm__("g_71013BEF78") __attribute__((aligned(8)));
extern u8 G_71013BEF7C[] __asm__("g_71013BEF7C") __attribute__((aligned(4)));
extern u8 G_71013C0168[] __asm__("g_71013C0168");
extern u8 G_71013C2D30[] __asm__("g_71013C2D30");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u8 G_7101825398[] __asm__("g_7101825398") __attribute__((aligned(8)));
extern ENGINE_API u8 G_710182E6B0[] __asm__("g_710182E6B0");
extern u8 G_710182EFA0[] __asm__("g_710182EFA0");
extern u8 G_710182EFA8[] __asm__("g_710182EFA8");
extern u8 G_710182EFB0[] __asm__("g_710182EFB0") __attribute__((aligned(8)));
extern ENGINE_API u8 G_7101831EC0[] __asm__("g_7101831EC0");
extern u8 G_7101ACB860[] __asm__("g_7101ACB860") __attribute__((aligned(8)));
extern u8 G_7101ACB8A0[] __asm__("g_7101ACB8A0");
extern u8 G_7101ACB8CC[] __asm__("g_7101ACB8CC");
extern u8 G_7101ACB8F0[] __asm__("g_7101ACB8F0");
extern u8 G_7101ACB930[] __asm__("g_7101ACB930");
Floats4f Fn_710004A314(u64, void*, f32, f32, f32, f32) __asm__("Fn_710004A314");
Floats4f Fn_710004A820(u64, void*, f32, f32, f32, f32) __asm__("Fn_710004A820");
Floats4f Fn_7100052C54(void*, u64, void*, void*, u64, f32, f32, f32, f32) __asm__("Fn_7100052C54");
void Fn_7100060FA0(u64, void*, u64, u64, u64, f32, f32, f32, f32) __asm__("Fn_7100060FA0");
u64 Fn_710007A420(u64, void*, f32, f32, f32, f32) __asm__("Fn_710007A420");
void Fn_710013003C(u64, u64, f32, f32, f32, f32) __asm__("Fn_710013003C");
Result Fn_71001392A0(void*, u64, u64, u64) __asm__("Fn_71001392A0");
Floats4f Fn_7100185F04(void*) __asm__("Fn_7100185F04");
void Fn_7100240740(u64, u64, u64, void*, u64, f32, f32, f32, f32) __asm__("Fn_7100240740");
void Fn_7100289C90(void*) __asm__("Fn_7100289C90");
void Fn_710084AFCC(void*, u64, void*, void*, f32, f32, f32, f32) __asm__("Fn_710084AFCC");
u64 Fn_7100B478C0(f32, f32, f32, f32) __asm__("Fn_7100B478C0");
Floats4f Fn_7100B4792C(void*, void*, f32, f32, f32, f32) __asm__("Fn_7100B4792C");
u64 Fn_NodePool_Clear(void*, f32, f32, f32, f32) __asm__("_ZN8NodePool5ClearEv");
f32 Fn_RenderDrawContext_ApplyStates(u64, void*) __asm__("_ZN17RenderDrawContext11ApplyStatesEPK16RenderStateBlock");
void Fn_RenderDrawContext_SetStates(u64, void*) __asm__("_ZN17RenderDrawContext9SetStatesEPK16RenderStateBlock");
Floats4f Fn_ViewTransforms_SetView(u64, void*) __asm__("_ZN14ViewTransforms7SetViewERK8Matrix34");
Floats4f Fn_memcpy(u64, u64, u64) __asm__("memcpy");
Floats4f Fn_memset(void*, int, u64) __asm__("memset");

struct ObjB46A00 {
    u8 mData[1];
};

void InitB46A00(ObjB46A00* self, u8* a1, u64 a2, u64 a3, u8* a4, u8* a5);

// 0x7100B46A00
void InitB46A00(ObjB46A00* self, u8* a1, u64 a2, u64 a3, u8* a4, u8* a5) {
    alignas(16) u8 frame[0x950];
    u64 v0 = At<u64>(a5, 0x0);
    u64 v1 = At<u64>(G_7101831EC0, 0);
    u64 v2 = At<u64>(G_7101831EC0, 0x8);
    At<u64>(frame, 0x8) = v2;
    __atomic_add_fetch((u32*)((u8*)v2 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 m324;
    if (v1 == 0) {
        m324 = (u64)(u64)self;
    } else {
        u64 v3 = At<u64>(a1, 0x0);
        u64 v4 = At<u64>((void*)v0, 0xD18);
        u64 v5 = At<u64>((void*)v3, 0x20);
        new ((frame + 0x938)) Result(((Result (*)(void*, u64))v5)(a1, 0x0));
        u64 v6 = At<u64>((void*)v0, 0xDA0);
        At<u64>(frame, 0x30) = v0;
        u64 m53;
        u64 m55;
        u64 m286;
        if (!(v6 == 0)) {
            m53 = v6;
            m55 = v0;
            goto tail0;
        }
        {
            Floats4f r1 = Fn_7100185F04((frame + 0x4F8));
            At<u64>(frame, 0xA0) = 0x0;
            At<void*>(frame, 0xA8) = G_7101825338;
            __atomic_add_fetch((u32*)((G_7101825338 + 0x8)), 0x1u, __ATOMIC_ACQ_REL);
            Fn_7100289C90((frame + 0x200));
            Fn_710084AFCC((frame + 0x4F8), 0x18, (frame + 0xA0), (frame + 0x200), r1.f0, r1.f1, r1.f2, r1.f3);
            u64 v7 = At<u64>(frame, 0xA8);
            u32 m5;
            u32 t9 = __atomic_sub_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m5 = t9;
            f32 m6;
            f32 m7;
            f32 m8;
            f32 m9;
            if ((s32)m5 <= (s32)0x0u) {
                u64 v8 = At<u64>(frame, 0xA8);
                u64 v9 = At<u64>((void*)v8, 0x0);
                u64 v10 = At<u64>((void*)v9, 0x8);
                Floats4f r4 = ((Floats4f (*)(u64))v10)(v8);
                m6 = r4.f0;
                m7 = r4.f1;
                m8 = r4.f2;
                m9 = r4.f3;
            } else {
                m6 = 0.0f;
                m7 = 0.0f;
                m8 = 0.0f;
                m9 = 0.0f;
            }
            At<u64>(frame, 0xA0) = 0x0;
            At<void*>(frame, 0xA8) = G_7101825338;
            __atomic_add_fetch((u32*)((G_7101825338 + 0x8)), 0x1u, __ATOMIC_ACQ_REL);
            Fn_7100289C90((frame + 0x200));
            Fn_710084AFCC((frame + 0x4F8), 0x19, (frame + 0xA0), (frame + 0x200), m6, m7, m8, m9);
            u64 v11 = At<u64>(frame, 0xA8);
            u32 m18;
            u32 t17 = __atomic_sub_fetch((u32*)((u8*)v11 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m18 = t17;
            f32 m19;
            f32 m20;
            f32 m21;
            f32 m22;
            if ((s32)m18 <= (s32)0x0u) {
                u64 v12 = At<u64>(frame, 0xA8);
                u64 v13 = At<u64>((void*)v12, 0x0);
                u64 v14 = At<u64>((void*)v13, 0x8);
                Floats4f r7 = ((Floats4f (*)(u64))v14)(v12);
                m19 = r7.f0;
                m20 = r7.f1;
                m21 = r7.f2;
                m22 = r7.f3;
            } else {
                m19 = 0.0f;
                m20 = 0.0f;
                m21 = 0.0f;
                m22 = 0.0f;
            }
            At<u32>(frame, 0x200) = 0x6C;
            Floats4f r8 = Fn_7100B4792C((frame + 0x4F8), (frame + 0x200), m19, m20, m21, m22);
            u64 r9 = Fn_7100B478C0(r8.f0, r8.f1, r8.f2, r8.f3);
            new ((frame + 0x200)) Result(Fn_71001392A0((frame + 0x4F8), r9, 0x0, 0x0));
            u64 v15 = At<u64>(frame, 0x30);
            u64 v16 = At<u64>(frame, 0x200);
            At<u64>(frame, 0x200) = 0x0;
            u64 v17 = At<u64>((void*)v15, 0xDA0);
            f32 m41;
            f32 m42;
            f32 m43;
            f32 m44;
            u64 m47;
            if (v17 != v16) {
                At<u64>((void*)v15, 0xDA0) = v16;
                f32 m34;
                f32 m35;
                f32 m36;
                f32 m37;
                if (v17 == 0) {
                    m34 = 0.0f;
                    m35 = 0.0f;
                    m36 = 0.0f;
                    m37 = 0.0f;
                } else {
                    u64 v18 = At<u64>((void*)v17, 0x0);
                    u64 v19 = At<u64>((void*)v18, 0x8);
                    Floats4f r11 = ((Floats4f (*)(u64))v19)(v17);
                    u64 v20 = At<u64>(frame, 0x200);
                    f32 m28;
                    f32 m29;
                    f32 m30;
                    f32 m31;
                    if (v20 == 0) {
                        m28 = r11.f0;
                        m29 = r11.f1;
                        m30 = r11.f2;
                        m31 = r11.f3;
                    } else {
                        At<u64>(frame, 0x200) = 0x0;
                        u64 v21 = At<u64>((void*)v20, 0x0);
                        u64 v22 = At<u64>((void*)v21, 0x8);
                        Floats4f r12 = ((Floats4f (*)(u64))v22)(v20);
                        m28 = r12.f0;
                        m29 = r12.f1;
                        m30 = r12.f2;
                        m31 = r12.f3;
                    }
                    m34 = m28;
                    m35 = m29;
                    m36 = m30;
                    m37 = m31;
                }
                u64 v23 = At<u64>((void*)v15, 0xDA0);
                m41 = m34;
                m42 = m35;
                m43 = m36;
                m44 = m37;
                m47 = v23;
            } else {
                m41 = 0.0f;
                m42 = 0.0f;
                m43 = 0.0f;
                m44 = 0.0f;
                m47 = v16;
            }
            u64 r13 = Fn_NodePool_Clear((frame + 0x4F8), m41, m42, m43, m44);
            if (!(m47 == 0)) {
                u64 v24 = At<u64>(frame, 0x30);
                u64 v25 = At<u64>((void*)v24, 0xDA0);
                m53 = v25;
                m55 = v24;
                goto tail0;
            }
            m286 = r13;
            goto tail1;
        }
        tail0:;
        {
            u64 v26 = At<u64>((void*)m53, 0x0);
            At<u64>(frame, 0x28) = v1;
            u64 v27 = At<u64>((void*)v26, 0x20);
            u64 r14 = ((u64 (*)(u64, u64))v27)(m53, 0x6C);
            if (!(r14 == 0)) {
                f32 v28 = At<f32>((void*)v4, 0x14C);
                f32 v29 = At<f32>((void*)v4, 0x150);
                u64 v30 = At<u64>((void*)v4, 0x144);
                At<u64>((void*)r14, 0x10) = v30;
                At<f32>((void*)r14, 0x18) = v28;
                At<f32>((void*)r14, 0x1C) = v29;
                f32 v31 = At<f32>((void*)v4, 0x164);
                f32 v32 = At<f32>((void*)v4, 0x15C);
                u64 v33 = At<u64>((void*)v4, 0x154);
                At<u64>((void*)r14, 0x20) = v33;
                At<f32>((void*)r14, 0x28) = v32;
                At<f32>((void*)r14, 0x2C) = v31;
            }
            u64 v34 = At<u64>((void*)m55, 0xDA0);
            u64 v35 = At<u64>((void*)v34, 0x0);
            u64 v36 = At<u64>((void*)v35, 0x18);
            u64 r15 = ((u64 (*)(u64, u64, f32, f32))v36)(v34, 0x18, JUNK_S(0), JUNK_S(1));
            u64 v37 = At<u64>((void*)r15, 0x10);
            u64 v38 = At<u64>(a4, 0x0);
            if (!(v37 == v38)) {
                u64 v39 = At<u64>((void*)r15, 0x18);
                u32 m62;
                u32 t21 = __atomic_sub_fetch((u32*)((u8*)v39 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m62 = t21;
                if ((s32)m62 <= (s32)0x0u) {
                    u64 v40 = At<u64>((void*)r15, 0x18);  // cold
                    u64 v41 = At<u64>((void*)v40, 0x0);  // cold
                    u64 v42 = At<u64>((void*)v41, 0x8);  // cold
                    ((void (*)(u64))v42)(v40);  // cold
                }
                u64 v43 = At<u64>(a4, 0x0);
                At<u64>((void*)r15, 0x10) = v43;
                u64 v44 = At<u64>(a4, 0x8);
                At<u64>((void*)r15, 0x18) = v44;
                __atomic_add_fetch((u32*)((u8*)v44 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            }
            u64 v45 = At<u64>((void*)m55, 0xDA0);
            u64 v46 = At<u64>((void*)v45, 0x0);
            u64 v47 = At<u64>((void*)v46, 0x18);
            u64 r17 = ((u64 (*)(u64, u64))v47)(v45, 0x19);
            u64 v48 = At<u64>((void*)r17, 0x10);
            u64 v49 = At<u64>(frame, 0x938);
            if (!(v48 == v49)) {
                u64 v50 = At<u64>((void*)r17, 0x18);
                u32 m85;
                u32 t29 = __atomic_sub_fetch((u32*)((u8*)v50 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m85 = t29;
                if ((s32)m85 <= (s32)0x0u) {
                    u64 v51 = At<u64>((void*)r17, 0x18);  // warm 1
                    u64 v52 = At<u64>((void*)v51, 0x0);  // warm 1
                    u64 v53 = At<u64>((void*)v52, 0x8);  // warm 1
                    ((void (*)(u64))v53)(v51);  // warm 1
                }
                u64 v54 = At<u64>(frame, 0x938);
                u64 v55 = At<u64>(frame, 0x940);
                At<u64>((void*)r17, 0x10) = v54;
                At<u64>((void*)r17, 0x18) = v55;
                __atomic_add_fetch((u32*)((u8*)v55 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            }
            At<u64>(frame, 0x20) = v4;
            At<u32>(frame, 0x4F8) = 0xFFFFFFFE;
            Floats4f r19 = Fn_memset((frame + 0x500), 0x0, 0x1F8);
            u64 v56 = At<u64>((void*)m55, 0xDA0);
            if (!(v56 == 0)) {
                u64 v57 = At<u64>((void*)v56, 0x8);
                u64 v58 = At<u64>((void*)v56, 0x10);
                At<u64>(frame, 0x500) = v57;
                At<u64>(frame, 0x508) = v58;
                u32 v59 = At<u32>((void*)v56, 0x18);
                u32 v60 = At<u32>((void*)v56, 0x1C);
                At<u32>(frame, 0x510) = v59;
                At<u32>(frame, 0x4F8) = v60;
                u64 v61 = At<u64>((void*)v56, 0x8);
                u64 v62 = At<u64>((void*)v56, 0x10);
                At<u64>(frame, 0x658) = v56;
                At<u16>(frame, 0x514) = 0x1;
                At<u64>(frame, 0x518) = v61;
                At<u64>(frame, 0x520) = v62;
            }
            u64 v63 = At<u64>((void*)m55, 0xD18);
            u32 v64 = (u32)At<u8>((void*)v63, 0x141);
            u64 m221;
            u64 m217;
            u32 m223;
            f32 m199;
            f32 m200;
            f32 m208;
            f32 m209;
            if (v64 == 0) {
                u32 v65 = (u32)At<u8>((void*)v63, 0x140);  // warm 2
                u32 m121;  // warm 2
                f32 m110;  // warm 2
                f32 m111;  // warm 2
                f32 m112;  // warm 2
                f32 m113;  // warm 2
                if (v65 == 0) {  // warm 2
                    m121 = 0x0;  // warm 2
                    m110 = r19.f0;  // warm 2
                    m111 = r19.f1;  // warm 2
                    m112 = r19.f2;  // warm 2
                    m113 = r19.f3;  // warm 2
                } else {
                    At<u64>(G_7101ACB860, 0x10) = 0x0;  // warm 3
                    At<u64>(G_7101ACB860, 0x18) = 0x0;  // warm 3
                    At<u64>(G_7101ACB860, 0) = 0xBF800000BF800000;  // warm 3
                    At<u64>(G_7101ACB860, 0x8) = 0x0;  // warm 3
                    At<u32>(G_7101ACB860, 0x20) = 0x0;  // warm 3
                    At<u64>(G_7101ACB860, 0x24) = 0x3F800000BF800000;  // warm 3
                    At<u64>(G_7101ACB860, 0x2C) = 0x0;  // warm 3
                    At<u64>(G_7101ACB8A0, 0x8) = 0x3F8000003F800000;  // warm 3
                    At<u32>(G_7101ACB860, 0x34) = 0x3F800000;  // warm 3
                    At<u32>(G_7101ACB860, 0x50) = 0x0;  // warm 3
                    At<u64>(G_7101ACB860, 0x5C) = 0x0;  // warm 3
                    At<u64>(G_7101ACB860, 0x64) = 0x0;  // warm 3
                    At<u64>(G_7101ACB860, 0x54) = 0x3F8000003F800000;  // warm 3
                    At<u64>(G_7101ACB860, 0x38) = 0x0;  // warm 3
                    At<u64>(G_7101ACB8A0, 0) = 0x0;  // warm 3
                    Fn_memcpy((u64)(u64)G_7101ACB8CC, (u64)(u64)G_7101ACB860, 0x24);  // warm 3
                    Floats4f r21 = Fn_memcpy((u64)(u64)G_7101ACB8F0, (u64)(u64)(G_7101ACB8A0 + 0x8), 0x24);  // warm 3
                    At<u64>(G_7101ACB860, 0xB4) = 0xBF8000003F800000;  // warm 3
                    At<u32>(G_7101ACB860, 0xBC) = 0x0;  // warm 3
                    At<u64>(G_7101ACB860, 0xC0) = 0x3F800000;  // warm 3
                    At<u64>(G_7101ACB860, 0xC8) = 0x0;  // warm 3
                    At<u64>(G_7101ACB930, 0) = 0x0;  // warm 3
                    m121 = 0xD8;  // warm 3
                    m110 = r21.f0;  // warm 3
                    m111 = r21.f1;  // warm 3
                    m112 = r21.f2;  // warm 3
                    m113 = r21.f3;  // warm 3
                }
                m221 = (u64)(u64)self;  // warm 4
                m217 = (u64)((u64)m55 + 0xDA8);  // warm 4
                m223 = m121;  // warm 4
                m199 = m110;  // warm 4
                m200 = m111;  // warm 4
                m208 = m112;  // warm 4
                m209 = m113;  // warm 4
            } else {
                f32 v66 = At<f32>((void*)v63, 0x170);
                f32 v67 = At<f32>((void*)v63, 0x178);
                f32 v68 = At<f32>((void*)v63, 0x174);
                At<void*>(frame, 0x10) = (u8*)m55 + 0xDA8;
                At<void*>(frame, 0x18) = self;
                u32 v69 = (u32)At<u8>((void*)v63, 0x142);
                f32 v70 = At<f32>(G_71013BE5F4, 0);
                At<f32>(frame, 0x68) = v66;
                f32 t36 = v66 + v67;
                f32 t37 = v68 + v67;
                f32 v71 = At<f32>(G_71013BEE04, 0);
                f32 v72 = At<f32>(G_71013BED30, 0);
                At<f32>(frame, 0x80) = v71;
                f32 v73 = At<f32>(G_71013BEC34, 0);
                At<u32>(frame, 0x208) = 0x0;
                At<u64>(frame, 0x200) = 0x0;
                At<f32>(frame, 0x60) = t36;
                f32 v74 = At<f32>(G_71013BE478, 0);
                At<f32>(frame, 0x5C) = t37;
                f32 v75 = At<f32>(G_71013BEB2C, 0);
                f32 v76 = At<f32>(G_71013BEC34, 0x8);
                At<f32>(frame, 0x7C) = v73;
                f32 v77 = At<f32>(G_71013BEF7C, 0);
                At<f32>(frame, 0x64) = v68;
                f32 v78 = At<f32>(G_71013BE8FC, 0);
                f32 v79 = At<f32>(G_71013BE9B4, 0);
                At<f32>(frame, 0x78) = v74;
                At<f32>(frame, 0x74) = v75;
                f32 t38 = (v69 == 0x0u) ? v70 : 1.0f;
                At<f32>(frame, 0x4C) = v76;
                At<f32>(frame, 0x50) = v72;
                At<f32>(frame, 0x58) = t38;
                f32 t39 = -(t38);
                At<f32>(frame, 0x44) = v78;
                At<f32>(frame, 0x48) = v77;
                At<f32>(frame, 0x54) = t39;
                f32 v80 = At<f32>(G_71013BE5A4, 0);
                At<f32>(frame, 0x9C) = v80;
                f32 v81 = At<f32>(G_71013BE69C, 0);
                At<f32>(frame, 0x98) = v81;
                f32 v82 = At<f32>(G_71013BE6E4, 0);
                At<f32>(frame, 0x94) = v82;
                f32 v83 = At<f32>(G_71013BEF78, 0);
                At<f32>(frame, 0x90) = v83;
                f32 v84 = At<f32>(G_71013BE730, 0);
                At<f32>(frame, 0x3C) = v84;
                At<f32>(frame, 0x40) = v79;
                f32 m180;
                f32 m181;
                f32 m188;
                f32 m189;
                f32 l0 = v84;
                f32 l1 = 1.0f;
                f32 l2 = 0.0f;
                f32 l3 = v76;
                f32 l4 = v77;
                f32 l5 = v78;
                f32 l6 = v79;
                f32 l7 = v72;
                u64 l8 = 0x0;
                u64 l9 = 0x14;
                for (;;) {
                    f32 t40 = __builtin_fabsf(l2);
                    f32 m124;
                    if (t40 <= l7) {
                        m124 = l2;
                    } else {
                        f32 v85 = At<f32>(frame, 0x7C);
                        f32 v86 = At<f32>(frame, 0x80);
                        f32 t41 = l2 * v86;
                        f32 v87 = At<f32>(frame, 0x74);
                        f32 v88 = At<f32>(frame, 0x78);
                        f32 t42 = __builtin_bit_cast(f32, (u32)(t41 != t41 ? 0 : t41 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t41 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t41));
                        f32 t43 = (f32)__builtin_bit_cast(s32, t42);
                        f32 t44 = __builtin_elementwise_fma(t43, v85, l2);
                        f32 t45 = t44 + v87;
                        f32 t46 = v87 - t44;
                        f32 t47 = t44 + v88;
                        f32 t48 = t44 + v85;
                        f32 t49 = (t46 >= 0.0f) ? t47 : t44;
                        f32 t50 = (t45 >= 0.0f) ? t48 : t49;
                        m124 = t50;
                    }
                    f32 m129;
                    if (t40 <= l7) {
                        m129 = l2;
                    } else {
                        f32 v89 = At<f32>(frame, 0x7C);
                        f32 v90 = At<f32>(frame, 0x80);
                        f32 t51 = l2 * v90;
                        f32 v91 = At<f32>(frame, 0x74);
                        f32 v92 = At<f32>(frame, 0x78);
                        f32 t52 = __builtin_bit_cast(f32, (u32)(t51 != t51 ? 0 : t51 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t51 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t51));
                        f32 t53 = (f32)__builtin_bit_cast(s32, t52);
                        f32 t54 = __builtin_elementwise_fma(t53, v89, l2);
                        f32 t55 = t54 + v91;
                        f32 t56 = v91 - t54;
                        f32 t57 = t54 + v92;
                        f32 t58 = t54 + v89;
                        f32 t59 = (t56 >= 0.0f) ? t57 : t54;
                        f32 t60 = (t55 >= 0.0f) ? t58 : t59;
                        m129 = t60;
                    }
                    f32 v93 = At<f32>(frame, 0x3C);
                    f32 t61 = l2 + v93;
                    f32 t62 = __builtin_fabsf(t61);
                    f32 m139;
                    if (t62 <= l7) {
                        m139 = t61;
                    } else {
                        f32 v94 = At<f32>(frame, 0x7C);
                        f32 v95 = At<f32>(frame, 0x80);
                        f32 t63 = t61 * v95;
                        f32 v96 = At<f32>(frame, 0x74);
                        f32 v97 = At<f32>(frame, 0x78);
                        f32 t64 = __builtin_bit_cast(f32, (u32)(t63 != t63 ? 0 : t63 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t63 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t63));
                        f32 t65 = (f32)__builtin_bit_cast(s32, t64);
                        f32 t66 = __builtin_elementwise_fma(t65, v94, t61);
                        f32 t67 = t66 + v96;
                        f32 t68 = v96 - t66;
                        f32 t69 = t66 + v97;
                        f32 t70 = t66 + v94;
                        f32 t71 = (t68 >= 0.0f) ? t69 : t66;
                        f32 t72 = (t67 >= 0.0f) ? t70 : t71;
                        m139 = t72;
                    }
                    f32 m145;
                    if (t62 <= l7) {
                        m145 = t61;
                    } else {
                        f32 v98 = At<f32>(frame, 0x7C);
                        f32 v99 = At<f32>(frame, 0x80);
                        f32 t73 = t61 * v99;
                        f32 v100 = At<f32>(frame, 0x74);
                        f32 v101 = At<f32>(frame, 0x78);
                        f32 t74 = __builtin_bit_cast(f32, (u32)(t73 != t73 ? 0 : t73 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t73 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t73));
                        f32 t75 = (f32)__builtin_bit_cast(s32, t74);
                        f32 t76 = __builtin_elementwise_fma(t75, v98, t61);
                        f32 t77 = t76 + v100;
                        f32 t78 = v100 - t76;
                        f32 t79 = t76 + v101;
                        f32 t80 = t76 + v98;
                        f32 t81 = (t78 >= 0.0f) ? t79 : t76;
                        f32 t82 = (t77 >= 0.0f) ? t80 : t81;
                        m145 = t82;
                    }
                    f32 t83 = m124 * m124;
                    f32 t84 = m124 * l3;
                    u64 t85 = (u64)((u64)(u64)G_7101ACB860 + l8);
                    u64 v102 = At<u64>(frame, 0x200);
                    u64 t86 = (u64)(t85 + 0x24ull);
                    At<u64>((void*)t85, 0x14) = 0x0;
                    At<u64>((void*)t85, 0x1C) = 0x0;
                    f32 t87 = m124 * t83;
                    At<u64>((void*)t85, 0x0) = v102;
                    u32 v103 = At<u32>(frame, 0x208);
                    At<u32>((void*)t85, 0x8) = v103;
                    f32 t88 = __builtin_elementwise_fma(t87, l4, t84);
                    f32 t89 = t83 * t87;
                    At<u64>((void*)t85, 0xC) = 0x3F0000003F000000;
                    f32 t90 = __builtin_elementwise_fma(t89, l5, t88);
                    f32 t91 = t83 * t89;
                    f32 t92 = __builtin_elementwise_fma(t91, l6, t90);
                    f32 t93 = m129 * m129;
                    f32 v104 = At<f32>(frame, 0x98);
                    f32 v105 = At<f32>(frame, 0x9C);
                    f32 t94 = t93 * t93;
                    f32 t95 = __builtin_elementwise_fma(t93, v105, l1);
                    f32 t96 = __builtin_elementwise_fma(t94, v104, t95);
                    f32 t97 = t93 * t94;
                    f32 v106 = At<f32>(frame, 0x94);
                    f32 t98 = __builtin_elementwise_fma(t97, v106, t96);
                    f32 t99 = t93 * t97;
                    f32 v107 = At<f32>(frame, 0x90);
                    f32 t100 = __builtin_elementwise_fma(t99, v107, t98);
                    At<f32>(frame, 0x6C) = t100;
                    At<f32>(frame, 0x70) = t92;
                    if ((u32)l8 == 0) {
                        f32 v108 = At<f32>(frame, 0x68);
                        f32 v109 = At<f32>(frame, 0x6C);
                        At<u32>((void*)t85, 0x2C) = 0x0;
                        f32 v110 = At<f32>(frame, 0x70);
                        At<u64>((void*)t85, 0x38) = 0x0;
                        At<u64>((void*)t85, 0x40) = 0x0;
                        f32 t101 = v108 * v110;
                        f32 v111 = At<f32>(frame, 0x64);
                        f32 t102 = v111 * v109;
                        At<f32>((void*)t86, 0x0) = t101;
                        f32 t103 = t101 * 0.5f;
                        At<f32>((void*)t85, 0x28) = t102;
                        f32 t104 = t102 * 0.5f;
                        f32 t105 = t103 + 0.5f;
                        f32 t106 = t104 + 0.5f;
                        At<f32>((void*)t85, 0x30) = t105;
                        At<f32>((void*)t85, 0x34) = t106;
                    } else {
                        u64 t107 = (u64)(t85 - 0x1D4ull);
                        Fn_memcpy(t86, t107, 0x24);
                    }
                    f32 t108 = m139 * m139;
                    f32 t109 = m145 * m145;
                    u64 t110 = (u64)(t85 + 0x6Cull);
                    f32 v112 = At<f32>(frame, 0x98);
                    f32 v113 = At<f32>(frame, 0x9C);
                    f32 t111 = m139 * l3;
                    At<u32>((void*)t85, 0x50) = 0x0;
                    At<u64>((void*)t85, 0x5C) = 0x0;
                    At<u64>((void*)t85, 0x64) = 0x0;
                    f32 t112 = m139 * t108;
                    f32 t113 = t109 * t109;
                    f32 t114 = __builtin_elementwise_fma(t109, v113, l1);
                    f32 t115 = __builtin_elementwise_fma(t112, l4, t111);
                    f32 t116 = t108 * t112;
                    f32 t117 = __builtin_elementwise_fma(t113, v112, t114);
                    f32 t118 = t109 * t113;
                    f32 t119 = t108 * t116;
                    f32 t120 = __builtin_elementwise_fma(t116, l5, t115);
                    f32 v114 = At<f32>(frame, 0x94);
                    f32 t121 = t109 * t118;
                    f32 t122 = __builtin_elementwise_fma(t119, l6, t120);
                    f32 v115 = At<f32>(frame, 0x90);
                    f32 t123 = __builtin_elementwise_fma(t118, v114, t117);
                    f32 t124 = __builtin_elementwise_fma(t121, v115, t123);
                    f32 v116 = At<f32>(frame, 0x68);
                    f32 t125 = v116 * t122;
                    f32 v117 = At<f32>(frame, 0x64);
                    f32 t126 = v117 * t124;
                    f32 t127 = t125 * 0.5f;
                    At<f32>((void*)t85, 0x48) = t125;
                    f32 t128 = t126 * 0.5f;
                    f32 t129 = t127 + 0.5f;
                    At<f32>((void*)t85, 0x4C) = t126;
                    f32 t130 = t128 + 0.5f;
                    At<f32>((void*)t85, 0x54) = t129;
                    At<f32>((void*)t85, 0x58) = t130;
                    if ((u32)l8 == 0) {
                        f32 v118 = At<f32>(frame, 0x64);
                        f32 v119 = At<f32>(frame, 0x68);
                        f32 v120 = At<f32>(frame, 0x6C);
                        f32 v121 = At<f32>(frame, 0x70);
                        At<u32>((void*)t85, 0x74) = 0x0;
                        At<u64>((void*)t85, 0x80) = 0x0;
                        At<u64>((void*)t85, 0x88) = 0x0;
                        f32 t131 = v119 * v121;
                        At<u32>((void*)t85, 0x98) = 0x0;
                        f32 t132 = v118 * v120;
                        f32 t133 = t131 * 0.5f;
                        At<f32>((void*)t110, 0x0) = t131;
                        f32 v122 = At<f32>(frame, 0x60);
                        f32 t134 = t132 * 0.5f;
                        At<f32>((void*)t85, 0x70) = t132;
                        f32 v123 = At<f32>(frame, 0x5C);
                        f32 t135 = v122 * v121;
                        f32 t136 = t133 + 0.5f;
                        f32 t137 = v123 * v120;
                        f32 t138 = t134 + 0.5f;
                        At<f32>((void*)t85, 0x90) = t135;
                        At<f32>((void*)t85, 0x94) = t137;
                        f32 t139 = t135 * 0.5f;
                        f32 t140 = t137 * 0.5f;
                        At<f32>((void*)t85, 0x78) = t136;
                        At<f32>((void*)t85, 0x7C) = t138;
                        f32 v124 = At<f32>((void*)v63, 0x168);
                        At<u64>((void*)t85, 0xA4) = 0x3F8000003F800000;
                        At<u32>((void*)t85, 0xAC) = 0x3F800000;
                        f32 t141 = t139 + 0.5f;
                        f32 t142 = t140 + 0.5f;
                        At<f32>((void*)t85, 0xB0) = v124;
                        At<f32>((void*)t85, 0x9C) = t141;
                        At<f32>((void*)t85, 0xA0) = t142;
                    } else {
                        u64 t143 = (u64)(t85 - 0xFCull);
                        Fn_memcpy(t110, t143, 0x24);
                        u64 t144 = (u64)(t85 + 0x90ull);
                        u64 t145 = (u64)(t85 - 0x120ull);
                        Fn_memcpy(t144, t145, 0x24);
                    }
                    f32 v125 = At<f32>(frame, 0x60);
                    f32 t146 = v125 * t122;
                    f32 v126 = At<f32>(frame, 0x5C);
                    f32 t147 = v126 * t124;
                    f32 t148 = t146 * 0.5f;
                    At<f32>(frame, 0x88) = t146;
                    At<f32>((void*)t85, 0xB4) = t146;
                    At<f32>((void*)t85, 0xB8) = t147;
                    f32 t149 = t148 + 0.5f;
                    f32 t150 = t147 * 0.5f;
                    At<u32>((void*)t85, 0xBC) = 0x0;
                    f32 v127 = At<f32>((void*)v63, 0x168);
                    At<u64>((void*)t85, 0xC8) = 0x3F8000003F800000;
                    At<u32>((void*)t85, 0xD0) = 0x3F800000;
                    At<f32>(frame, 0x84) = t149;
                    At<f32>((void*)t85, 0xC0) = t149;
                    At<f32>((void*)t85, 0xD4) = v127;
                    f32 t151 = t150 + 0.5f;
                    At<f32>(frame, 0x8C) = t151;
                    At<f32>((void*)t85, 0xC4) = t151;
                    Fn_memcpy((u64)((u64)t85 + 0xD8), t110, 0x24);
                    Fn_memcpy((u64)((u64)t85 + 0xFC), (u64)((u64)t85 + 0xB4), 0x24);
                    f32 t152 = t122 + t122;
                    f32 v128 = At<f32>(frame, 0x54);
                    f32 v129 = At<f32>(frame, 0x58);
                    At<f32>((void*)t85, 0x130) = t130;
                    At<f32>((void*)t85, 0x12C) = t129;
                    At<f32>((void*)t85, 0x120) = t125;
                    f32 t153 = v129 + t152;
                    At<f32>((void*)t85, 0x124) = t126;
                    At<u32>((void*)t85, 0x128) = 0x0;
                    At<u64>((void*)t85, 0x134) = 0x0;
                    At<u64>((void*)t85, 0x13C) = 0x0;
                    f32 t154 = (t153 >= 0.0f) ? t152 : v128;
                    f32 t155 = t154 - v129;
                    f32 t156 = (t155 >= 0.0f) ? v129 : t154;
                    f32 t157 = t124 + t124;
                    f32 t158 = v129 + t157;
                    f32 t159 = (t158 >= 0.0f) ? t157 : v128;
                    f32 t160 = t159 - v129;
                    f32 t161 = (t160 >= 0.0f) ? v129 : t159;
                    if ((u32)l8 == 0) {
                        f32 v130 = At<f32>(frame, 0x6C);
                        f32 v131 = At<f32>(frame, 0x70);
                        At<u32>((void*)t85, 0x14C) = 0x0;
                        f32 v132 = At<f32>(frame, 0x54);
                        f32 v133 = At<f32>(frame, 0x58);
                        u64 t162 = (u64)(t85 + 0x17Cull);
                        f32 t163 = v130 + v130;
                        f32 t164 = v133 + t163;
                        f32 t165 = (t164 >= 0.0f) ? t163 : v132;
                        f32 t166 = t165 - v133;
                        f32 t167 = v131 + v131;
                        f32 t168 = (t166 >= 0.0f) ? v133 : t165;
                        f32 t169 = v133 + t167;
                        f32 t170 = (t169 >= 0.0f) ? t167 : v132;
                        f32 t171 = t170 - v133;
                        f32 t172 = (t171 >= 0.0f) ? v133 : t170;
                        f32 v134 = At<f32>(frame, 0x5C);
                        f32 v135 = At<f32>(frame, 0x60);
                        f32 t173 = v135 * v131;
                        f32 t174 = v134 * v130;
                        At<f32>((void*)t85, 0x144) = t173;
                        At<f32>((void*)t85, 0x148) = t174;
                        f32 v136 = At<f32>((void*)v63, 0x168);
                        At<f32>((void*)t85, 0x168) = t172;
                        At<f32>((void*)t85, 0x16C) = t168;
                        At<u64>((void*)t85, 0x158) = 0x3F8000003F800000;
                        At<u32>((void*)t85, 0x160) = 0x3F800000;
                        At<u32>((void*)t85, 0x170) = 0x0;
                        At<f32>((void*)t85, 0x164) = v136;
                        f32 t175 = t173 * 0.5f;
                        f32 t176 = t174 * 0.5f;
                        f32 t177 = t172 * 0.5f;
                        f32 t178 = t168 * 0.5f;
                        f32 t179 = t175 + 0.5f;
                        f32 t180 = t176 + 0.5f;
                        f32 t181 = t177 + 0.5f;
                        f32 t182 = t178 + 0.5f;
                        At<f32>((void*)t85, 0x150) = t179;
                        At<f32>((void*)t85, 0x154) = t180;
                        f32 v137 = At<f32>((void*)v63, 0x16C);
                        At<u64>((void*)t162, 0x0) = 0x3F8000003F800000;
                        At<u32>((void*)t85, 0x184) = 0x3F800000;
                        At<f32>((void*)t85, 0x174) = t181;
                        At<f32>((void*)t85, 0x178) = t182;
                        At<f32>((void*)t85, 0x188) = v137;
                    } else {
                        u64 t183 = (u64)(t85 - 0x24ull);
                        Fn_memcpy((u64)((u64)t85 + 0x144), t183, 0x24);
                        u64 t184 = (u64)(t85 + 0x168ull);
                        u64 t185 = (u64)(t85 - 0x48ull);
                        Fn_memcpy(t184, t185, 0x24);
                    }
                    At<f32>((void*)t85, 0x18C) = t156;
                    f32 v138 = At<f32>(frame, 0x40);
                    At<f32>((void*)t85, 0x190) = t161;
                    f32 v139 = At<f32>(frame, 0x48);
                    f32 v140 = At<f32>(frame, 0x4C);
                    At<u32>((void*)t85, 0x194) = 0x0;
                    f32 v141 = At<f32>((void*)v63, 0x16C);
                    u64 t186 = (u64)(t85 + 0x1B0ull);
                    f32 t187 = t161 * 0.5f;
                    u64 t188 = (u64)(t85 + 0x18Cull);
                    At<u64>((void*)t85, 0x1A0) = 0x3F8000003F800000;
                    At<u32>((void*)t85, 0x1A8) = 0x3F800000;
                    At<f32>((void*)t85, 0x1AC) = v141;
                    f32 t189 = t156 * 0.5f;
                    f32 t190 = t187 + 0.5f;
                    f32 t191 = t189 + 0.5f;
                    At<f32>((void*)t85, 0x19C) = t190;
                    At<f32>((void*)t85, 0x198) = t191;
                    Fn_memcpy(t186, (u64)((u64)t85 + 0x144), 0x24);
                    u64 t192 = (u64)(t85 + 0x1D4ull);
                    Floats4f r30 = Fn_memcpy(t192, t188, 0x24);
                    f32 v142 = At<f32>(frame, 0x84);
                    f32 v143 = At<f32>(frame, 0x88);
                    At<f32>((void*)t85, 0x1FC) = t147;
                    At<u32>((void*)t85, 0x200) = 0x0;
                    f32 v144 = At<f32>(frame, 0x50);
                    f32 v145 = At<f32>(frame, 0x44);
                    u64 t193 = (u64)(t85 + 0x20Cull);
                    u32 t194 = (u32)((u32)l9 - 0x1u);
                    At<f32>((void*)t85, 0x1F8) = v143;
                    f32 v146 = At<f32>((void*)v63, 0x168);
                    At<u64>((void*)t193, 0x0) = 0x3F8000003F800000;
                    At<u32>((void*)t85, 0x214) = 0x3F800000;
                    At<f32>((void*)t85, 0x204) = v142;
                    At<f32>((void*)t85, 0x218) = v146;
                    f32 v147 = At<f32>(frame, 0x8C);
                    At<f32>((void*)t85, 0x208) = v147;
                    if ((u32)l9 != 0x1u) {
                        f32 nl0 = v147;
                        f32 nl1 = 1.0f;
                        f32 nl2 = t61;
                        f32 nl3 = v140;
                        f32 nl4 = v139;
                        f32 nl5 = v145;
                        f32 nl6 = v138;
                        f32 nl7 = v144;
                        u64 nl8 = (u64)((u64)l8 + 0x21C);
                        u64 nl9 = (u64)t194;
                        l0 = nl0;
                        l1 = nl1;
                        l2 = nl2;
                        l3 = nl3;
                        l4 = nl4;
                        l5 = nl5;
                        l6 = nl6;
                        l7 = nl7;
                        l8 = nl8;
                        l9 = nl9;
                        continue;
                    } else {
                        m180 = v147;
                        m181 = v142;
                        m188 = r30.f2;
                        m189 = r30.f3;
                        break;
                    }
                }
                u64 v148 = At<u64>(frame, 0x10);
                u64 v149 = At<u64>(frame, 0x18);
                m221 = v149;
                m217 = v148;
                m223 = 0x2A30;
                m199 = m180;
                m200 = m181;
                m208 = m188;
                m209 = m189;
            }
            Fn_7100240740(m221, m217, 0x0, G_7101ACB860, (u64)m223, m199, m200, m208, m209);
            u64 v150 = (u64)(s8)At<u8>((void*)m221, 0xC);
            u64 t195 = (u64)(m221 + (u64)(s64)(s32)(u32)v150 * (u64)(s64)(s32)0x2CCu);
            u64 t196 = (u64)(t195 + 0x170ull);
            u64 t197 = (u64)(t195 + 0x10ull);
            Fn_memcpy((u64)(u64)(frame + 0x4B8), t196, 0x40);
            u64 t198 = (u64)(t195 + 0x23Cull);
            Fn_memcpy((u64)(u64)(frame + 0x488), t198, 0x30);
            u64 v151 = At<u64>((void*)m221, 0x828);
            Fn_memcpy((u64)(u64)(frame + 0x374), (u64)((u64)m221 + 0x9B0), 0x38);
            u32 v152 = At<u32>((void*)m221, 0x9E8);
            At<u32>(frame, 0x3AC) = v152;
            u64 v153 = (u64)(s32)At<u32>((void*)m221, 0x9EC);
            At<u32>(frame, 0x3B0) = (u32)v153;
            if (!((u32)v153 == 0)) {
                u64 t199 = (u64)(v153 + (v153 << 1));
                u64 t200 = (u64)(t199 << 4);
                Fn_memcpy((u64)(u64)(frame + 0x3B4), (u64)((u64)m221 + 0x9F0), t200);
            }
            u32 v154 = (u32)At<u16>((void*)m221, 0xA50);
            At<u16>(frame, 0x414) = (u16)v154;
            u64 v155 = (u64)(s32)At<u32>((void*)m221, 0xA54);
            At<u32>(frame, 0x418) = (u32)v155;
            if ((u32)v155 != 0) {
                u64 t201 = (u64)(v155 << 4);  // warm 5
                Fn_memcpy((u64)(u64)(frame + 0x41C), (u64)((u64)m221 + 0xA58), t201);  // warm 5
            }
            Floats4f r37 = Fn_memcpy((u64)(u64)(frame + 0x45C), (u64)((u64)m221 + 0xA98), 0x2C);
            u64 v156 = At<u64>(frame, 0x28);
            Fn_710013003C(m221, v156, r37.f0, r37.f1, r37.f2, r37.f3);
            At<u8>(frame, 0x205) = 0x0;
            At<u16>(frame, 0x235) = 0xFFFF;
            At<u16>(frame, 0x2A0) = 0xFF0F;
            u64 v157 = At<u64>(G_71013C2D30, 0);
            u64 v158 = At<u64>(G_71013C2D30, 0x8);
            At<u64>(frame, 0x214) = 0x0;
            At<u64>(frame, 0x21C) = 0x0;
            At<u64>(frame, 0x224) = 0x0;
            At<u64>(frame, 0x22C) = 0x0;
            At<u8>(frame, 0x234) = 0x0;
            At<u8>(frame, 0x237) = 0x0;
            At<u64>(frame, 0x2EC) = v157;
            u32 v159 = At<u32>(G_7101825398, 0);
            At<u64>(frame, 0x2F4) = v158;
            At<u64>(frame, 0x2FC) = 0x3F800000;
            At<u8>(frame, 0x204) = 0x0;
            At<u32>(frame, 0x304) = v159;
            u32 v160 = At<u32>(G_710182EFB0, 0);
            At<u32>(frame, 0x308) = v160;
            At<u64>(frame, 0x30C) = 0x3F80000000000000;
            At<u64>(frame, 0x240) = 0x0;
            At<u64>(frame, 0x248) = 0x1;
            At<u32>(frame, 0x258) = 0x0;
            At<u32>(frame, 0x26C) = 0xFFFFFFFF;
            At<u32>(frame, 0x210) = 0x0;
            u64 v161 = At<u64>(G_710182EFA0, 0);
            u64 v162 = At<u64>(G_710182EFA8, 0);
            At<u32>(frame, 0x2E8) = 0x1;
            At<u32>(frame, 0x2A4) = 0x0;
            At<u64>(frame, 0x264) = v162;
            At<u64>(frame, 0x25C) = v161;
            At<u64>(frame, 0x238) = 0x1FFFFFFFF;
            At<u64>(frame, 0x250) = 0x100000000;
            At<u64>(frame, 0x208) = 0x100000000;
            At<u32>(frame, 0x200) = 0x20B;
            Fn_RenderDrawContext_SetStates(m221, (frame + 0x200));
            Floats4f r40 = Fn_ViewTransforms_SetView(t197, G_71013C0168);
            Floats4f r41 = Fn_710004A314(t197, G_71013C0168, r40.f0, r40.f1, r40.f2, r40.f3);
            At<u32>(frame, 0x208) = 0x3F800000;
            At<u64>(frame, 0x200) = 0x2;
            At<u64>(frame, 0x20C) = 0xBF8000003F800000;
            At<u64>(frame, 0x214) = 0x3F800000BF800000;
            At<u64>(frame, 0x21C) = 0x3F800000BF800000;
            Floats4f r42 = Fn_710004A820(t197, (frame + 0x200), r41.f0, r41.f1, r41.f2, r41.f3);
            At<u32>(frame, 0xA8) = 0x0;
            At<u64>(frame, 0xA0) = 0xFFFFFFFFFFFFFFFF;
            At<u32>(frame, 0xD0) = 0xFFFFFFFF;
            At<u64>(frame, 0xD8) = 0x1;
            At<u64>(frame, 0xE0) = 0x0;
            At<u8>(frame, 0x1FC) = 0x0;
            Floats4f r43 = Fn_7100052C54((frame + 0x200), m221, (frame + 0x4F8), (frame + 0xA0), 0xFFFFFFFF, r42.f0, r42.f1, r42.f2, r42.f3);
            u64 v163 = At<u64>(frame, 0x208);
            f32 m261;
            f32 m262;
            f32 m263;
            if (v163 == 0) {
                m261 = r43.f1;
                m262 = r43.f2;
                m263 = r43.f3;
            } else {
                u64 v164 = At<u64>(frame, 0x30);
                At<u32>(frame, 0xA0) = 0x0;
                u32 v165 = At<u32>((void*)v164, 0xE00);
                At<u32>(frame, 0xC8) = v165;
                u32 v166 = At<u32>((void*)v164, 0xDA8);
                if (!(v166 == 0)) {
                    u64 l10 = (u64)((u64)v164 + 0xDD0);
                    u64 l11 = 0x0;
                    u64 l12 = (u64)v166;
                    for (;;) {
                        u64 v167 = At<u64>((void*)l10, -0x18);
                        u64 t202 = (u64)((u64)(u64)((frame + 0xA8)) + ((u64)(s32)(u32)l11 << 4));
                        u64 t203 = (u64)(l12 - 0x1ull);
                        u32 v168 = At<u32>((void*)l10, -0x8);
                        u32 v169 = At<u32>((void*)l10, 0x0);
                        At<u32>((void*)t202, 0x8) = v168;
                        At<u32>((void*)t202, 0xC) = v169;
                        At<u64>((void*)t202, 0x0) = v167;
                        u32 v170 = At<u32>(frame, 0xA0);
                        u32 t204 = (u32)(v170 + 0x1u);
                        At<u32>(frame, 0xA0) = t204;
                        if (l12 != 0x1ull) {
                            u64 nl10 = (u64)((u64)l10 + 0x28);
                            u64 nl11 = (u64)t204;
                            u64 nl12 = t203;
                            l10 = nl10;
                            l11 = nl11;
                            l12 = nl12;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                u64 v171 = At<u64>(frame, 0x20);
                At<u32>(frame, 0xD0) = 0x0;
                At<u32>(frame, 0xF8) = 0xFFFFFFFF;
                u32 v172 = (u32)At<u8>((void*)v171, 0x141);
                u32 t205 = (u32)((v172 == 0x0u) ? 0x6u : 0x12Cu);
                Fn_7100060FA0(m221, (frame + 0xA0), 0x3, 0x0, (u64)t205, r43.f0, r43.f1, r43.f2, r43.f3);
                u64 v173 = At<u64>((void*)m221, 0x978);
                u64 v174 = At<u64>(G_710182E6B0, 0);
                Floats4f r45 = ((Floats4f (*)(void*, u64))v174)((u8*)v173 + 0x28, 0x12);
                u64 v175 = At<u64>(frame, 0x208);
                f32 m255;
                f32 m256;
                f32 m257;
                if (v175 == 0) {
                    m255 = r45.f1;
                    m256 = r45.f2;
                    m257 = r45.f3;
                } else {
                    u64 v176 = At<u64>(frame, 0x200);
                    u64 v177 = At<u64>((void*)v175, 0x0);
                    u64 v178 = At<u64>((void*)v177, 0x58);
                    Floats4f r46 = ((Floats4f (*)(u64, u64, void*))v178)(v175, v176, (frame + 0x210));
                    m255 = r46.f1;
                    m256 = r46.f2;
                    m257 = r46.f3;
                }
                m261 = m255;
                m262 = m256;
                m263 = m257;
            }
            f32 r47 = Fn_RenderDrawContext_ApplyStates(m221, (frame + 0x374));
            f32 m267;
            f32 m268;
            f32 m269;
            f32 m270;
            if (v151 != 0) {
                Fn_710013003C(m221, v151, r47, m261, m262, m263);  // warm 6
                m267 = 0.0f;  // warm 6
                m268 = 0.0f;  // warm 6
                m269 = 0.0f;  // warm 6
                m270 = 0.0f;  // warm 6
            } else {
                At<u64>((void*)m221, 0x828) = 0x0;
                At<u32>((void*)m221, 0x830) = 0xFFFFFFFF;
                At<u32>((void*)m221, 0x5B0) = 0x0;
                At<u32>((void*)m221, 0x5B8) = 0x0;
                At<u8>((void*)m221, 0x5A8) = 0x1;
                m267 = r47;
                m268 = m261;
                m269 = m262;
                m270 = m263;
            }
            Floats4f r49 = Fn_710004A314(t197, (frame + 0x488), m267, m268, m269, m270);
            u64 r50 = Fn_710007A420(t197, (frame + 0x4B8), r49.f0, r49.f1, r49.f2, r49.f3);
            m286 = r50;
        }
        tail1:;
        u64 v179 = At<u64>(frame, 0x940);
        u32 m298;
        u32 t207 = __atomic_sub_fetch((u32*)((u8*)v179 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m298 = t207;
        u64 m303;
        if ((s32)m298 <= (s32)0x0u) {
            u64 v180 = At<u64>(frame, 0x940);  // warm 7
            u64 v181 = At<u64>((void*)v180, 0x0);  // warm 7
            u64 v182 = At<u64>((void*)v181, 0x8);  // warm 7
            u64 r51 = ((u64 (*)(u64))v182)(v180);  // warm 7
            m303 = r51;  // warm 7
        } else {
            m303 = m286;
        }
        m324 = m303;
    }
    u32 m344;
    u32 t211 = __atomic_sub_fetch((u32*)((u8*)v2 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m344 = t211;
    u64 m354;
    if ((s32)m344 <= (s32)0x0u) {
        u64 v183 = At<u64>(frame, 0x8);  // warm 8
        u64 v184 = At<u64>((void*)v183, 0x0);  // warm 8
        u64 v185 = At<u64>((void*)v184, 0x8);  // warm 8
        u64 r52 = ((u64 (*)(u64))v185)(v183);  // warm 8
        m354 = r52;  // warm 8
    } else {
        m354 = m324;
    }

}
