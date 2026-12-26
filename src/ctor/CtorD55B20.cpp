// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 G_71013A9E6F[] __asm__("g_71013A9E6F");
extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013B791B[] __asm__("g_71013B791B");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern ENGINE_API u8 Got_71018233B8[];  // GOT entry 0x71018233B8
extern ENGINE_API u8 Got_71018234F0[];  // GOT entry 0x71018234F0
extern ENGINE_API u8 Got_7101823848[];  // GOT entry 0x7101823848
u64 Fn_7100016CB0(u64) __asm__("Fn_7100016CB0");
void Fn_7100016CB8(void*, u64) __asm__("Fn_7100016CB8");
u64 Fn_7100016F54(u64, u64) __asm__("Fn_7100016F54");
Pair2 Fn_7100103500(u64, u64, void*, void*, u64) __asm__("Fn_7100103500");
Result Fn_71001036B0(u64, u64, void*, void*) __asm__("Fn_71001036B0");
void Fn_710016BDA0(void*) __asm__("Fn_710016BDA0");
void NvnErrorLog(void*, u64, u64, u64, u64, u64, u64, u64, f32, f32, f32, f32, f32, f32, f32,
                 f32) __asm__("_Z11NvnErrorLogPKcz");
u64 Fn__ZnwmPKcPvii(u64, void*, u64, u32) __asm__("_ZnwmPKcPvii");

struct ObjD55B20 {
    u8 mPad00[0xC];
    u32 mUnk0C;  // 0x0C
    u8 mPad10[0x28];
    u64 mUnk38;  // 0x38
    u8 mPad40[0x118];
    u64 mUnk158;  // 0x158
};

u32 InitD55B20(ObjD55B20* self, u8* a1);

