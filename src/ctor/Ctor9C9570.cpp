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

extern u8 G_71007FCA6C[] __asm__("g_71007FCA6C");
extern u8 G_7100CCAC0C[] __asm__("g_7100CCAC0C");
extern u8 G_7100CCAC5C[] __asm__("g_7100CCAC5C");
extern u8 G_7100CCAF80[] __asm__("g_7100CCAF80");
extern u32 G_7101A04C9C __asm__("g_7101A04C9C");
Result Fn_71003E6A4C(u64, void*) __asm__("Fn_71003E6A4C") NOCAPTURE;
Result Fn_7100619D7C(u64, void*) __asm__("Fn_7100619D7C") NOCAPTURE;
u64 Fn_710074EB60(void*, void*, u64) __asm__("Fn_710074EB60");
u64 Fn_71009C9750(u64, void*) __asm__("Fn_71009C9750");
Result Fn_71009C975C(void*, void*) __asm__("Fn_71009C975C") NOCAPTURE;
u64 Fn_FindEntity4EA0D0(u64, void*) __asm__("_Z16FindEntity4EA0D0RK8ParamSetP11EntityWorld");
u64 Fn_FindTypedEntity7DF2C8(u64, void*) __asm__("_Z21FindTypedEntity7DF2C8RK8ParamSetP11EntityWorld");
Result Fn_LinkOwner881FE0_Append(u64, void*) __asm__("_ZN15LinkOwner881FE06AppendEPK8LinkItem") NOCAPTURE;

struct Obj9C9570 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x10];
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
};

u64 Init9C9570(Obj9C9570* self, u8* a1);

// 0x71009C9570
u64 Init9C9570(Obj9C9570* self, u8* a1) {
    alignas(16) u8 frame[0x50];
    u64 v0 = self->mUnk20;
    u64 r0 = Fn_FindEntity4EA0D0(v0, a1);
    if (!(r0 == 0)) {
        At<void*>(frame, 0x0) = self;
        At<void*>(frame, 0x8) = G_7100CCAC0C;
        At<u64>(frame, 0x10) = 0x0;
        At<u64>(frame, 0x18) = 0x0;
        new ((frame + 0x38)) Result(Fn_71003E6A4C(r0, (frame + 0x0)));
        u64 v1 = At<u64>(frame, 0x38);
        At<u64>(frame, 0x38) = 0x0;
        u64 v2 = self->mUnk38;
        if ((u8*)v2 != (u8*)v1) {
            self->mUnk38 = v1;
            if (!(v2 == 0)) {
                u64 v3 = At<u64>((void*)v2, 0x0);
                u64 v4 = At<u64>((void*)v3, 0x8);
                ((void (*)(u64))v4)(v2);
                u64 v5 = At<u64>(frame, 0x38);
                if (!(v5 == 0)) {
                    At<u64>(frame, 0x38) = 0x0;
                    u64 v6 = At<u64>((void*)v5, 0x0);
                    u64 v7 = At<u64>((void*)v6, 0x8);
                    ((void (*)(u64))v7)(v5);
                }
            }
        }
    }
    u32 v8 = G_7101A04C9C;
    u64 r4 = Fn_710074EB60(self, (u8*)a1 + 0x38, (u64)v8);
    if (!(r4 == 0)) {
        At<void*>(frame, 0x0) = self;
        At<void*>(frame, 0x8) = G_7100CCAC5C;
        At<u64>(frame, 0x10) = 0x0;
        At<u64>(frame, 0x18) = 0x0;
        new ((frame + 0x38)) Result(Fn_7100619D7C(r4, (frame + 0x0)));
        u64 v9 = At<u64>(frame, 0x38);
        At<u64>(frame, 0x38) = 0x0;
        u64 v10 = self->mUnk40;
        if ((u8*)v10 != (u8*)v9) {
            self->mUnk40 = v9;
            if (!(v10 == 0)) {
                u64 v11 = At<u64>((void*)v10, 0x0);
                u64 v12 = At<u64>((void*)v11, 0x8);
                ((void (*)(u64))v12)(v10);
                u64 v13 = At<u64>(frame, 0x38);
                if (!(v13 == 0)) {
                    At<u64>(frame, 0x38) = 0x0;
                    u64 v14 = At<u64>((void*)v13, 0x0);
                    u64 v15 = At<u64>((void*)v14, 0x8);
                    ((void (*)(u64))v15)(v13);
                }
            }
        }
    }
    u64 v16 = self->mUnk20;
    u64 r8 = Fn_FindTypedEntity7DF2C8(v16, a1);
    u64 m29;
    if (r8 == 0) {
        m29 = r8;
    } else {
        u64 r9 = Fn_71009C9750(r8, (u8*)a1 + 0x38);
        u64 m26;
        if (r9 == 0) {
            m26 = r9;
        } else {
            At<void*>(frame, 0x0) = self;
            At<void*>(frame, 0x8) = G_7100CCAF80;
            At<u64>(frame, 0x10) = 0x0;
            At<u64>(frame, 0x18) = 0x0;
            new ((frame + 0x38)) Result(Fn_LinkOwner881FE0_Append(r9, (frame + 0x0)));
            u64 v17 = At<u64>(frame, 0x38);
            At<u64>(frame, 0x38) = 0x0;
            u64 v18 = self->mUnk48;
            if ((u8*)v18 != (u8*)v17) {
                self->mUnk48 = v17;
                if (!(v18 == 0)) {
                    u64 v19 = At<u64>((void*)v18, 0x0);
                    u64 v20 = At<u64>((void*)v19, 0x8);
                    ((void (*)(u64))v20)(v18);
                    u64 v21 = At<u64>(frame, 0x38);
                    if (!(v21 == 0)) {
                        At<u64>(frame, 0x38) = 0x0;
                        u64 v22 = At<u64>((void*)v21, 0x0);
                        u64 v23 = At<u64>((void*)v22, 0x8);
                        ((void (*)(u64))v23)(v21);
                    }
                }
            }
            At<void*>(frame, 0x0) = self;
            At<void*>(frame, 0x8) = G_71007FCA6C;
            At<u64>(frame, 0x10) = 0x0;
            At<u64>(frame, 0x18) = 0x0;
            new ((frame + 0x38)) Result(Fn_71009C975C((u8*)r9 + 0x68, (frame + 0x0)));
            u64 v24 = At<u64>(frame, 0x38);
            u64 v25 = self->mUnk50;
            u64 m24;
            if ((u8*)v25 != (u8*)v24) {
                self->mUnk50 = v24;
                u64 m22;
                if (v25 == 0) {
                    m22 = v25;
                } else {
                    u64 v26 = At<u64>((void*)v25, 0x0);
                    u64 v27 = At<u64>((void*)v26, 0x8);
                    u64 r14 = ((u64 (*)(u64))v27)(v25);
                    m22 = r14;
                }
                m24 = m22;
            } else {
                m24 = v25;
            }
            m26 = m24;
        }
        m29 = m26;
    }
    return m29;
}
