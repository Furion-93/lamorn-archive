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

extern u8 G_7100B5A0B8[] __asm__("g_7100B5A0B8");
extern u8 G_7100CB4AD8[] __asm__("g_7100CB4AD8");
extern u8 G_7101216898[] __asm__("g_7101216898");
extern u8 G_71012168A0[] __asm__("g_71012168A0");
extern u8 G_71012168A8[] __asm__("g_71012168A8");
extern u8 G_71012168C4[] __asm__("g_71012168C4");
extern u8 G_71012168FC[] __asm__("g_71012168FC");
void Fn_71001C2404(void*, void*) __asm__("Fn_71001C2404");
void Fn_71003AFF20(u64, void*) __asm__("Fn_71003AFF20");
Result Fn_71003E6A4C(u64, void*) __asm__("Fn_71003E6A4C");
Result Fn_71006C5CEC(u64, void*) __asm__("Fn_71006C5CEC");
Result Fn_7100A85DDC(u64, void*) __asm__("Fn_7100A85DDC");
Result Fn_7100A85DE4(u64, void*) __asm__("Fn_7100A85DE4");
void Fn_7100A85DEC(u64, void*, u32) __asm__("Fn_7100A85DEC");
u64 Fn_CallbackHolder3B00CC_AddCallback(u64, void*) __asm__("_ZN20CallbackHolder3B00CC11AddCallbackERK14InlineCallback");
u64 Fn_FindEntity4758B0(u64, u64) __asm__("_Z16FindEntity4758B0RK8ParamSetP11EntityWorld");
u64 Fn_FindEntity4EA0D0(u64, u64) __asm__("_Z16FindEntity4EA0D0RK8ParamSetP11EntityWorld");
u64 Fn_FindEntity4EA1F0(u64, u64) __asm__("_Z16FindEntity4EA1F0RK8ParamSetP11EntityWorld");

struct ObjA85B58 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x20];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x30];
    u64 mUnk80;  // 0x80
    u64 mUnk88;  // 0x88
    u64 mUnk90;  // 0x90
    u64 mUnk98;  // 0x98
};

u64 InitA85B58(ObjA85B58* self, u64 a1);

