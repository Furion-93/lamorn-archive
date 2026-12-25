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

extern u8 G_710011BAB8[] __asm__("g_710011BAB8");
extern u8 G_7100CAAB2C[] __asm__("g_7100CAAB2C");
extern u8 G_7100CAAFD8[] __asm__("g_7100CAAFD8");
extern u8 G_7100CAB178[] __asm__("g_7100CAB178");
extern u8 G_7101200738[] __asm__("g_7101200738");
extern u8 G_71012007EC[] __asm__("g_71012007EC");
extern u32 G_71019DEC74 __asm__("g_71019DEC74");
extern u32 G_71019DEC78 __asm__("g_71019DEC78");
Result Fn_7100362E00(void*, u64) __asm__("Fn_7100362E00") NOCAPTURE;
Result Fn_71003E6A4C(u64, void*) __asm__("Fn_71003E6A4C") NOCAPTURE;
Result Fn_7100619D7C(u64, void*) __asm__("Fn_7100619D7C") NOCAPTURE;
Result Fn_710074EA38(void*, void*) __asm__("Fn_710074EA38") NOCAPTURE;
u64 Fn_710074EB60(void*, void*, u64) __asm__("Fn_710074EB60");
void Fn_710074EC6C(u64, void*) __asm__("Fn_710074EC6C") NOCAPTURE;
Result Fn_7100753378(u64, void*) __asm__("Fn_7100753378") NOCAPTURE;
void Fn_71008A3E60(u64, u64, void*) __asm__("Fn_71008A3E60") NOCAPTURE;
u64 Fn_FindEntity4EA0D0(u64, void*) __asm__("_Z16FindEntity4EA0D0RK8ParamSetP11EntityWorld");
void Fn_Free(u64) __asm__("_Z4FreePv");

struct Obj74E73C {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x50];
    u64 mUnk88;  // 0x88
    u64 mUnk90;  // 0x90
    u64 mUnk98;  // 0x98
    u64 mUnkA0;  // 0xA0
    u8 mPadA8[0x10];
    u64 mUnkB8;  // 0xB8
};

u64 Init74E73C(Obj74E73C* self, u8* a1);

