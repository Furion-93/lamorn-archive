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

extern u8 G_71001DD25C[] __asm__("g_71001DD25C");
extern u8 G_710085A0C4[] __asm__("g_710085A0C4");
extern u8 G_7100B25868[] __asm__("g_7100B25868");
extern u8 G_7100D188E8[] __asm__("g_7100D188E8");
extern u8 G_7101336540[] __asm__("g_7101336540");
Result Fn_71000EDD58(u64, void*) __asm__("Fn_71000EDD58") NOCAPTURE;
Result Fn_71000EDD60(u64, void*) __asm__("Fn_71000EDD60") NOCAPTURE;
u64 Fn_71000EDD68(u64, void*) __asm__("Fn_71000EDD68");
void Fn_71000EDFE4(u64, void*) __asm__("Fn_71000EDFE4") NOCAPTURE;
Result Fn_71003E6A4C(u64, void*) __asm__("Fn_71003E6A4C") NOCAPTURE;
Result Fn_71008C1F44(u64, void*) __asm__("Fn_71008C1F44") NOCAPTURE;
u64 Fn_FindEntity4EA0D0(u64, void*) __asm__("_Z16FindEntity4EA0D0RK8ParamSetP11EntityWorld");
u64 Fn_FindEntity5DCEB0(u64, void*) __asm__("_Z16FindEntity5DCEB0RK8ParamSetP11EntityWorld");

struct ObjEDB2C {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x10];
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
};

u64 InitEDB2C(ObjEDB2C* self, u8* a1);