// 0x7100D55B20
u32 InitD55B20(ObjD55B20* self, u8* a1) {
    alignas(16) u8 frame[0x90];
    u64 v0 = self->mUnk38;
    u32 m98;
    if (v0 == 0) {
        m98 = 0;
    } else {
        u32 v1 = self->mUnk0C;
        u64 v2 = At<u64>(a1, 0x630);
        u32 m90;
        if (v1 != 0x10u) {
            u32 t0 = (u32)(v1 - 0x11u);  // warm 1
            u32 m43;  // warm 1
            if (t0 <= 2) {  // warm 1
                u8* v3 = (u8*)self->mUnk158;  // warm 1
                u32 m35;  // warm 1
                if (v3 == 0) {  // warm 1
                    u64 r0 = Fn_7100016F54(v2, 0x36);  // warm 1
                    u64 v5 = At<u64>((u8*)((u64)Got_71018234F0), 0);  // warm 1
                    u64 r1 = ((u64 (*)(u64))v5)(v0);  // warm 1
                    u64 t1 = r1 & 0xFFFFFFFFull;  // warm 1
                    At<u32>(frame, 0x68) = 4;  // warm 1
                    u64 r2 = Fn_7100016CB0(t1);  // warm 1
                    At<u32>(frame, 0) = 0;  // warm 1
                    At<u32>(frame, 0x4) = (u32)r2;  // warm 1
                    new ((frame + 0x40)) Result(Fn_71001036B0(t1, (u64)(u32)r0, (frame + 0x68), (frame + 0)));  // warm 1
                    u64 v6 = At<u64>(frame, 0x40);  // warm 1
                    u32 m15;  // warm 1
                    if (v6 == 0) {  // warm 1
                        NvnErrorLog(G_71013A9E6F, JUNK_X(1), JUNK_X(2), JUNK_X(3), JUNK_X(4), JUNK_X(5), JUNK_X(6), JUNK_X(7), JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));  // warm 1
                        m15 = 1;  // warm 1
                    } else {
                        u64 v8 = At<u64>((u8*)((u64)Got_71018233B8), 0);  // cold
                        ((void (*)(void*))v8)((frame + 0));  // cold
                        u64 r6 = Fn__ZnwmPKcPvii(0x60, kAllocTag, 0, 0);  // cold
                        u64 v9 = (u64)Got_7101822E08;  // cold
                        At<u64>((void*)r6, 0x30) = 0;  // cold
                        At<u64>((void*)r6, 0x38) = v9;  // cold
                        ADD_REF_COUNT(v9);  // cold
                        At<u8>((void*)r6, 0x58) = 0;  // cold
                        At<u64>((void*)r6, 0x40) = 0;  // cold
                        At<u64>((void*)r6, 0x48) = 0;  // cold
                        At<u64>((void*)r6, 0x50) = 0;  // cold
                        At<u64>(frame, 0x68) = r6;  // cold
                        Pair2 p7 = Fn_7100103500(r6, v2, (frame + 0), (frame + 0x40), t1);  // cold
                        u64 y7 = p7.y;  // cold
                        u32 m8;  // cold
                        if ((((u32)p7.x >> 0) & 1) == 0) {  // cold
                            NvnErrorLog(G_71013B791B, y7, JUNK_X(2), JUNK_X(3), JUNK_X(4), JUNK_X(5), JUNK_X(6), JUNK_X(7), JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));  // cold
                            m8 = 1;  // cold
                        } else {
                            At<u64>(frame, 0x68) = 0;  // cold
                            Fn_7100016CB8((u8*)self + 0x158, r6);  // cold
                            m8 = 0;  // cold
                        }
                        Fn_710016BDA0((frame + 0x68));  // cold
                        m15 = m8;  // cold
                    }
                    if ((s32)DROP_REF_COUNT(At<u64>(frame, 0x48)) <= 0) {  // cold
                        u64 v11 = At<u64>(frame, 0x48);  // cold
                        ((void (*)(u64))(At<u64>(At<u8*>((void*)v11, 0), 0x8)))(v11);  // cold
                    }
                    u32 m29;  // cold
                    if (m15 == 0) {  // cold
                        u8* v14 = (u8*)self->mUnk158;  // cold
                        u64 v15 = At<u64>(v14, 0x40);  // cold
                        u64 v16 = At<u64>(v14, 0x50);  // cold
                        u8* v17 = At<u8*>(a1, 0x978);  // cold
                        u64 v19 = At<u64>((u8*)((u64)Got_7101823848), 0);  // cold
                        ((void (*)(void*, u64, u64))v19)(v17 + 0x28, v15, v16);  // cold
                        m29 = 1;  // cold
                    } else {
                        m29 = 0;  // cold
                    }
                    m35 = m29;  // cold
                } else {
                    u64 v20 = At<u64>(v3, 0x40);  // cold
                    u64 v21 = At<u64>(v3, 0x50);  // cold
                    u8* v22 = At<u8*>(a1, 0x978);  // cold
                    u64 v24 = At<u64>((u8*)((u64)Got_7101823848), 0);  // cold
                    ((void (*)(void*, u64, u64))v24)(v22 + 0x28, v20, v21);  // cold
                    m35 = 1;  // cold
                }
                m43 = m35;  // cold
            } else {
                m43 = 0;  // cold
            }
            m90 = m43;  // cold
        } else {
            u8* v25 = (u8*)self->mUnk158;
            u32 m82;
            if (v25 == 0) {
                u64 r14 = Fn_7100016F54(v2, 0x36);  // cold
                u64 v27 = At<u64>((u8*)((u64)Got_71018234F0), 0);  // cold
                u64 r15 = ((u64 (*)(u64))v27)(v0);  // cold
                u64 t10 = r15 & 0xFFFFFFFFull;  // cold
                At<u32>(frame, 0x68) = 4;  // cold
                u64 r16 = Fn_7100016CB0(t10);  // cold
                At<u32>(frame, 0) = 0;  // cold
                At<u32>(frame, 0x4) = (u32)r16;  // cold
                new ((frame + 0x40)) Result(Fn_71001036B0(t10, (u64)(u32)r14, (frame + 0x68), (frame + 0)));  // cold
                u64 v28 = At<u64>(frame, 0x40);  // cold
                u32 m62;  // cold
                if (v28 == 0) {  // cold
                    NvnErrorLog(G_71013A9E6F, JUNK_X(1), JUNK_X(2), JUNK_X(3), JUNK_X(4), JUNK_X(5), JUNK_X(6), JUNK_X(7), JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));  // cold
                    m62 = 1;  // cold
                } else {  // cold
                    u64 v30 = At<u64>((u8*)((u64)Got_71018233B8), 0);  // cold
                    ((void (*)(void*))v30)((frame + 0));  // cold
                    u64 r20 = Fn__ZnwmPKcPvii(0x60, kAllocTag, 0, 0);  // cold
                    u64 v31 = (u64)Got_7101822E08;  // cold
                    At<u64>((void*)r20, 0x30) = 0;  // cold
                    At<u64>((void*)r20, 0x38) = v31;  // cold
                    ADD_REF_COUNT(v31);  // cold
                    At<u8>((void*)r20, 0x58) = 0;  // cold
                    At<u64>((void*)r20, 0x40) = 0;  // cold
                    At<u64>((void*)r20, 0x48) = 0;  // cold
                    At<u64>((void*)r20, 0x50) = 0;  // cold
                    At<u64>(frame, 0x68) = r20;  // cold
                    Pair2 p21 = Fn_7100103500(r20, v2, (frame + 0), (frame + 0x40), t10);  // cold
                    u64 y21 = p21.y;  // cold
                    u32 m55;  // cold
                    if ((((u32)p21.x >> 0) & 1) == 0) {  // cold
                        NvnErrorLog(G_71013B791B, y21, JUNK_X(2), JUNK_X(3), JUNK_X(4), JUNK_X(5), JUNK_X(6), JUNK_X(7), JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));  // cold
                        m55 = 1;  // cold
                    } else {  // cold
                        At<u64>(frame, 0x68) = 0;  // cold
                        Fn_7100016CB8((u8*)self + 0x158, r20);  // cold
                        m55 = 0;  // cold
                    }
                    Fn_710016BDA0((frame + 0x68));  // cold
                    m62 = m55;  // cold
                }
                ReleaseRefAtWarm1((u8*)frame + 0x48);  // cold
                u32 m76;  // cold
                if (m62 == 0) {  // cold
                    u8* v36 = (u8*)self->mUnk158;  // cold
                    u64 v37 = At<u64>(v36, 0x40);  // cold
                    u64 v38 = At<u64>(v36, 0x50);  // cold
                    u8* v39 = At<u8*>(a1, 0x978);  // cold
                    u64 v41 = At<u64>((u8*)((u64)Got_7101823848), 0);  // cold
                    ((void (*)(void*, u64, u64))v41)(v39 + 0x28, v37, v38);  // cold
                    m76 = 1;  // cold
                } else {  // cold
                    m76 = 0;  // cold
                }
                m82 = m76;  // cold
            } else {
                u64 v42 = At<u64>(v25, 0x40);
                u64 v43 = At<u64>(v25, 0x50);
                u8* v44 = At<u8*>(a1, 0x978);
                u64 v46 = At<u64>((u8*)((u64)Got_7101823848), 0);
                ((void (*)(void*, u64, u64))v46)(v44 + 0x28, v42, v43);
                m82 = 1;
            }
            m90 = m82;
        }
        m98 = m90;
    }
    return m98;
}
