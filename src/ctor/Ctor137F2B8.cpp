// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Floats2f {
    f32 f0, f1;
};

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

extern u8 G_71013C0168[] __asm__("g_71013C0168");
extern u8 G_7101822E08[] __asm__("g_7101822E08") __attribute__((aligned(8)));
extern ENGINE_API u8 Got_7101823830[];  // GOT entry 0x7101823830
extern u8 G_71018238F8[] __asm__("g_71018238F8") __attribute__((aligned(8)));
extern u8 G_7101832908[] __asm__("g_7101832908");
extern u8 G_7101832918[] __asm__("g_7101832918");
extern u8 G_7101832938[] __asm__("g_7101832938") __attribute__((aligned(8)));
Floats4f Fn_710004A314(u64, void*) __asm__("Fn_710004A314");
void Fn_710004A820(u64, void*) __asm__("Fn_710004A820");
void Fn_7100060DB8(u64, void*, u64) __asm__("Fn_7100060DB8");
void Fn_710013003C(void*, u64) __asm__("Fn_710013003C");
Result Fn_7100132070() __asm__("Fn_7100132070");
u64 Fn_7100134470(void*, void*, void*, void*) __asm__("Fn_7100134470");
void Fn_RenderDrawContext_ApplyStates(void*, void*) __asm__("_ZN17RenderDrawContext11ApplyStatesEPK16RenderStateBlock");
void Fn_ViewTransforms_SetView(u64, void*) __asm__("_ZN14ViewTransforms7SetViewERK8Matrix34");
void Fn_memcpy(u64, u64, u64) __asm__("memcpy");
void Fn_nn_os(void*) __asm__("_ZN2nn2os9LockMutexEPNS0_9MutexTypeE");
void Fn_nn_os_7(void*) __asm__("_ZN2nn2os11UnlockMutexEPNS0_9MutexTypeE");

struct Obj137F2B8 {
    u8 mPad0[0x1558];
    u64 mUnk1558;  // 0x1558
    u8 mPad1560[0x158];
    u64 mUnk16B8;  // 0x16B8
    u64 mUnk16C0;  // 0x16C0
};

struct Ret137F2B8 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

Ret137F2B8 Init137F2B8(Obj137F2B8* self, u8* a1);

