// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 G_71013AFFA2[] __asm__("g_71013AFFA2");
extern u8 G_71013B0EED[] __asm__("g_71013B0EED");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern u8 gRegistry[] __asm__("g_710182E4F0") __attribute__((aligned(8)));
extern u8 G_710182E4F8[] __asm__("g_710182E4F8") __attribute__((aligned(8)));
extern u8 G_710182E500[] __asm__("g_710182E500") __attribute__((aligned(8)));
extern u8 G_710182E508[] __asm__("g_710182E508") __attribute__((aligned(8)));
extern u8 G_710182E510[] __asm__("g_710182E510") __attribute__((aligned(8)));
extern u8 G_710182E518[] __asm__("g_710182E518") __attribute__((aligned(8)));
extern u8 G_710182E520[] __asm__("g_710182E520") __attribute__((aligned(8)));
extern u8 G_710182E528[] __asm__("g_710182E528") __attribute__((aligned(8)));
extern u8 G_710182E5D0[] __asm__("g_710182E5D0") __attribute__((aligned(8)));
u64 Fn_7100016724(u64, u32, void*, void*, void*) __asm__("Fn_7100016724");
void Fn_71000BB110(u64) __asm__("Fn_71000BB110");
u64 Fn_7100A1F3B0() __asm__("Fn_7100A1F3B0");
void Fn_7100A1F3F8() __asm__("Fn_7100A1F3F8");
void Fn_7100A1F4CC(u64, void*) __asm__("Fn_7100A1F4CC");
void Fn_7100A1F518(u64, u32) __asm__("Fn_7100A1F518");
Result Fn_7100A1F570() __asm__("Fn_7100A1F570");
Result Fn_7100A1F5E0() __asm__("Fn_7100A1F5E0");
Result Fn_7100A1F660() __asm__("Fn_7100A1F660");
Result Fn_7100A1F730() __asm__("Fn_7100A1F730");
void Fn_7100A1F7A0(u64, u64) __asm__("Fn_7100A1F7A0");
Pair2 Fn_7100A20110(u64, u64) __asm__("Fn_7100A20110");
u64 Fn_7100A204AC(u64) __asm__("Fn_7100A204AC");
Pair2 Fn_7100A20F80(u64, u64, u32, u32) __asm__("Fn_7100A20F80");
void Init461224(u32) __asm__("_Z10Init461224P9Obj461224");
void NvnErrorLog(void*, ...) __asm__("_Z11NvnErrorLogPKcz");

struct ObjA1EFCC;

u32 Fn_7100A1EFCC(ObjA1EFCC* self) __asm__("Fn_7100A1EFCC");

