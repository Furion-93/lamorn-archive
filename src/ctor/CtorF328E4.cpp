// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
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
extern u8 G_7101776478[] __asm__("g_7101776478");
extern u8 G_7101783DD8[] __asm__("g_7101783DD8");
void Fn_7100019F00(void*) __asm__("Fn_7100019F00");
void Fn_710004A314(u64, void*) __asm__("Fn_710004A314");
void Fn_710004A820(u64, void*, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("Fn_710004A820");
void Fn_7100052C54(void*, void*, void*, void*, u64) __asm__("Fn_7100052C54");
void Fn_7100060FA0(void*, void*, u64, u64, u64) __asm__("Fn_7100060FA0");
void Fn_710007A420(u64, void*) __asm__("Fn_710007A420");
void Fn_710028A528(void*, u64, u64, u64, u32, u32, u64) __asm__("Fn_710028A528");
u32 Fn_7100360220() __asm__("Fn_7100360220");
u32 Fn_7100468C40() __asm__("Fn_7100468C40");
void Fn_710048F0BC(u64, u64, void*) __asm__("Fn_710048F0BC");
void Fn_7100B7F4D8(void*) __asm__("Fn_7100B7F4D8");
void Fn_7100BE0AA8(void*, void*, void*, void*) __asm__("Fn_7100BE0AA8");
Result Fn_7100D5AB0C() __asm__("Fn_7100D5AB0C");
void Fn_7100D5C400(void*) __asm__("Fn_7100D5C400");
void Fn_7100D626F8(void*, void*) __asm__("Fn_7100D626F8");
void Fn_7100D63758(void*) __asm__("Fn_7100D63758");
void Fn_7100F32C04(void*, void*) __asm__("Fn_7100F32C04");
void Fn_7100F32C84(void*, void*, void*, void*) __asm__("Fn_7100F32C84");
void Fn_7100F32CEC(void*, void*) __asm__("Fn_7100F32CEC");
void Fn_AssetRef_C1ERKS_(void*, void*) __asm__("_ZN8AssetRefC1ERKS_");
void Fn_DestroyTwoRefs9715B0(void*) __asm__("_Z20DestroyTwoRefs9715B0Ph");
void Fn_Init1E754C(void*, void*, u64, void*, u64) __asm__("_Z10Init1E754CP9Obj1E754CmmPhj");
void Fn_InitListPairB7E0B8(void*, void*, u64) __asm__("_Z18InitListPairB7E0B8P14ListPairB7E0B8PK13SrcListAF66B8S3_");
void Fn_ViewTransforms_SetView(u64, void*) __asm__("_ZN14ViewTransforms7SetViewERK8Matrix34");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct ObjF328E4 {
    u8 mPad0[0xE0];
    u64 mUnkE0;  // 0xE0
    u8 mPadE8[0x8];
    u64 mUnkF0;  // 0xF0
};

void Fn_7100F328E4(ObjF328E4* self, u8* a1, u8* a2, u8* a3) __asm__("Fn_7100F328E4");

// 0x7100F328E4
void Fn_7100F328E4(ObjF328E4* self, u8* a1, u8* a2, u8* a3) {
    alignas(16) u8 frame[0x600];
    u64 v0 = (u64)(s8)At<u8>(a1, 0xC);
    At<u8>(frame, 0x5FC) = 0x0;
    At<u8>(frame, 0x5B8) = 0x0;
    u64 t0 = (u64)((u64)(u64)a1 + (u64)(s64)(s32)(u32)v0 * (u64)(s64)(s32)0x2CCu);
    u64 t1 = (u64)(t0 + 0x10ull);
    u32 v1 = At<u32>(a2, 0xD0);
    if (!(v1 != 0x1u)) {
        u64 t2 = (u64)(t1 + 0x160ull);
        At<u8>(frame, 0x5FC) = 0x1;
        Fn_memcpy((frame + 0x5BC), t2, 0x40);
        At<u8>(frame, 0x5B8) = 0x1;
        u64 t3 = (u64)((u64)(u64)a1 + (u64)(s64)(s32)(u32)v0 * (u64)(s64)(s32)0x2CCu);
        u64 t4 = (u64)(t3 + 0x23Cull);
        Fn_memcpy((frame + 0x588), t4, 0x30);
        Fn_710004A314(t1, G_71013C0168);
        new ((frame + 0x2D0)) Result(Fn_7100D5AB0C());
        Fn_710004A820(t1, (frame + 0x2D0), JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
    }
    Fn_ViewTransforms_SetView(t1, (u8*)a2 + 0x20);
    Fn_7100F32C04(a2, a1);
    u32 v2 = (u32)At<u8>(a2, 0xE8);
    if (v2 != 0) {
        u32 v3 = At<u32>(a2, 0x50);
        u32 v4 = At<u32>(a2, 0x54);
        Fn_710028A528((frame + 0x568), 0x0, (u64)v4, (u64)v3, (u64)v3, (u64)v3, 0xFFFFFFFF);
        u64 v5 = self->mUnkF0;
        u32 r8 = Fn_7100360220();
        Fn_710048F0BC(v5, (u64)r8, (u8*)a2 + 0x8);
        u64 v6 = At<u64>(a3, 0x0);
        if (v6 == 0) {
            Fn_AssetRef_C1ERKS_((frame + 0x550), (u8*)a2 + 0xD8);
            At<u64>(frame, 0x560) = 0x0;
            u32 r11 = Fn_7100468C40();
            At<u32>(frame, 0x2D0) = r11;
            Fn_7100F32C84((frame + 0x4D0), (frame + 0x2D0), (frame + 0x550), (frame + 0x568));
            u64 v7 = self->mUnkF0;
            At<void*>(frame, 0x0) = (frame + 0x4D0);
            At<u64>(frame, 0x8) = v7;
            At<void*>(frame, 0x160) = (frame + 0x0);
            At<u64>(frame, 0x168) = 0x2;
            Fn_7100D626F8((frame + 0x2D0), (frame + 0x160));
            Fn_7100D5C400((frame + 0x0));
            Fn_7100052C54((frame + 0x160), a1, (frame + 0x2D0), (frame + 0x0), 0xFFFFFFFF);
            u64 v8 = At<u64>(frame, 0x168);
            if (!(v8 == 0)) {
                Fn_InitListPairB7E0B8((frame + 0x0), (u8*)self + 0x78, 0x0);
                u32 v9 = At<u32>(a2, 0x0);
                u32 v10 = At<u32>(a2, 0x4);
                u32 v11 = (u32)At<u8>(a2, 0x1D);
                Fn_7100060FA0(a1, (frame + 0x0), (u64)v11, (u64)v10, (u64)v9);
            }
            Fn_7100D63758((frame + 0x160));
            At<void*>(frame, 0x4D0) = G_7101783DD8;
            Fn_7100B7F4D8((frame + 0x4F0));
            Fn_7100019F00((frame + 0x550));
        } else {
            u32 r21 = Fn_7100468C40();
            At<u32>(frame, 0x2D0) = r21;
            Fn_7100BE0AA8((frame + 0x4D0), (frame + 0x2D0), a3, (frame + 0x568));
            u64 v12 = self->mUnkF0;
            At<void*>(frame, 0x0) = (frame + 0x4D0);
            At<u64>(frame, 0x8) = v12;
            At<void*>(frame, 0x160) = (frame + 0x0);
            At<u64>(frame, 0x168) = 0x2;
            Fn_7100D626F8((frame + 0x2D0), (frame + 0x160));
            Fn_7100D5C400((frame + 0x0));
            Fn_7100052C54((frame + 0x160), a1, (frame + 0x2D0), (frame + 0x0), 0xFFFFFFFF);
            u64 v13 = At<u64>(frame, 0x168);
            if (!(v13 == 0)) {
                Fn_InitListPairB7E0B8((frame + 0x0), (u8*)self + 0x78, 0x0);
                u32 v14 = At<u32>(a2, 0x0);
                u32 v15 = At<u32>(a2, 0x4);
                u32 v16 = (u32)At<u8>(a2, 0x1D);
                Fn_7100060FA0(a1, (frame + 0x0), (u64)v16, (u64)v15, (u64)v14);
            }
            Fn_7100D63758((frame + 0x160));
            At<void*>(frame, 0x4D0) = G_7101776478;
            Fn_DestroyTwoRefs9715B0((frame + 0x4F0));
        }
    } else {
        u64 v17 = At<u64>(a3, 0x0);
        if (v17 != 0) {
            u32 v18 = At<u32>(a2, 0x50);
            u32 v19 = At<u32>(a2, 0x54);
            Fn_710028A528((frame + 0x568), 0x0, (u64)v19, (u64)v18, (u64)v18, (u64)v18, 0xFFFFFFFF);
            u64 v20 = self->mUnkF0;
            u32 r31 = Fn_7100360220();
            Fn_710048F0BC(v20, (u64)r31, (u8*)a2 + 0x8);
            u64 v21 = At<u64>(a3, 0x0);
            if (v21 == 0) {
                Fn_AssetRef_C1ERKS_((frame + 0x550), (u8*)a2 + 0xD8);
                At<u64>(frame, 0x560) = 0x0;
                u32 r34 = Fn_7100468C40();
                At<u32>(frame, 0x2D0) = r34;
                Fn_7100F32C84((frame + 0x4D0), (frame + 0x2D0), (frame + 0x550), (frame + 0x568));
                u64 v22 = self->mUnkF0;
                At<void*>(frame, 0x0) = (frame + 0x4D0);
                At<u64>(frame, 0x8) = v22;
                At<void*>(frame, 0x160) = (frame + 0x0);
                At<u64>(frame, 0x168) = 0x2;
                Fn_7100D626F8((frame + 0x2D0), (frame + 0x160));
                Fn_7100D5C400((frame + 0x0));
                Fn_7100052C54((frame + 0x160), a1, (frame + 0x2D0), (frame + 0x0), 0xFFFFFFFF);
                u64 v23 = At<u64>(frame, 0x168);
                if (!(v23 == 0)) {
                    Fn_InitListPairB7E0B8((frame + 0x0), (u8*)self + 0x78, 0x0);
                    u32 v24 = At<u32>(a2, 0x0);
                    u32 v25 = At<u32>(a2, 0x4);
                    u32 v26 = (u32)At<u8>(a2, 0x1D);
                    Fn_7100060FA0(a1, (frame + 0x0), (u64)v26, (u64)v25, (u64)v24);
                }
                Fn_7100D63758((frame + 0x160));
                At<void*>(frame, 0x4D0) = G_7101783DD8;
                Fn_7100B7F4D8((frame + 0x4F0));
                Fn_7100019F00((frame + 0x550));
            } else {
                u32 r44 = Fn_7100468C40();
                At<u32>(frame, 0x2D0) = r44;
                Fn_7100BE0AA8((frame + 0x4D0), (frame + 0x2D0), a3, (frame + 0x568));
                u64 v27 = self->mUnkF0;
                At<void*>(frame, 0x0) = (frame + 0x4D0);
                At<u64>(frame, 0x8) = v27;
                At<void*>(frame, 0x160) = (frame + 0x0);
                At<u64>(frame, 0x168) = 0x2;
                Fn_7100D626F8((frame + 0x2D0), (frame + 0x160));
                Fn_7100D5C400((frame + 0x0));
                Fn_7100052C54((frame + 0x160), a1, (frame + 0x2D0), (frame + 0x0), 0xFFFFFFFF);
                u64 v28 = At<u64>(frame, 0x168);
                if (!(v28 == 0)) {
                    Fn_InitListPairB7E0B8((frame + 0x0), (u8*)self + 0x78, 0x0);
                    u32 v29 = At<u32>(a2, 0x0);
                    u32 v30 = At<u32>(a2, 0x4);
                    u32 v31 = (u32)At<u8>(a2, 0x1D);
                    Fn_7100060FA0(a1, (frame + 0x0), (u64)v31, (u64)v30, (u64)v29);
                }
                Fn_7100D63758((frame + 0x160));
                At<void*>(frame, 0x4D0) = G_7101776478;
                Fn_DestroyTwoRefs9715B0((frame + 0x4F0));
            }
        } else {
            u64 v32 = self->mUnkE0;
            Fn_7100D5C400((frame + 0x160));
            Fn_Init1E754C((frame + 0x2D0), a1, v32, (frame + 0x160), 0xFFFFFFFF);
            u64 v33 = At<u64>(frame, 0x2D8);
            if (!(v33 == 0)) {
                Fn_InitListPairB7E0B8((frame + 0x160), (u8*)self + 0x78, 0x0);
                u32 v34 = At<u32>(a2, 0x0);
                u32 v35 = At<u32>(a2, 0x4);
                u32 v36 = (u32)At<u8>(a2, 0x1D);
                Fn_7100060FA0(a1, (frame + 0x160), (u64)v36, (u64)v35, (u64)v34);
            }
            Fn_7100D63758((frame + 0x2D0));
        }
    }
    u32 v37 = At<u32>(a2, 0xD0);
    if (!(v37 != 0x1u)) {
        Fn_710007A420(t1, (frame + 0x5BC));
        Fn_710004A314(t1, (frame + 0x588));
    }
    Fn_7100F32CEC(a2, a1);
}
