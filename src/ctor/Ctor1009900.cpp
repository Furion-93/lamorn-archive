// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_71001276C0(void*, void*, u32, void*) __asm__("Fn_71001276C0");
void Fn_71001C2C70(void*, void*, u32, u32, void*) __asm__("Fn_71001C2C70");
u64 Fn_710033F0D8(void*, u64) __asm__("Fn_710033F0D8");
u64 Fn_71008A17E0(u64) __asm__("Fn_71008A17E0");
void Fn_7100ACDA94(u64, void*, u32, u32, f32, f32, f32, f32) __asm__("Fn_7100ACDA94");
void Fn_7101009300(u64, f32) __asm__("Fn_7101009300");
void Fn_Free(u64) __asm__("_Z4FreePv");
Floats4f Fn_SetRequested187F88(u64, void*, u32) __asm__("_Z18SetRequested187F88P11Owner187F88Pvb");

struct Obj1009900 {
    u8 mPad0[0x88];
    f32 mUnk88;  // 0x88
};

void Init1009900(Obj1009900* self, u8* a1);

// 0x7101009900
void Init1009900(Obj1009900* self, u8* a1) {
    alignas(16) u8 frame[0x10];
    At<u64>(frame, 0x0) = 0x0;
    At<u64>(frame, 0x8) = 0x0;
    Fn_71001C2C70(self, (u8*)a1 + 0x38, 0x3F41682D, 0x2C4F2D31, (frame + 0x0));
    u64 v0 = At<u64>(frame, 0x8);
    u32 v1 = At<u32>(frame, 0x0);
    u64 m37;
    void* m36;
    if (v1 == 0) {
        m37 = v0;
        m36 = self;
    } else {
        u64 m28;
        void* m25;
        u64 l0 = v0;
        for (;;) {  // warm
            u32 v2 = At<u32>((void*)l0, 0x0);  // warm 10
            u64 r1 = Fn_710033F0D8((u8*)a1 + 0x38, (u64)v2);  // warm 10
            void* m15;  // warm 10
            if (r1 == 0) {  // warm 10
                m15 = self;  // warm 10
            } else {
                u32 v3 = (u32)At<u8>((void*)r1, 0x1C);  // warm 10
                u32 t0 = (u32)(v3 & 0xF8u);  // warm 10
                void* m6;  // warm 10
                if (t0 != 0xD8u) {  // warm 10
                    m6 = self;  // warm 10
                } else {
                    u32 v4 = (u32)At<u8>((void*)r1, 0x188);  // warm 10
                    Floats4f r2 = Fn_SetRequested187F88(r1, a1, 0x1);  // warm 10
                    f32 v5 = self->mUnk88;  // warm 10
                    Fn_7100ACDA94(r1, a1, 0x2, 0x0, v5, r2.f1, r2.f2, r2.f3);  // warm 10
                    Fn_SetRequested187F88(r1, a1, (u64)v4);  // warm 10
                    m6 = self;  // warm 10
                }
                m15 = m6;  // warm 10
            }
            u64 v6 = At<u64>(frame, 0x8);  // warm 10
            u64 v7 = (u64)(s32)At<u32>(frame, 0x0);  // warm 10
            u64 t1 = (u64)(v6 + (v7 << 2));  // warm 10
            if ((u8*)((u8*)l0 + 0x4) != (u8*)t1) {  // warm 10
                l0 = (u64)(u64)(u8*)l0 + 0x4;  // warm 10
                continue;  // warm 10
            } else {
                m28 = v6;  // warm 10
                m25 = m15;  // warm 10
                break;  // warm 10
            }
        }
        m37 = m28;
        m36 = m25;
    }
    Fn_Free(m37);
    At<u64>(frame, 0x0) = 0x0;
    At<u64>(frame, 0x8) = 0x0;
    Fn_71001276C0(m36, (u8*)a1 + 0x38, 0x62349B48, (frame + 0x0));
    u64 v8 = At<u64>(frame, 0x8);
    u32 v9 = At<u32>(frame, 0x0);
    u64 m89;
    if (v9 == 0) {
        m89 = v8;
    } else {
        u64 m81;
        u64 l1 = v8;
        for (;;) {
            u32 v10 = At<u32>((void*)l1, 0x0);
            u64 r7 = Fn_710033F0D8((u8*)a1 + 0x38, (u64)v10);
            if (!(r7 == 0)) {
                u64 v11 = At<u64>((void*)r7, 0x20);
                if (!(v11 == 0)) {
                    u32 v12 = (u32)At<u8>((void*)v11, 0x1C);
                    u32 t2 = (u32)(v12 & 0xF8u);
                    if (!(t2 != 0xD8u)) {
                        u64 r8 = Fn_71008A17E0(v11);
                        if (!(r8 == 0)) {
                            u64 v13 = At<u64>((void*)r8, 0x0);
                            u64 v14 = At<u64>((void*)v13, 0x88);
                            u64 r9 = ((u64 (*)(u64))v14)(r8);
                            if (!(r9 == 0)) {
                                f32 v15 = At<f32>((void*)m36, 0x88);
                                Fn_7101009300(r9, v15);
                            }
                        }
                    }
                }
            }
            u64 v16 = At<u64>(frame, 0x8);
            u64 v17 = (u64)(s32)At<u32>(frame, 0x0);
            u64 t3 = (u64)(v16 + (v17 << 2));
            if ((u8*)((u8*)l1 + 0x4) != (u8*)t3) {
                l1 = (u64)(u64)(u8*)l1 + 0x4;
                continue;
            } else {
                m81 = v16;
                break;
            }
        }
        m89 = m81;
    }
    Fn_Free(m89);
    At<u64>(frame, 0x0) = 0x0;
    At<u64>(frame, 0x8) = 0x0;
    Fn_71001C2C70(m36, (u8*)a1 + 0x38, 0x70189A49, 0x862D63F4, (frame + 0x0));
    u64 v18 = At<u64>(frame, 0x8);
    u32 v19 = At<u32>(frame, 0x0);
    u64 m120;
    if (v19 == 0) {
        m120 = v18;
    } else {
        u64 m112;
        u64 l2 = v18;
        for (;;) {
            u32 v20 = At<u32>((void*)l2, 0x0);
            u64 r13 = Fn_710033F0D8((u8*)a1 + 0x38, (u64)v20);
            if (!(r13 == 0)) {
                u32 v21 = (u32)At<u8>((void*)r13, 0x1C);
                u32 t4 = (u32)(v21 & 0xF8u);
                if (!(t4 != 0xD8u)) {
                    u64 v22 = At<u64>((void*)r13, 0x0);
                    f32 v23 = At<f32>((void*)m36, 0x88);
                    u64 v24 = At<u64>((void*)v22, 0x80);
                    ((void (*)(u64, void*, f32))v24)(r13, a1, v23);
                }
            }
            u64 v25 = At<u64>(frame, 0x8);
            u64 v26 = (u64)(s32)At<u32>(frame, 0x0);
            u64 t5 = (u64)(v25 + (v26 << 2));
            if ((u8*)((u8*)l2 + 0x4) != (u8*)t5) {
                l2 = (u64)(u64)(u8*)l2 + 0x4;
                continue;
            } else {
                m112 = v25;
                break;
            }
        }
        m120 = m112;
    }
    Fn_Free(m120);
}
