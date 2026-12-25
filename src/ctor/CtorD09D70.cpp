// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013C0168[] __asm__("g_71013C0168");
u64 Fn_710004A314(u64, u64) __asm__("Fn_710004A314");
void Fn_710007A420(u64, u64) __asm__("Fn_710007A420");
u64 Fn_71000ADE54(void*, void*, u64, void*, u64) __asm__("Fn_71000ADE54");
void Fn_ViewTransforms_SetView(u64, void*) __asm__("_ZN14ViewTransforms7SetViewERK8Matrix34");

struct ObjD09D70 {
    u8 mData[1];
};

u64 GetD09D70(ObjD09D70* self, u64 a1, u8* a2, u64 a3, u8* a4);

// 0x7100D09D70
u64 GetD09D70(ObjD09D70* self, u64 a1, u8* a2, u64 a3, u8* a4) {
    if ((u64)a4 == 0) {
        return (u64)(u64)self;
    } else {
        u64 v0 = At<u64>(a4, 0x0);
        u64 v1 = At<u64>((void*)v0, 0x10);
        u64 r0 = ((u64 (*)(void*))v1)(a4);
        if ((u32)r0 != 0) {
            if ((u32)r0 != 0x2u) {
                if ((u32)r0 != 0x1u) {
                    return r0;
                } else {
                    u64 v2 = (u64)(s8)At<u8>(a2, 0xC);
                    u64 t0 = (u64)((u64)(u64)((u8*)a2 + 0x10) + (u64)(s64)(s32)(u32)v2 * (u64)(s64)(s32)0x2CCu);
                    u64 t1 = (u64)(t0 + 0x22Cull);
                    Fn_ViewTransforms_SetView(t0, (u8*)a4 + 0x50);
                    u64 v3 = (u64)(s8)At<u8>(a2, 0xC);
                    u64 t2 = (u64)((u64)(u64)((u8*)a2 + 0x10) + (u64)(s64)(s32)(u32)v3 * (u64)(s64)(s32)0x2CCu);
                    Fn_710004A314(t2, (u64)(u64)(u8*)a4 + 0x20);
                    Fn_71000ADE54(self, a2, a3, (u8*)a4 + 0x80, 0x1);
                    u64 v4 = (u64)(s8)At<u8>(a2, 0xC);
                    u64 t3 = (u64)((u64)(u64)((u8*)a2 + 0x10) + (u64)(s64)(s32)(u32)v4 * (u64)(s64)(s32)0x2CCu);
                    return Fn_710004A314(t3, t1);
                }
            } else {
                u64 v5 = (u64)(s8)At<u8>(a2, 0xC);
                u64 t4 = (u64)((u64)(u64)((u8*)a2 + 0x10) + (u64)(s64)(s32)(u32)v5 * (u64)(s64)(s32)0x2CCu);
                u64 t5 = (u64)(t4 + 0x160ull);
                u64 t6 = (u64)(t4 + 0x22Cull);
                Fn_ViewTransforms_SetView(t4, (u8*)a4 + 0x60);
                u64 v6 = (u64)(s8)At<u8>(a2, 0xC);
                u64 t7 = (u64)((u64)(u64)((u8*)a2 + 0x10) + (u64)(s64)(s32)(u32)v6 * (u64)(s64)(s32)0x2CCu);
                Fn_710007A420(t7, (u64)(u64)(u8*)a4 + 0x20);
                u64 v7 = (u64)(s8)At<u8>(a2, 0xC);
                u64 t8 = (u64)((u64)(u64)((u8*)a2 + 0x10) + (u64)(s64)(s32)(u32)v7 * (u64)(s64)(s32)0x2CCu);
                Fn_710004A314(t8, (u64)(u64)G_71013C0168);
                Fn_71000ADE54(self, a2, a3, (u8*)a4 + 0x90, 0x1);
                u64 v8 = (u64)(s8)At<u8>(a2, 0xC);
                u64 t9 = (u64)((u64)(u64)((u8*)a2 + 0x10) + (u64)(s64)(s32)(u32)v8 * (u64)(s64)(s32)0x2CCu);
                Fn_710007A420(t9, t5);
                u64 v9 = (u64)(s8)At<u8>(a2, 0xC);
                u64 t10 = (u64)((u64)(u64)((u8*)a2 + 0x10) + (u64)(s64)(s32)(u32)v9 * (u64)(s64)(s32)0x2CCu);
                return Fn_710004A314(t10, t6);
            }
        } else {
            u64 v10 = (u64)(s8)At<u8>(a2, 0xC);
            u64 t11 = (u64)((u64)(u64)a2 + (u64)(s64)(s32)(u32)v10 * (u64)(s64)(s32)0x2CCu);
            u64 t12 = (u64)(t11 + 0x10ull);
            Fn_ViewTransforms_SetView(t12, (u8*)a4 + 0x20);
            return Fn_71000ADE54(self, a2, a3, (u8*)a4 + 0x50, 0x1);
        }
    }
}
