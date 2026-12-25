// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Elem10 {
    u8 mData[0x10];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_7100748798(u64) __asm__("Fn_7100748798");
u64 Fn_7100802D8C(u64, void*) __asm__("Fn_7100802D8C");
u64 Fn_7100802E10(u64, void*, void*, void*, void*) __asm__("Fn_7100802E10");
u64 Fn_71008030EC(void*, void*, void*, void*, void*) __asm__("Fn_71008030EC");
u64 Fn_HandleResolver_Resolve(u64, void*) __asm__("_ZN14HandleResolver7ResolveEP11EntityWorld");

struct ObjCDAC7C {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x10C];
    u32 mUnk134;  // 0x134
    u8 mPad138[0x4];
    u32 mUnk13C;  // 0x13C
};

u64 Fn_7100CDAC7C(ObjCDAC7C* self, u8* a1, u64 a2) __asm__("Fn_7100CDAC7C");

// 0x7100CDAC7C
u64 Fn_7100CDAC7C(ObjCDAC7C* self, u8* a1, u64 a2) {
    alignas(16) u8 frame[0x30];
    u64 r0 = Fn_7100748798(a2);
    u64 m14;
    if (r0 == 0) {
        m14 = r0;
    } else {
        u64 v0 = self->mUnk20;
        u64 v1 = At<u64>((void*)v0, 0x38);
        u64 v2 = At<u64>((void*)v1, 0x3C);
        u32 v3 = At<u32>((void*)v1, 0x44);
        At<u64>(frame, 0x20) = v2;
        u32 v4 = self->mUnk13C;
        At<u32>(frame, 0x28) = v3;
        u64 t0 = (u64)((u64)v4 & 0x1FFFFull);
        u64 t2 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t0];
        u64 v5 = At<u64>((void*)t2, 0x0);
        u64 v6 = At<u64>((void*)v5, 0x0);
        u64 v7 = At<u64>((void*)v6, 0x10);
        ((void (*)(u64))v7)(v5);
        u64 r2 = Fn_HandleResolver_Resolve(v5, a1);
        if (!((u32)((u32)r2 + 0x1u) == 0)) {
            u32 t3 = (u32)((u32)r2 & 0x1FFFFu);
            u64 t4 = (u64)(((u64)t3 & 0xFFFFFFFF) << 4);
            u64 t5 = (u64)((u8*)a1 + 0x570160) + t4;
            u64 v8 = At<u64>((void*)t5, 0x0);
            if (!(v8 == 0)) {
                u32 v9 = At<u32>((void*)v8, 0x18);
                if (!(v9 != (u32)r2)) {
                    u32 v10 = (u32)At<u8>((void*)v8, 0x1C);
                    u32 t6 = (u32)(v10 & 0x6u);
                    if (!(t6 != 0x2u)) {
                        u64 v11 = At<u64>((void*)v8, 0x0);
                        u64 v12 = At<u64>((void*)v11, 0x10);
                        u64 r3 = ((u64 (*)(u64))v12)(v8);
                        if (!((u32)r3 != 0x749749F1u)) {
                            u64 v13 = At<u64>((void*)v8, 0x38);
                            u64 v14 = At<u64>((void*)v13, 0x3C);
                            u32 v15 = At<u32>((void*)v13, 0x44);
                            At<u64>(frame, 0x20) = v14;
                            At<u32>(frame, 0x28) = v15;
                        }
                    }
                }
            }
        }
        At<u8>(frame, 0x1C) = 0x0;
        At<u8>(frame, 0xC) = 0x0;
        u64 r4 = Fn_71008030EC(self, a1, (frame + 0x20), (frame + 0x10), (frame + 0x0));
        u32 v16 = (u32)At<u8>(frame, 0x1C);
        u64 m12;
        if (v16 == 0) {
            m12 = r4;
        } else {
            u32 v17 = (u32)At<u8>(frame, 0xC);
            u64 m10;
            if (v17 == 0) {
                m10 = r4;
            } else {
                u32 v18 = self->mUnk134;
                u64 t7 = (u64)((u64)v18 & 0x1FFFFull);
                u64 t9 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t7];
                u64 v19 = At<u64>((void*)t9, 0x0);
                u64 v20 = At<u64>((void*)v19, 0x0);
                u64 v21 = At<u64>((void*)v20, 0x10);
                ((void (*)(u64))v21)(v19);
                u64 r6 = Fn_7100802D8C(v19, a1);
                u64 m9;
                if (r6 == 0) {
                    m9 = r6;
                } else {
                    u64 r7 = Fn_7100802E10(r6, a1, (frame + 0x10), (frame + 0x0), (u8*)r0 + 0xC);
                    m9 = r7;
                }
                m10 = m9;
            }
            m12 = m10;
        }
        m14 = m12;
    }
    return m14;
}