// 0x710137F2B8
Ret137F2B8 Init137F2B8(Obj137F2B8* self, u8* a1) {
    alignas(8) u8 frame[0x4C0];
    Ret137F2B8 ret;
    u64 v0 = At<u64>(a1, 0x828);
    u64 v1 = At<u64>(G_7101822E08, 0);
    if (v0 == 0) {
        ret.mUnk00 = 0x0;
        ret.mUnk08 = v1;
        __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    } else {
        u64 v2 = self->mUnk16B8;
        if (!(v2 != 0)) {
            new ((frame + 0x38)) Result(Fn_7100132070());
            u64 v3 = self->mUnk16B8;
            u64 v4 = At<u64>(frame, 0x38);
            if (!(v3 == v4)) {
                u64 v5 = self->mUnk16C0;
                u32 m3;
                u32 t5 = __atomic_sub_fetch((u32*)((u8*)v5 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m3 = t5;
                if ((s32)m3 <= (s32)0x0u) {
                    u64 v6 = self->mUnk16C0;  // cold
                    u64 v7 = At<u64>((void*)v6, 0x0);  // cold
                    u64 v8 = At<u64>((void*)v7, 0x8);  // cold
                    ((void (*)(u64))v8)(v6);  // cold
                }
                u64 v9 = At<u64>(frame, 0x38);
                u64 v10 = At<u64>(frame, 0x40);
                self->mUnk16B8 = v9;
                self->mUnk16C0 = v10;
                At<u64>(frame, 0x38) = 0x0;
                At<u64>(frame, 0x40) = v1;
                __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            }
            u64 v11 = At<u64>(frame, 0x40);
            u32 m9;
            u32 t13 = __atomic_sub_fetch((u32*)((u8*)v11 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m9 = t13;
            if ((s32)m9 <= (s32)0x0u) {
                u64 v12 = At<u64>(frame, 0x40);  // cold
                u64 v13 = At<u64>((void*)v12, 0x0);  // cold
                u64 v14 = At<u64>((void*)v13, 0x8);  // cold
                ((void (*)(u64))v14)(v12);  // cold
            }
        }
        Fn_memcpy((u64)(u64)(frame + 0x304), (u64)((u64)a1 + 0x9B0), 0x38);
        u32 v15 = At<u32>(a1, 0x9E8);
        At<u32>(frame, 0x33C) = v15;
        u64 v16 = (u64)(s32)At<u32>(a1, 0x9EC);
        At<u32>(frame, 0x340) = (u32)v16;
        if (!((u32)v16 == 0)) {
            u64 t16 = (u64)(v16 + (v16 << 1));
            u64 t17 = (u64)(t16 << 4);
            Fn_memcpy((u64)(u64)(frame + 0x344), (u64)((u64)a1 + 0x9F0), t17);
        }
        u32 v17 = (u32)At<u16>(a1, 0xA50);
        At<u16>(frame, 0x3A4) = (u16)v17;
        u64 v18 = (u64)(s32)At<u32>(a1, 0xA54);
        At<u32>(frame, 0x3A8) = (u32)v18;
        if ((u32)v18 != 0) {
            u64 t18 = (u64)(v18 << 4);  // cold
            Fn_memcpy((u64)(u64)(frame + 0x3AC), (u64)((u64)a1 + 0xA58), t18);  // cold
        }
        Fn_memcpy((u64)(u64)(frame + 0x3EC), (u64)((u64)a1 + 0xA98), 0x2C);
        u64 v19 = (u64)(s8)At<u8>(a1, 0xC);
        u64 t19 = (u64)((u64)(u64)a1 + (u64)(s64)(s32)(u32)v19 * (u64)(s64)(s32)0x2CCu);
        u64 t20 = (u64)(t19 + 0x10ull);
        Fn_memcpy((u64)(u64)(frame + 0x38), t20, 0x2C9);
        u32 v20 = (u32)At<u8>((void*)t19, 0x2D9);
        u64 v21 = At<u64>(a1, 0x828);
        Fn_ViewTransforms_SetView(t20, G_71013C0168);
        Floats4f r9 = Fn_710004A314(t20, G_71013C0168);
        At<u32>(frame, 0x420) = 0x3F800000;
        At<u64>(frame, 0x418) = 0x2;
        At<u64>(frame, 0x424) = 0xBF8000003F800000;
        At<u64>(frame, 0x42C) = 0x3F800000BF800000;
        At<u64>(frame, 0x434) = 0x3F800000BF800000;
        Fn_710004A820(t20, (frame + 0x418));
        u64 v22 = At<u64>(a1, 0x978);
        u64 v23 = (u64)Got_7101823830;
        u64 v24 = At<u64>((void*)v23, 0x0);
        ((void (*)(void*, u32))v24)((u8*)v22 + 0x28, 0x12);
        u64 v25 = At<u64>(a1, 0x828);
        u64 v26 = At<u64>((void*)v25, 0x0);
        u64 v27 = At<u64>((void*)v26, 0x20);
        new ((frame + 0x28)) Result(((Result (*)(u64, u32))v27)(v25, 0x0));
        At<u64>(frame, 0x18) = 0x0;
        At<u64>(frame, 0x20) = v1;
        __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        At<u64>(frame, 0x418) = 0x38400000640;
        u64 v28 = At<u64>(frame, 0x28);
        u32 v29 = At<u32>((void*)v28, 0x14);
        u32 v30 = At<u32>((void*)v28, 0x18);
        u32 v31 = At<u32>((void*)v28, 0xC);
        At<u8>(frame, 0x438) = 0x0;
        At<u32>(frame, 0x430) = v31;
        At<u32>(frame, 0x434) = 0x1;
        u32 t25 = (u32)(v29 >> 1);
        u32 t26 = (u32)(v30 >> 1);
        u32 v32 = (u32)At<u8>(G_7101832938, 0);
        At<u32>(frame, 0x420) = 0x1;
        At<u32>(frame, 0x424) = t25;
        At<u32>(frame, 0x428) = t26;
        At<u32>(frame, 0x42C) = 0x1;
        if (v32 == 0) {
            At<u64>(frame, 0x8) = 0x0;  // cold
            At<u64>(frame, 0x10) = v1;  // cold
            __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
        } else {
            At<u64>(frame, 0x8) = 0x0;
            At<u64>(frame, 0x10) = v1;
            __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            Fn_nn_os(G_7101832918);
            At<u64>(frame, 0x440) = 0x0;
            At<u64>(frame, 0x448) = 0x0;
            u64 r14 = Fn_7100134470(G_7101832908, (frame + 0x418), (frame + 0x8), (frame + 0x440));
            Fn_nn_os_7(G_7101832918);
            if ((((u32)r14 >> 0) & 1) == 0) {
                u64 v33 = At<u64>(frame, 0x10);  // cold
                u32 m29;  // cold
                u32 t36 = __atomic_sub_fetch((u32*)((u8*)v33 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                m29 = t36;  // cold
                if ((s32)m29 <= (s32)0x0u) {  // cold
                    u64 v34 = At<u64>(frame, 0x10);  // cold
                    u64 v35 = At<u64>((void*)v34, 0x0);  // cold
                    u64 v36 = At<u64>((void*)v35, 0x8);  // cold
                    ((void (*)(u64))v36)(v34);  // cold
                }
                At<u64>(frame, 0x8) = 0x0;  // cold
                At<u64>(frame, 0x10) = v1;  // cold
                __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
            }
        }
        u64 v37 = At<u64>(frame, 0x18);
        u64 v38 = At<u64>(frame, 0x8);
        if (!(v37 == v38)) {
            u64 v39 = At<u64>(frame, 0x20);
            u32 m47;
            u32 t44 = __atomic_sub_fetch((u32*)((u8*)v39 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m47 = t44;
            if ((s32)m47 <= (s32)0x0u) {
                u64 v40 = At<u64>(frame, 0x20);  // cold
                u64 v41 = At<u64>((void*)v40, 0x0);  // cold
                u64 v42 = At<u64>((void*)v41, 0x8);  // cold
                ((void (*)(u64))v42)(v40);  // cold
            }
            u64 v43 = At<u64>(frame, 0x8);
            u64 v44 = At<u64>(frame, 0x10);
            At<u64>(frame, 0x8) = 0x0;
            At<u64>(frame, 0x10) = v1;
            At<u64>(frame, 0x18) = v43;
            At<u64>(frame, 0x20) = v44;
            __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        }
        u64 v45 = At<u64>(frame, 0x10);
        u32 m53;
        u32 t52 = __atomic_sub_fetch((u32*)((u8*)v45 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m53 = t52;
        if ((s32)m53 <= (s32)0x0u) {
            u64 v46 = At<u64>(frame, 0x10);  // cold
            u64 v47 = At<u64>((void*)v46, 0x0);  // cold
            u64 v48 = At<u64>((void*)v47, 0x8);  // cold
            ((void (*)(u64))v48)(v46);  // cold
        }
        u64 v49 = At<u64>(frame, 0x18);
        if (v49 == 0) {
            ret.mUnk00 = 0x0;
            ret.mUnk08 = v1;
            __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        } else {
            u64 v50 = At<u64>(frame, 0x28);
            u64 v51 = At<u64>((void*)v50, 0x0);
            u64 v52 = At<u64>((void*)v51, 0x48);
            Floats2f r19 = ((Floats2f (*)(u64))v52)(v50);
            u64 v53 = self->mUnk1558;
            u64 v54 = At<u64>((void*)v53, 0x0);
            u64 v55 = At<u64>((void*)v54, 0x18);
            u64 r20 = ((u64 (*)(u64, u32))v55)(v53, 0x18);
            u64 v56 = At<u64>((void*)r20, 0x10);
            u64 v57 = At<u64>(frame, 0x28);
            if (!(v56 == v57)) {
                u64 v58 = At<u64>((void*)r20, 0x18);
                u32 m57;
                u32 t60 = __atomic_sub_fetch((u32*)((u8*)v58 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m57 = t60;
                if ((s32)m57 <= (s32)0x0u) {
                    u64 v59 = At<u64>((void*)r20, 0x18);  // cold
                    u64 v60 = At<u64>((void*)v59, 0x0);  // cold
                    u64 v61 = At<u64>((void*)v60, 0x8);  // cold
                    ((void (*)(u64))v61)(v59);  // cold
                }
                u64 v62 = At<u64>(frame, 0x28);
                u64 v63 = At<u64>(frame, 0x30);
                At<u64>((void*)r20, 0x10) = v62;
                At<u64>((void*)r20, 0x18) = v63;
                __atomic_add_fetch((u32*)((u8*)v63 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            }
            u64 v64 = self->mUnk1558;
            u64 v65 = At<u64>((void*)v64, 0x0);
            u64 v66 = At<u64>((void*)v65, 0x30);
            u64 r22 = ((u64 (*)(u64, u32))v66)(v64, 0x2E);
            if (!(r22 == 0)) {
                At<u64>((void*)r22, 0x0) = 0x0;
                At<f32>((void*)r22, 0x8) = r19.f0;
                At<f32>((void*)r22, 0xC) = r19.f1;
            }
            u64 v67 = self->mUnk16B8;
            At<u64>(frame, 0x440) = 0x0;
            At<u64>(frame, 0x448) = v1;
            __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            u64 v68 = At<u64>(frame, 0x18);
            if (v68 == 0) {
                At<u64>(frame, 0x418) = 0x0;  // cold
                At<u64>(frame, 0x420) = 0x0;  // cold
            } else {
                At<void*>(frame, 0x418) = (frame + 0x18);
                At<u64>(frame, 0x420) = 0x1;
            }
            u64 v69 = At<u64>((void*)v67, 0x0);
            u64 v70 = At<u64>((void*)v69, 0x10);
            ((void (*)(u64, void*, void*))v70)(v67, (frame + 0x418), (frame + 0x440));
            u64 v71 = At<u64>(frame, 0x448);
            u32 m79;
            u32 t72 = __atomic_sub_fetch((u32*)((u8*)v71 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m79 = t72;
            if ((s32)m79 <= (s32)0x0u) {
                u64 v72 = At<u64>(frame, 0x448);  // cold
                u64 v73 = At<u64>((void*)v72, 0x0);  // cold
                u64 v74 = At<u64>((void*)v73, 0x8);  // cold
                ((void (*)(u64))v74)(v72);  // cold
            }
            u64 v75 = self->mUnk16B8;
            Fn_710013003C(a1, v75);
            u64 v76 = At<u64>(G_71018238F8, 0);
            u64 v77 = self->mUnk1558;
            u64 v78 = At<u64>((void*)v76, 0x0);
            Fn_7100060DB8(v78, a1, v77);
            At<u64>(a1, 0x828) = 0x0;
            At<u32>(a1, 0x830) = 0xFFFFFFFF;
            u64 v79 = At<u64>(a1, 0x978);
            At<u32>(a1, 0x5B0) = 0x0;
            u64 v80 = At<u64>((void*)v23, 0x0);
            At<u32>(a1, 0x5B8) = 0x0;
            At<u8>(a1, 0x5A8) = 0x1;
            ((void (*)(void*, u32))v80)((u8*)v79 + 0x28, 0x12);
            u64 v81 = (u64)(s8)At<u8>(a1, 0xC);
            u64 t75 = (u64)((u64)(u64)a1 + (u64)(s64)(s32)(u32)v81 * (u64)(s64)(s32)0x2CCu);
            u64 t76 = (u64)(t75 + 0x10ull);
            Fn_memcpy(t76, (u64)(u64)(frame + 0x38), 0x22C);
            u64 t77 = (u64)(t75 + 0x23Cull);
            Fn_memcpy(t77, (u64)(u64)(frame + 0x264), 0x30);
            u64 t78 = (u64)(t75 + 0x26Cull);
            Fn_memcpy(t78, (u64)(u64)(frame + 0x294), 0x30);
            u64 t79 = (u64)(t75 + 0x29Cull);
            Fn_memcpy(t79, (u64)(u64)(frame + 0x2C4), 0x30);
            u64 t80 = (u64)(t75 + 0x2CCull);
            At<u8>((void*)t75, 0x2D8) = 0x1;
            u64 v82 = At<u64>(frame, 0x2F4);
            At<u8>((void*)t75, 0x2D9) = (u8)v20;
            At<u64>((void*)t80, 0x0) = v82;
            u32 v83 = At<u32>(frame, 0x2FC);
            At<u32>((void*)t75, 0x2D4) = v83;
            Fn_RenderDrawContext_ApplyStates(a1, (frame + 0x304));
            Fn_710013003C(a1, v21);
            u64 v84 = self->mUnk1558;
            __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            u64 v85 = At<u64>((void*)v84, 0x0);
            u64 v86 = At<u64>((void*)v85, 0x18);
            u64 r34 = ((u64 (*)(u64, u32))v86)(v84, 0x18);
            u64 v87 = At<u64>((void*)r34, 0x10);
            if (!(v87 == 0)) {
                u64 v88 = At<u64>((void*)r34, 0x18);
                u32 m89;
                u32 t86 = __atomic_sub_fetch((u32*)((u8*)v88 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m89 = t86;
                if ((s32)m89 <= (s32)0x0u) {
                    u64 v89 = At<u64>((void*)r34, 0x18);  // cold
                    u64 v90 = At<u64>((void*)v89, 0x0);  // cold
                    u64 v91 = At<u64>((void*)v90, 0x8);  // cold
                    ((void (*)(u64))v91)(v89);  // cold
                }
                At<u64>((void*)r34, 0x10) = 0x0;
                At<u64>((void*)r34, 0x18) = v1;
                __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            }
            u32 m107;
            u32 t94 = __atomic_sub_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m107 = t94;
            if ((s32)m107 <= (s32)0x0u) {
                u64 v92 = At<u64>((void*)v1, 0x0);  // cold
                u64 v93 = At<u64>((void*)v92, 0x8);  // cold
                ((void (*)(u64))v93)(v1);  // cold
            }
            u64 v94 = self->mUnk1558;
            u64 v95 = At<u64>((void*)v94, 0x0);
            u64 v96 = At<u64>((void*)v95, 0x30);
            u64 r37 = ((u64 (*)(u64, u32))v96)(v94, 0x2E);
            if (!(r37 == 0)) {
                At<u64>((void*)r37, 0x0) = 0x0;
                At<u64>((void*)r37, 0x8) = 0x3F8000003F800000;
            }
            u64 v97 = self->mUnk16B8;
            At<u64>(frame, 0x418) = 0x0;
            At<u64>(frame, 0x420) = 0x0;
            At<u64>(frame, 0x440) = 0x0;
            At<u64>(frame, 0x448) = v1;
            __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            u64 v98 = At<u64>((void*)v97, 0x0);
            u64 v99 = At<u64>((void*)v98, 0x10);
            ((void (*)(u64, void*, void*))v99)(v97, (frame + 0x418), (frame + 0x440));
            u64 v100 = At<u64>(frame, 0x448);
            u32 m117;
            u32 t102 = __atomic_sub_fetch((u32*)((u8*)v100 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m117 = t102;
            if ((s32)m117 <= (s32)0x0u) {
                u64 v101 = At<u64>(frame, 0x448);  // cold
                u64 v102 = At<u64>((void*)v101, 0x0);  // cold
                u64 v103 = At<u64>((void*)v102, 0x8);  // cold
                ((void (*)(u64))v103)(v101);  // cold
            }
            u64 v104 = At<u64>(frame, 0x18);
            u64 v105 = At<u64>(frame, 0x20);
            At<u64>(frame, 0x18) = 0x0;
            At<u64>(frame, 0x20) = v1;
            ret.mUnk00 = v104;
            ret.mUnk08 = v105;
            __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        }
        u64 v106 = At<u64>(frame, 0x20);
        u32 m132;
        u32 t110 = __atomic_sub_fetch((u32*)((u8*)v106 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m132 = t110;
        if ((s32)m132 <= (s32)0x0u) {
            u64 v107 = At<u64>(frame, 0x20);  // cold
            u64 v108 = At<u64>((void*)v107, 0x0);  // cold
            u64 v109 = At<u64>((void*)v108, 0x8);  // cold
            ((void (*)(u64))v109)(v107);  // cold
        }
        u64 v110 = At<u64>(frame, 0x30);
        u32 m134;
        u32 t114 = __atomic_sub_fetch((u32*)((u8*)v110 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m134 = t114;
        if ((s32)m134 <= (s32)0x0u) {
            u64 v111 = At<u64>(frame, 0x30);  // warm 1
            u64 v112 = At<u64>((void*)v111, 0x0);  // warm 1
            u64 v113 = At<u64>((void*)v112, 0x8);  // warm 1
            ((void (*)(u64))v113)(v111);  // warm 1
        }
    }
    return ret;
}