// 0x7100A85B58
u64 InitA85B58(ObjA85B58* self, u64 a1) {
    alignas(8) u8 loc38[0x18];
    alignas(16) u8 loc0[0x38];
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
        ((void (*)(u64, void*, u32))v5)(v2, (u8*)self + 0x40, (u64)t1);
    }
    u64 v6 = self->mUnk20;
    u64 r2 = Fn_FindEntity4EA0D0(v6, a1);
    if (!(r2 == 0)) {
        At<void*>(loc0, 0x0) = self;
        At<void*>(loc0, 0x8) = G_7100CB4AD8;
        At<u64>(loc0, 0x10) = 0x0;
        At<u64>(loc0, 0x18) = 0x0;
        new ((loc38 + 0x0)) Result(Fn_71003E6A4C(r2, (loc0 + 0x0)));
        u64 v7 = At<u64>(loc38, 0x0);
        At<u64>(loc38, 0x0) = 0x0;
        u64 v8 = self->mUnk80;
        if (v8 != v7) {
            self->mUnk80 = v7;  // cold
            if (!(v8 == 0)) {  // cold
                u64 v9 = At<u64>((void*)v8, 0x0);  // cold
                u64 v10 = At<u64>((void*)v9, 0x8);  // cold
                ((void (*)(u64))v10)(v8);  // cold
                u64 v11 = At<u64>(loc38, 0x0);  // cold
                if (!(v11 == 0)) {  // cold
                    At<u64>(loc38, 0x0) = 0x0;  // cold
                    u64 v12 = At<u64>((void*)v11, 0x0);  // cold
                    u64 v13 = At<u64>((void*)v12, 0x8);  // cold
                    ((void (*)(u64))v13)(v11);  // cold
                }
            }
        }
    }
    u64 v14 = self->mUnk20;
    u64 r6 = Fn_FindEntity4EA1F0(v14, a1);
    if (!(r6 == 0)) {
        At<void*>(loc0, 0x0) = self;
        At<void*>(loc0, 0x8) = G_7100B5A0B8;
        At<u64>(loc0, 0x10) = 0x0;
        At<u64>(loc0, 0x18) = 0x0;
        new ((loc38 + 0x0)) Result(Fn_7100A85DDC(r6, (loc0 + 0x0)));
        u64 v15 = At<u64>(loc38, 0x0);
        At<u64>(loc38, 0x0) = 0x0;
        u64 v16 = self->mUnk88;
        if (v16 != v15) {
            self->mUnk88 = v15;  // cold
            if (!(v16 == 0)) {  // cold
                u64 v17 = At<u64>((void*)v16, 0x0);  // cold
                u64 v18 = At<u64>((void*)v17, 0x8);  // cold
                ((void (*)(u64))v18)(v16);  // cold
                u64 v19 = At<u64>(loc38, 0x0);  // cold
                if (!(v19 == 0)) {  // cold
                    At<u64>(loc38, 0x0) = 0x0;  // cold
                    u64 v20 = At<u64>((void*)v19, 0x0);  // cold
                    u64 v21 = At<u64>((void*)v20, 0x8);  // cold
                    ((void (*)(u64))v21)(v19);  // cold
                }
            }
        }
        At<u64>(loc0, 0x10) = 0x0;
        At<void*>(loc0, 0x0) = self;
        At<void*>(loc0, 0x8) = G_71012168A8;
        At<u64>(loc0, 0x18) = 0x0;
        new ((loc38 + 0x0)) Result(Fn_7100A85DE4(r6, (loc0 + 0x0)));
        u64 v22 = At<u64>(loc38, 0x0);
        At<u64>(loc38, 0x0) = 0x0;
        u64 v23 = self->mUnk90;
        if (v23 != v22) {
            self->mUnk90 = v22;  // cold
            if (!(v23 == 0)) {  // cold
                u64 v24 = At<u64>((void*)v23, 0x0);  // cold
                u64 v25 = At<u64>((void*)v24, 0x8);  // cold
                ((void (*)(u64))v25)(v23);  // cold
                u64 v26 = At<u64>(loc38, 0x0);  // cold
                if (!(v26 == 0)) {  // cold
                    At<u64>(loc38, 0x0) = 0x0;  // cold
                    u64 v27 = At<u64>((void*)v26, 0x0);  // cold
                    u64 v28 = At<u64>((void*)v27, 0x8);  // cold
                    ((void (*)(u64))v28)(v26);  // cold
                }
            }
        }
        At<void*>(loc0, 0x0) = self;
        At<void*>(loc0, 0x8) = G_71012168C4;
        At<u64>(loc0, 0x10) = 0x0;
        At<u64>(loc0, 0x18) = 0x0;
        new ((loc38 + 0x0)) Result(Fn_71006C5CEC(r6, (loc0 + 0x0)));
        u64 v29 = At<u64>(loc38, 0x0);
        At<u64>(loc38, 0x0) = 0x0;
        u64 v30 = self->mUnk98;
        if (v30 != v29) {
            self->mUnk98 = v29;  // cold
            if (!(v30 == 0)) {  // cold
                u64 v31 = At<u64>((void*)v30, 0x0);  // cold
                u64 v32 = At<u64>((void*)v31, 0x8);  // cold
                ((void (*)(u64))v32)(v30);  // cold
                u64 v33 = At<u64>(loc38, 0x0);  // cold
                if (!(v33 == 0)) {  // cold
                    At<u64>(loc38, 0x0) = 0x0;  // cold
                    u64 v34 = At<u64>((void*)v33, 0x0);  // cold
                    u64 v35 = At<u64>((void*)v34, 0x8);  // cold
                    ((void (*)(u64))v35)(v33);  // cold
                }
            }
        }
        At<void*>(loc0, 0x0) = self;
        At<void*>(loc0, 0x8) = G_71012168FC;
        At<u64>(loc0, 0x10) = 0x0;
        At<u64>(loc0, 0x18) = 0x0;
        Fn_7100A85DEC(r6, (loc0 + 0x0), 0x0);
    }
    u64 v36 = self->mUnk20;
    u64 r17 = Fn_FindEntity4758B0(v36, a1);
    u64 m42;
    if (r17 == 0) {
        m42 = r17;
    } else {
        At<void*>(loc0, 0x0) = self;
        At<void*>(loc0, 0x8) = G_7101216898;
        At<u64>(loc0, 0x10) = 0x0;
        At<u64>(loc0, 0x18) = 0x0;
        Fn_71003AFF20(r17, (loc0 + 0x0));
        At<void*>(loc0, 0x0) = self;
        At<void*>(loc0, 0x8) = G_71012168A0;
        At<u64>(loc0, 0x10) = 0x0;
        At<u64>(loc0, 0x18) = 0x0;
        u64 r19 = Fn_CallbackHolder3B00CC_AddCallback(r17, (loc0 + 0x0));
        m42 = r19;
    }
    return m42;
}