// 0x710074E73C
u64 Init74E73C(Obj74E73C* self, u8* a1) {
    alignas(16) u8 frame[0x310];
    u64 v0 = At<u64>(a1, 0x30);
    At<void*>(frame, 0x20) = self;
    At<void*>(frame, 0x28) = G_710011BAB8;
    At<u64>(frame, 0x30) = 0x0;
    At<u64>(frame, 0x38) = 0x0;
    new ((frame + 0x2E8)) Result(Fn_710074EA38((u8*)v0 + 0x48, (frame + 0x20)));
    u64 v1 = At<u64>(frame, 0x2E8);
    At<u64>(frame, 0x2E8) = 0x0;
    u64 v2 = self->mUnkA0;
    if ((u8*)v2 != (u8*)v1) {
        self->mUnkA0 = v1;
        if (!(v2 == 0)) {
            u64 v3 = At<u64>((void*)v2, 0x0);
            u64 v4 = At<u64>((void*)v3, 0x8);
            ((void (*)(u64))v4)(v2);
            u64 v5 = At<u64>(frame, 0x2E8);
            if (!(v5 == 0)) {
                At<u64>(frame, 0x2E8) = 0x0;
                u64 v6 = At<u64>((void*)v5, 0x0);
                u64 v7 = At<u64>((void*)v6, 0x8);
                ((void (*)(u64))v7)(v5);
            }
        }
    }
    u64 v8 = self->mUnk20;
    u64 r3 = Fn_FindEntity4EA0D0(v8, a1);
    if (r3 != 0) {
        At<void*>(frame, 0x20) = self;
        At<void*>(frame, 0x28) = G_7100CAAB2C;
        At<u64>(frame, 0x30) = 0x0;
        At<u64>(frame, 0x38) = 0x0;
        new ((frame + 0x2E8)) Result(Fn_71003E6A4C(r3, (frame + 0x20)));
        u64 v9 = At<u64>(frame, 0x2E8);
        At<u64>(frame, 0x2E8) = 0x0;
        u64 v10 = self->mUnk88;
        if ((u8*)v10 != (u8*)v9) {
            self->mUnk88 = v9;
            if (!(v10 == 0)) {
                u64 v11 = At<u64>((void*)v10, 0x0);
                u64 v12 = At<u64>((void*)v11, 0x8);
                ((void (*)(u64))v12)(v10);
                u64 v13 = At<u64>(frame, 0x2E8);
                if (!(v13 == 0)) {
                    At<u64>(frame, 0x2E8) = 0x0;
                    u64 v14 = At<u64>((void*)v13, 0x0);
                    u64 v15 = At<u64>((void*)v14, 0x8);
                    ((void (*)(u64))v15)(v13);
                }
            }
        }
        At<void*>(frame, 0x20) = self;
        At<void*>(frame, 0x28) = G_7101200738;
        At<u64>(frame, 0x30) = 0x0;
        At<u64>(frame, 0x38) = 0x0;
        Fn_71008A3E60(r3, 0xB3DF81F8, (frame + 0x20));
        At<void*>(frame, 0x20) = self;
        At<void*>(frame, 0x28) = G_7101200738;
        At<u64>(frame, 0x30) = 0x0;
        At<u64>(frame, 0x38) = 0x0;
        Fn_71008A3E60(r3, 0xFD7A8B5F, (frame + 0x20));
    }
    u32 v16 = G_71019DEC74;
    u64 r9 = Fn_710074EB60(self, (u8*)a1 + 0x38, (u64)v16);
    if (r9 != 0) {
        At<void*>(frame, 0x20) = self;
        At<void*>(frame, 0x28) = G_7100CAAFD8;
        At<u64>(frame, 0x30) = 0x0;
        At<u64>(frame, 0x38) = 0x0;
        new ((frame + 0x2E8)) Result(Fn_7100619D7C(r9, (frame + 0x20)));
        u64 v17 = At<u64>(frame, 0x2E8);
        At<u64>(frame, 0x2E8) = 0x0;
        u64 v18 = self->mUnk90;
        if (!((u8*)v18 == (u8*)v17)) {
            self->mUnk90 = v17;
            if (!(v18 == 0)) {
                u64 v19 = At<u64>((void*)v18, 0x0);
                u64 v20 = At<u64>((void*)v19, 0x8);
                ((void (*)(u64))v20)(v18);
                u64 v21 = At<u64>(frame, 0x2E8);
                if (!(v21 == 0)) {
                    At<u64>(frame, 0x2E8) = 0x0;
                    u64 v22 = At<u64>((void*)v21, 0x0);
                    u64 v23 = At<u64>((void*)v22, 0x8);
                    ((void (*)(u64))v23)(v21);
                }
            }
        }
    }
    u32 v24 = G_71019DEC78;
    u64 r13 = Fn_710074EB60(self, (u8*)a1 + 0x38, (u64)v24);
    if (r13 != 0) {
        At<void*>(frame, 0x20) = self;
        At<void*>(frame, 0x28) = G_7100CAB178;
        At<u64>(frame, 0x30) = 0x0;
        At<u64>(frame, 0x38) = 0x0;
        new ((frame + 0x2E8)) Result(Fn_7100619D7C(r13, (frame + 0x20)));
        u64 v25 = At<u64>(frame, 0x2E8);
        At<u64>(frame, 0x2E8) = 0x0;
        u64 v26 = self->mUnk98;
        if (!((u8*)v26 == (u8*)v25)) {
            self->mUnk98 = v25;
            if (!(v26 == 0)) {
                u64 v27 = At<u64>((void*)v26, 0x0);
                u64 v28 = At<u64>((void*)v27, 0x8);
                ((void (*)(u64))v28)(v26);
                u64 v29 = At<u64>(frame, 0x2E8);
                if (!(v29 == 0)) {
                    At<u64>(frame, 0x2E8) = 0x0;
                    u64 v30 = At<u64>((void*)v29, 0x0);
                    u64 v31 = At<u64>((void*)v30, 0x8);
                    ((void (*)(u64))v31)(v29);
                }
            }
        }
    }
    u64 v32 = self->mUnk30;
    u64 v33 = self->mUnk20;
    new ((frame + 0x20)) Result(Fn_7100362E00((u8*)v32 + 0xC, v33));
    u64 t0 = (u64)((u64)(u64)self + 0x1EB0ull);
    Fn_710074EC6C(t0, (frame + 0x20));
    u32 v34 = (u32)At<u8>(frame, 0x2C8);
    if (!(v34 == 0)) {
        u64 v35 = At<u64>(frame, 0x2B8);
        Fn_Free(v35);
    }
    u64 v36 = At<u64>(a1, 0x10);
    u64 v37 = At<u64>((void*)v36, 0x8);
    u64 t1 = (u64)((u8*)v37) + 0x7F5D0ull;
    u64 v38 = At<u64>((void*)t1, 0x0);
    u64 v39 = At<u64>((void*)v38, 0x1A0);
    u64 m38;
    if (v39 == 0) {
        m38 = v39;
    } else {
        At<void*>(frame, 0x0) = self;
        At<void*>(frame, 0x8) = G_71012007EC;
        At<u64>(frame, 0x10) = 0x0;
        At<u64>(frame, 0x18) = 0x0;
        new ((frame + 0x20)) Result(Fn_7100753378(v39, (frame + 0x0)));
        u64 v40 = At<u64>(frame, 0x20);
        At<u64>(frame, 0x20) = 0x0;
        u64 v41 = self->mUnkB8;
        u64 m36;
        if ((u8*)v41 != (u8*)v40) {
            self->mUnkB8 = v40;
            u64 m34;
            if (v41 == 0) {
                m34 = v41;
            } else {
                u64 v42 = At<u64>((void*)v41, 0x0);
                u64 v43 = At<u64>((void*)v42, 0x8);
                ((void (*)(u64))v43)(v41);
                u64 v44 = At<u64>(frame, 0x20);
                u64 m32;
                if (v44 == 0) {
                    m32 = v44;
                } else {
                    At<u64>(frame, 0x20) = 0x0;
                    u64 v45 = At<u64>((void*)v44, 0x0);
                    u64 v46 = At<u64>((void*)v45, 0x8);
                    u64 r22 = ((u64 (*)(u64))v46)(v44);
                    m32 = r22;
                }
                m34 = m32;
            }
            m36 = m34;
        } else {
            m36 = v41;
        }
        m38 = m36;
    }
    return m38;
}