// 0x7100A1EFCC
u32 Fn_7100A1EFCC(ObjA1EFCC* self) {
    alignas(16) u8 frame[0x50];
    u32 v0 = At<u8>(G_710182E5D0, 0);
    u32 m42;
    if (((v0 >> 0) & 1) != 0) {
        m42 = 1;  // cold
    } else {
        new (frame) Result(Fn_7100A1F570());
        u8* v1 = At<u8*>(frame, 0);
        u8* v2 = At<u8*>(gRegistry, 0);
        u64 v3 = (u64)Got_7101822E08;
        if (v1 != v2) {
            ReleaseRefAtWarm1((void*)G_710182E4F8);
            u64 v8 = At<u64>(frame, 0);
            u64 v9 = At<u64>(frame, 0x8);
            At<u64>(frame, 0) = 0;
            At<u64>(frame, 0x8) = v3;
            At<u64>(gRegistry, 0) = v8;
            At<u64>(G_710182E4F8, 0) = v9;
            ADD_REF_COUNT(v3);
        }
        ReleaseRefAtWarm1((u8*)frame + 0x8);
        u64 v14 = At<u64>(gRegistry, 0);
        u64 r3 = Fn_7100A204AC(v14);
        u32 m40;
        if ((((u32)r3 >> 0) & 1) == 0) {
            m40 = 0;  // cold
        } else {
            Fn_7100A1F3F8();
            Fn_7100A1F518(At<u64>(gRegistry, 0), 0);
            new (frame) Result(Fn_7100A1F5E0());
            u8* v16 = At<u8*>(frame, 0);
            u8* v17 = At<u8*>(G_710182E510, 0);
            if (v16 != v17) {
                ReleaseRefAtWarm1((void*)G_710182E518);
                u64 v22 = At<u64>(frame, 0);
                u64 v23 = At<u64>(frame, 0x8);
                At<u64>(frame, 0) = 0;
                At<u64>(frame, 0x8) = v3;
                At<u64>(G_710182E510, 0) = v22;
                At<u64>(G_710182E518, 0) = v23;
                ADD_REF_COUNT(v3);
            }
            ReleaseRefAtWarm1((u8*)frame + 0x8);
            u64 v28 = At<u64>(G_710182E510, 0);
            u64 v29 = At<u64>(gRegistry, 0);
            Pair2 p9 = Fn_7100A20110(v28, v29);
            u64 y9 = p9.y;
            u32 m38;
            if ((((u32)p9.x >> 0) & 1) == 0) {
                NvnErrorLog(G_71013AFFA2, y9);  // cold
                m38 = 0;  // cold
            } else {
                new (frame) Result(Fn_7100A1F660());
                u8* v30 = At<u8*>(frame, 0);
                if (v30 != At<u8*>(G_710182E520, 0)) {
                    ReleaseRefAtWarm1((void*)G_710182E528);
                    u64 v36 = At<u64>(frame, 0);
                    u64 v37 = At<u64>(frame, 0x8);
                    At<u64>(frame, 0) = 0;
                    At<u64>(frame, 0x8) = v3;
                    At<u64>(G_710182E520, 0) = v36;
                    At<u64>(G_710182E528, 0) = v37;
                    ADD_REF_COUNT(v3);
                }
                ReleaseRefAtWarm1((u8*)frame + 0x8);
                u64 v42 = At<u64>(gRegistry, 0);
                Pair2 p14 = Fn_7100A20F80(At<u64>(G_710182E520, 0), v42, 0x1000, 0xF00);
                u64 y14 = p14.y;
                u32 m36;
                if ((((u32)p14.x >> 0) & 1) == 0) {
                    NvnErrorLog(G_71013B0EED, y14);  // cold
                    m36 = 0;  // cold
                } else {
                    new (frame) Result(Fn_7100A1F730());
                    u8* v44 = At<u8*>(frame, 0);
                    u8* v45 = At<u8*>(G_710182E500, 0);
                    if (v44 != v45) {
                        ReleaseRefAtWarm1((void*)G_710182E508);
                        u64 v50 = At<u64>(frame, 0);
                        u64 v51 = At<u64>(frame, 0x8);
                        At<u64>(frame, 0) = 0;
                        At<u64>(frame, 0x8) = v3;
                        At<u64>(G_710182E500, 0) = v50;
                        At<u64>(G_710182E508, 0) = v51;
                        ADD_REF_COUNT(v3);
                    }
                    ReleaseRefAtWarm1((u8*)frame + 0x8);
                    u64 v56 = At<u64>(G_710182E500, 0);
                    u64 r19 = Fn_7100016724(v56, 0, gRegistry, G_710182E510, G_710182E520);
                    u32 m34;
                    if ((((u32)r19 >> 0) & 1) == 0) {
                        m34 = 0;  // cold
                    } else {
                        u8* v57 = At<u8*>(G_710182E500, 0);
                        u64 v58 = At<u64>(v57, 0x978);
                        Fn_71000BB110(v58);
                        u64 v60 = At<u64>(G_710182E520, 0);
                        u8* v61 = At<u8*>(At<u8*>(G_710182E500, 0), 0x978);
                        Fn_7100A1F4CC(v60, v61 + 0x28);
                        u64 v62 = At<u64>(gRegistry, 0);
                        Fn_7100A1F7A0(v62, At<u64>(G_710182E510, 0));
                        u64 r23 = Fn_7100A1F3B0();
                        u32 m32;
                        if ((((u32)r23 >> 0) & 1) == 0) {
                            m32 = 0;  // cold
                        } else {
                            Init461224(0x100000);
                            At<u8>(G_710182E5D0, 0) = 1;
                            m32 = 1;
                        }
                        m34 = m32;
                    }
                    m36 = m34;
                }
                m38 = m36;
            }
            m40 = m38;
        }
        m42 = m40;
    }
    return m42;
}
