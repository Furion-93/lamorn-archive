// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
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

extern u8 G_710054FE64[] __asm__("g_710054FE64");
extern u8 G_7100CC4D78[] __asm__("g_7100CC4D78");
extern u8 G_7101234E68[] __asm__("g_7101234E68");
extern u8 G_7101234EC4[] __asm__("g_7101234EC4");
extern u8 G_7101234F14[] __asm__("g_7101234F14");
void Fn_71001C2404(void*, void*) __asm__("Fn_71001C2404");
void Fn_71003AFF20(u64, void*) __asm__("Fn_71003AFF20") NOCAPTURE;
Result Fn_71003E6A4C(u64, void*) __asm__("Fn_71003E6A4C") NOCAPTURE;
u64 Fn_710040DB28(u64) __asm__("Fn_710040DB28");
Result Fn_710040DFB0(u64, void*) __asm__("Fn_710040DFB0") NOCAPTURE;
void Fn_71008A3E60(u64, u64, void*) __asm__("Fn_71008A3E60") NOCAPTURE;
u64 Fn_CallbackHolder3B00CC_AddCallback(u64, void*) __asm__("_ZN20CallbackHolder3B00CC11AddCallbackERK14InlineCallback") NOCAPTURE;
u64 Fn_FindEntity4758B0(u64, u64) __asm__("_Z16FindEntity4758B0RK8ParamSetP11EntityWorld");
u64 Fn_FindEntity4EA0D0(u64, u64) __asm__("_Z16FindEntity4EA0D0RK8ParamSetP11EntityWorld");
u64 Fn_LookupName632F00(u64, void*, u64) __asm__("_Z16LookupName632F00P11Owner632F00PK6Stringi");

struct ObjCC4B74 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x10];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x30];
    u64 mUnk80;  // 0x80
    u8 mPad88[0x8];
    u64 mUnk90;  // 0x90
    u32 mUnk98;  // 0x98
};

u64 InitCC4B74(ObjCC4B74* self, u64 a1);

// 0x7100CC4B74
u64 InitCC4B74(ObjCC4B74* self, u64 a1) {
    alignas(8) u8 loc8[0x28];
    u64 v0 = self->mUnk20;
    u64 v1 = At<u64>((void*)v0, 0x90);
    Fn_71001C2404((u8*)v1 + 0x2C0, (u8*)self + 0x40);
    u64 v2 = self->mUnk48;
    if (!(v2 == 0)) {
        u32 v3 = (u32)self->mUnk1C;
        u32 t0 = (u32)(v3 & 0xF8u);
        u64 v4 = At<u64>((void*)v2, 0x0);
        u32 t1 = (u32)((t0 == 0xD8u) ? 1 : 0);
        u64 v5 = At<u64>((void*)v4, 0x10);
        ((void (*)(u64, void*, u64))v5)(v2, (u8*)self + 0x40, (u64)t1);
    }
    u64 v6 = self->mUnk20;
    u64 r2 = Fn_FindEntity4EA0D0(v6, a1);
    if (!(r2 == 0)) {
        At<void*>(loc8, 0x0) = self;
        At<void*>(loc8, 0x8) = G_7100CC4D78;
        At<u64>(loc8, 0x10) = 0x0;
        At<u64>(loc8, 0x18) = 0x0;
        new ((loc8 + 0x20)) Result(Fn_71003E6A4C(r2, (loc8 + 0x0)));
        u64 v7 = At<u64>(loc8, 0x20);
        At<u64>(loc8, 0x20) = 0x0;
        u64 v8 = self->mUnk80;
        if (v8 != v7) {
            self->mUnk80 = v7;
            if (!(v8 == 0)) {
                u64 v9 = At<u64>((void*)v8, 0x0);
                u64 v10 = At<u64>((void*)v9, 0x8);
                ((void (*)(u64))v10)(v8);
                u64 v11 = At<u64>(loc8, 0x20);
                if (!(v11 == 0)) {
                    At<u64>(loc8, 0x20) = 0x0;
                    u64 v12 = At<u64>((void*)v11, 0x0);
                    u64 v13 = At<u64>((void*)v12, 0x8);
                    ((void (*)(u64))v13)(v11);
                }
            }
        }
        At<void*>(loc8, 0x0) = self;
        At<void*>(loc8, 0x8) = G_710054FE64;
        At<u64>(loc8, 0x10) = 0x0;
        At<u64>(loc8, 0x18) = 0x0;
        Fn_71008A3E60(r2, 0xA4662DEC, (loc8 + 0x0));
        At<void*>(loc8, 0x0) = self;
        At<void*>(loc8, 0x8) = G_710054FE64;
        At<u64>(loc8, 0x10) = 0x0;
        At<u64>(loc8, 0x18) = 0x0;
        Fn_71008A3E60(r2, 0x5A921096, (loc8 + 0x0));
        u64 v14 = self->mUnk30;
        u64 v15 = At<u64>((void*)v14, 0x1B8);
        if (!(v15 == 0)) {
            u64 v16 = At<u64>((void*)r2, 0x208);
            u64 v17 = At<u64>((void*)v16, 0x0);
            u64 v18 = At<u64>((void*)v17, 0x8);
            u64 r8 = Fn_LookupName632F00(v18, (u8*)v14 + 0x1A8, 0x3);
            self->mUnk98 = (u32)r8;
            if (!((u32)((u32)r8 + 0x1u) == 0)) {
                u64 r9 = Fn_710040DB28(r2);
                At<void*>(loc8, 0x0) = self;
                At<void*>(loc8, 0x8) = G_7101234E68;
                At<u64>(loc8, 0x10) = 0x0;
                At<u64>(loc8, 0x18) = 0x0;
                new ((loc8 + 0x20)) Result(Fn_710040DFB0(r9, (loc8 + 0x0)));
                u64 v19 = At<u64>(loc8, 0x20);
                At<u64>(loc8, 0x20) = 0x0;
                u64 v20 = self->mUnk90;
                if (v20 != v19) {
                    self->mUnk90 = v19;
                    if (!(v20 == 0)) {
                        u64 v21 = At<u64>((void*)v20, 0x0);
                        u64 v22 = At<u64>((void*)v21, 0x8);
                        ((void (*)(u64))v22)(v20);
                        u64 v23 = At<u64>(loc8, 0x20);
                        if (!(v23 == 0)) {
                            At<u64>(loc8, 0x20) = 0x0;
                            u64 v24 = At<u64>((void*)v23, 0x0);
                            u64 v25 = At<u64>((void*)v24, 0x8);
                            ((void (*)(u64))v25)(v23);
                        }
                    }
                }
            }
        }
    }
    u64 v26 = self->mUnk20;
    u64 r13 = Fn_FindEntity4758B0(v26, a1);
    u64 m21;
    if (r13 == 0) {
        m21 = r13;
    } else {
        At<void*>(loc8, 0x0) = self;
        At<void*>(loc8, 0x8) = G_7101234EC4;
        At<u64>(loc8, 0x10) = 0x0;
        At<u64>(loc8, 0x18) = 0x0;
        Fn_71003AFF20(r13, (loc8 + 0x0));
        At<void*>(loc8, 0x0) = self;
        At<void*>(loc8, 0x8) = G_7101234F14;
        At<u64>(loc8, 0x10) = 0x0;
        At<u64>(loc8, 0x18) = 0x0;
        u64 r15 = Fn_CallbackHolder3B00CC_AddCallback(r13, (loc8 + 0x0));
        m21 = r15;
    }
    return m21;
}