// 0x71000EDB2C
u64 InitEDB2C(ObjEDB2C* self, u8* a1) {
    alignas(8) u8 loc8[0x28];
    u64 v0 = self->mUnk20;
    u64 r0 = Fn_FindEntity4EA0D0(v0, a1);
    if (!(r0 == 0)) {
        At<void*>(loc8, 0x0) = self;
        At<void*>(loc8, 0x8) = G_71001DD25C;
        At<u64>(loc8, 0x10) = 0x0;
        At<u64>(loc8, 0x18) = 0x0;
        new ((loc8 + 0x20)) Result(Fn_71008C1F44(r0, (loc8 + 0x0)));
        u64 v1 = At<u64>(loc8, 0x20);
        At<u64>(loc8, 0x20) = 0x0;
        u64 v2 = self->mUnk38;
        if (v2 != v1) {
            self->mUnk38 = v1;  // cold
            if (!(v2 == 0)) {  // cold
                u64 v3 = At<u64>((void*)v2, 0x0);  // cold
                u64 v4 = At<u64>((void*)v3, 0x8);  // cold
                ((void (*)(u64))v4)(v2);  // cold
                u64 v5 = At<u64>(loc8, 0x20);  // cold
                if (!(v5 == 0)) {  // cold
                    At<u64>(loc8, 0x20) = 0x0;  // cold
                    u64 v6 = At<u64>((void*)v5, 0x0);  // cold
                    u64 v7 = At<u64>((void*)v6, 0x8);  // cold
                    ((void (*)(u64))v7)(v5);  // cold
                }
            }
        }
        At<void*>(loc8, 0x0) = self;
        At<void*>(loc8, 0x8) = G_7100D188E8;
        At<u64>(loc8, 0x10) = 0x0;
        At<u64>(loc8, 0x18) = 0x0;
        new ((loc8 + 0x20)) Result(Fn_71003E6A4C(r0, (loc8 + 0x0)));
        u64 v8 = At<u64>(loc8, 0x20);
        At<u64>(loc8, 0x20) = 0x0;
        u64 v9 = self->mUnk40;
        if (v9 != v8) {
            self->mUnk40 = v8;  // cold
            if (!(v9 == 0)) {  // cold
                u64 v10 = At<u64>((void*)v9, 0x0);  // cold
                u64 v11 = At<u64>((void*)v10, 0x8);  // cold
                ((void (*)(u64))v11)(v9);  // cold
                u64 v12 = At<u64>(loc8, 0x20);  // cold
                if (!(v12 == 0)) {  // cold
                    At<u64>(loc8, 0x20) = 0x0;  // cold
                    u64 v13 = At<u64>((void*)v12, 0x0);  // cold
                    u64 v14 = At<u64>((void*)v13, 0x8);  // cold
                    ((void (*)(u64))v14)(v12);  // cold
                }
            }
        }
    }
    u64 v15 = At<u64>(a1, 0x6F0298);
    u64 v16 = At<u64>((void*)v15, 0x8);
    At<void*>(loc8, 0x0) = self;
    At<void*>(loc8, 0x8) = G_7100B25868;
    At<u64>(loc8, 0x10) = 0x0;
    At<u64>(loc8, 0x18) = 0x0;
    u64 v17 = At<u64>((void*)v16, 0x1A0);
    new ((loc8 + 0x20)) Result(Fn_71000EDD58(v17, (loc8 + 0x0)));
    u64 v18 = At<u64>(loc8, 0x20);
    At<u64>(loc8, 0x20) = 0x0;
    u64 v19 = self->mUnk48;
    if (v19 != v18) {
        self->mUnk48 = v18;  // cold
        if (!(v19 == 0)) {  // cold
            u64 v20 = At<u64>((void*)v19, 0x0);  // cold
            u64 v21 = At<u64>((void*)v20, 0x8);  // cold
            ((void (*)(u64))v21)(v19);  // cold
            u64 v22 = At<u64>(loc8, 0x20);  // cold
            if (!(v22 == 0)) {  // cold
                At<u64>(loc8, 0x20) = 0x0;  // cold
                u64 v23 = At<u64>((void*)v22, 0x0);  // cold
                u64 v24 = At<u64>((void*)v23, 0x8);  // cold
                ((void (*)(u64))v24)(v22);  // cold
            }
        }
    }
    At<void*>(loc8, 0x0) = self;
    At<void*>(loc8, 0x8) = G_710085A0C4;
    At<u64>(loc8, 0x10) = 0x0;
    At<u64>(loc8, 0x18) = 0x0;
    new ((loc8 + 0x20)) Result(Fn_71000EDD60(v17, (loc8 + 0x0)));
    u64 v25 = At<u64>(loc8, 0x20);
    At<u64>(loc8, 0x20) = 0x0;
    u64 v26 = self->mUnk50;
    if (v26 != v25) {
        self->mUnk50 = v25;  // warm 1
        if (!(v26 == 0)) {  // warm 1
            u64 v27 = At<u64>((void*)v26, 0x0);  // warm 1
            u64 v28 = At<u64>((void*)v27, 0x8);  // warm 1
            ((void (*)(u64))v28)(v26);  // warm 1
            u64 v29 = At<u64>(loc8, 0x20);  // warm 1
            if (!(v29 == 0)) {  // warm 1
                At<u64>(loc8, 0x20) = 0x0;  // warm 1
                u64 v30 = At<u64>((void*)v29, 0x0);  // warm 1
                u64 v31 = At<u64>((void*)v30, 0x8);  // warm 1
                ((void (*)(u64))v31)(v29);  // warm 1
            }
        }
    }
    At<void*>(loc8, 0x0) = self;
    At<void*>(loc8, 0x8) = G_7101336540;
    At<u64>(loc8, 0x10) = 0x0;
    At<u64>(loc8, 0x18) = 0x0;
    Fn_71000EDFE4(v17, (loc8 + 0x0));
    u64 v32 = self->mUnk20;
    u64 r14 = Fn_FindEntity5DCEB0(v32, a1);
    u64 m33;
    if (r14 == 0) {
        m33 = r14;
    } else {
        u64 r15 = Fn_71000EDD68(r14, a1);
        u64 v33 = At<u64>(a1, 0x6F0298);
        u32 t0 = (u32)(0x1u & ~ (u32)r15);
        u64 v34 = At<u64>((void*)v33, 0x8);
        u64 v35 = At<u64>((void*)v34, 0x1A0);
        At<u32>((void*)v35, 0x1F78) = t0;
        m33 = r15;
    }
    return m33;
}
