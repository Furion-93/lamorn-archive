// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Elem10 {
    u8 mData[0x10];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7100361328[] __asm__("g_7100361328");
extern u8 G_7100711390[] __asm__("g_7100711390");
extern u8 G_71009AD268[] __asm__("g_71009AD268");
extern u8 G_710130F854[] __asm__("g_710130F854");
extern u8 G_710130F88C[] __asm__("g_710130F88C");
extern u8 G_710130FA54[] __asm__("g_710130FA54");
extern u8 G_710130FD70[] __asm__("g_710130FD70");
extern u8 G_710130FDE0[] __asm__("g_710130FDE0");
void Fn_71006393AC(u64, void*) __asm__("Fn_71006393AC");
u64 Fn_7100B16680(u64, void*) __asm__("Fn_7100B16680");
void Fn_7100B166B0(u64, void*) __asm__("Fn_7100B166B0");
void Fn_7100B166E8(u64, void*) __asm__("Fn_7100B166E8");
u64 Fn_7100B16758(u64, void*) __asm__("Fn_7100B16758");
void Fn_CallbackHolder49D7D8_AddCallback(u64, void*) __asm__("_ZN20CallbackHolder49D7D811AddCallbackERK14InlineCallback");
void Fn_CallbackHolder49D980_AddCallback(u64, void*) __asm__("_ZN20CallbackHolder49D98011AddCallbackERK14InlineCallback");
void Fn_CallbackHolder6F928C_AddCallback(u64, void*) __asm__("_ZN20CallbackHolder6F928C11AddCallbackERK14InlineCallback");
u64 Fn_FindEntity6F91A8(u64, void*) __asm__("_Z16FindEntity6F91A8RK8ParamSetP11EntityWorld");

struct ObjB164C0 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x98];
    u32 mUnkC0;  // 0xC0
    u32 mUnkC4;  // 0xC4
    u8 mPadC8[0x8];
    u32 mUnkD0;  // 0xD0
};

u64 InitB164C0(ObjB164C0* self, u8* a1);

// 0x7100B164C0
u64 InitB164C0(ObjB164C0* self, u8* a1) {
    alignas(8) u8 loc0[0x20];
    u32 v0 = self->mUnkC0;
    u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
    u64 t2 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t0];
    u64 v1 = At<u64>((void*)t2, 0x0);
    u64 v2 = At<u64>((void*)v1, 0x0);
    u64 v3 = At<u64>((void*)v2, 0x10);
    ((void (*)(u64))v3)(v1);
    At<void*>(loc0, 0x0) = self;
    At<void*>(loc0, 0x8) = G_7100361328;
    At<u64>(loc0, 0x10) = 0x0;
    At<u64>(loc0, 0x18) = 0x0;
    Fn_CallbackHolder49D7D8_AddCallback(v1, (loc0 + 0x0));
    At<void*>(loc0, 0x0) = self;
    At<void*>(loc0, 0x8) = G_710130F854;
    At<u64>(loc0, 0x10) = 0x0;
    At<u64>(loc0, 0x18) = 0x0;
    Fn_CallbackHolder49D980_AddCallback(v1, (loc0 + 0x0));
    At<void*>(loc0, 0x0) = self;
    At<void*>(loc0, 0x8) = G_710130F88C;
    At<u64>(loc0, 0x10) = 0x0;
    At<u64>(loc0, 0x18) = 0x0;
    Fn_7100B166B0(v1, (loc0 + 0x0));
    u32 v4 = self->mUnkC4;
    u64 t3 = (u64)((u64)v4 & 0x1FFFFull);
    u64 t5 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t3];
    u64 v5 = At<u64>((void*)t5, 0x0);
    u64 v6 = At<u64>((void*)v5, 0x0);
    u64 v7 = At<u64>((void*)v6, 0x10);
    ((void (*)(u64))v7)(v5);
    At<void*>(loc0, 0x0) = self;
    At<void*>(loc0, 0x8) = G_710130FA54;
    At<u64>(loc0, 0x10) = 0x0;
    At<u64>(loc0, 0x18) = 0x0;
    Fn_71006393AC(v5, (loc0 + 0x0));
    u64 v8 = self->mUnk20;
    u64 r6 = Fn_FindEntity6F91A8(v8, a1);
    u64 m0;
    if (r6 == 0) {
        m0 = r6;
    } else {
        At<void*>(loc0, 0x0) = self;
        At<void*>(loc0, 0x8) = G_71009AD268;
        At<u64>(loc0, 0x10) = 0x0;
        At<u64>(loc0, 0x18) = 0x0;
        Fn_7100B166E8(r6, (loc0 + 0x0));
        At<void*>(loc0, 0x0) = self;
        At<void*>(loc0, 0x8) = G_7100711390;
        At<u64>(loc0, 0x10) = 0x0;
        At<u64>(loc0, 0x18) = 0x0;
        Fn_CallbackHolder6F928C_AddCallback(r6, (loc0 + 0x0));
        At<void*>(loc0, 0x0) = self;
        At<void*>(loc0, 0x8) = G_710130FD70;
        At<u64>(loc0, 0x10) = 0x0;
        At<u64>(loc0, 0x18) = 0x0;
        u64 r9 = Fn_7100B16758(r6, (loc0 + 0x0));
        m0 = r9;
    }
    u32 v9 = self->mUnkD0;
    u64 m6;
    if ((u32)(v9 + 0x1u) == 0) {
        m6 = m0;
    } else {
        u64 t6 = (u64)((u64)v9 & 0x1FFFFull);
        u64 t8 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t6];
        u64 v10 = At<u64>((void*)t8, 0x0);
        u64 m5;
        if (v10 == 0) {
            m5 = m0;
        } else {
            u32 v11 = At<u32>((void*)v10, 0x18);
            u64 m4;
            if (v11 != v9) {
                m4 = m0;
            } else {
                u32 v12 = (u32)At<u8>((void*)v10, 0x1C);
                u32 t9 = (u32)(v12 & 0x6u);
                u64 m3;
                if (t9 != 0x2u) {
                    m3 = m0;
                } else {
                    u64 v13 = At<u64>((void*)v10, 0x0);
                    u64 v14 = At<u64>((void*)v13, 0x10);
                    u64 r10 = ((u64 (*)(u64))v14)(v10);
                    u64 m2;
                    if ((u32)r10 != 0xA45DBE95u) {
                        m2 = r10;
                    } else {
                        At<void*>(loc0, 0x0) = self;
                        At<void*>(loc0, 0x8) = G_710130FDE0;
                        At<u64>(loc0, 0x10) = 0x0;
                        At<u64>(loc0, 0x18) = 0x0;
                        u64 r11 = Fn_7100B16680(v10, (loc0 + 0x0));
                        m2 = r11;
                    }
                    m3 = m2;
                }
                m4 = m3;
            }
            m5 = m4;
        }
        m6 = m5;
    }
    return m6;
}
