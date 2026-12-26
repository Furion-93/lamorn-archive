// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Floats3f {
    f32 f0, f1, f2;
};

extern u8 G_71013BFA7C[] __asm__("g_71013BFA7C");
u64 SelectedComponent810680(void*, u64,
                            void*) __asm__("_Z23SelectedComponent810680P18PairSelector810680P11EntityWorldPK16HandlePair810680");

struct ObjA72194;

Floats3f GetA72194(ObjA72194* self, u64 a1, u8* a2);

// 0x7100A72194
Floats3f GetA72194(ObjA72194* self, u64 a1, u8* a2) {
    u8* r0 = (u8*)SelectedComponent810680(self, a1, a2);
    void* m27;
    void* m24;
    void* m26;
    if (r0 == 0) {
        m27 = G_71013BFA7C + 0x8;
        m24 = G_71013BFA7C + 0x4;
        m26 = G_71013BFA7C;
    } else {
        u32 v0 = At<u8>(r0, 0x1C);
        void* m23;
        void* m19;
        void* m22;
        if ((v0 & 0xF8u) != 0xD8u) {
            m23 = G_71013BFA7C + 0x8;
            m19 = G_71013BFA7C + 0x4;
            m22 = G_71013BFA7C;
        } else {
            u32 v1 = At<u32>(a2, 0x8);
            void* m18;
            void* m15;
            void* m17;
            if ((u32)(v1 + 1) == 0) {
                m18 = G_71013BFA7C + 0x8;
                m15 = G_71013BFA7C + 0x4;
                m17 = G_71013BFA7C;
            } else {
                u8* t2 = (u8*)((u64)((Stride<16>*)(u64)a1 + ((u64)v1 & 0x1FFFFull)));
                u8* t3 = (u8*)((u64)(t2) + 0x570160ull);
                u8* v2 = At<u8*>(t3, 0);
                void* m14;
                void* m10;
                void* m13;
                if (v2 == 0) {
                    m14 = G_71013BFA7C + 0x8;
                    m10 = G_71013BFA7C + 0x4;
                    m13 = G_71013BFA7C;
                } else {
                    u32 v3 = At<u32>(v2, 0x18);
                    void* m9;
                    void* m6;
                    void* m8;
                    if (v3 != v1) {
                        m9 = G_71013BFA7C + 0x8;
                        m6 = G_71013BFA7C + 0x4;
                        m8 = G_71013BFA7C;
                    } else {
                        u32 v4 = At<u8>(v2, 0x1C);
                        void* m5;
                        void* m3;
                        void* m4;
                        if ((v4 & 6) != 2) {
                            m5 = G_71013BFA7C + 0x8;
                            m3 = G_71013BFA7C + 0x4;
                            m4 = G_71013BFA7C;
                        } else {
                            u8* v5 = At<u8*>(v2, 0x20);
                            void* m2;
                            void* m0;
                            void* m1;
                            if (v5 == 0) {
                                m2 = G_71013BFA7C + 0x8;  // cold
                                m0 = G_71013BFA7C + 0x4;  // cold
                                m1 = G_71013BFA7C;  // cold
                            } else {
                                u8* v6 = At<u8*>(v5, 0x38);
                                m2 = v6 + 0x44;
                                m0 = v6 + 0x40;
                                m1 = v6 + 0x3C;
                            }
                            m5 = m2;
                            m3 = m0;
                            m4 = m1;
                        }
                        m9 = m5;
                        m6 = m3;
                        m8 = m4;
                    }
                    m14 = m9;
                    m10 = m6;
                    m13 = m8;
                }
                m18 = m14;
                m15 = m10;
                m17 = m13;
            }
            m23 = m18;
            m19 = m15;
            m22 = m17;
        }
        m27 = m23;
        m24 = m19;
        m26 = m22;
    }
    f32 v7 = At<f32>(m27, 0);
    f32 v8 = At<f32>(m24, 0);
    return {At<f32>(m26, 0), v8, v7};
}
