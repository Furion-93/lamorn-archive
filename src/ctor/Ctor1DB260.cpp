// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kNoParam[] __asm__("g_71013CE3C0");
u32 Fn_71001DB810(void*, void*) __asm__("Fn_71001DB810");
u32 Fn_7100270460(void*, void*) __asm__("Fn_7100270460");

struct Obj1DB260 {
    u8 mPad00[0x6F0268];
    u64 mUnk6F0268;  // 0x6F0268
    u8 mPad6F0270[0x28];
    u64 mUnk6F0298;  // 0x6F0298
};

u64 Init1DB260(Obj1DB260* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7);

// 0x71001DB260
u64 Init1DB260(Obj1DB260* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7) {
    alignas(16) u8 frame[0x20];
    if ((u32)a2 > 6) {
        return 0xFFFFFFFF;
    } else {
        switch ((u32)a2) {
        case 0:
            {
                u64 v1 = (u64)VtableEntry(a1, 0x38);
                return ((u64 (*)(void*, void*, u32, u64, u64, u64, u64, u64))v1)(a1, self, 0, a3, v1, a5, a6, a7);
            }
        case 2:
            {
                u8* v3 = At<u8*>((u8*)self->mUnk6F0268, 0x20);
                u32 m0;
                if (v3 != 0) {
                    m0 = At<u32>(v3, 0x18);  // cold
                } else {
                    m0 = 0xFFFFFFFF;
                }
                return (u64)m0;
            }
        case 3:
            {
                u8* v6 = At<u8*>((u8*)self->mUnk6F0298, 0x8);
                u64 v7 = At<u64>(v6, 0x188);
                u64 m2;
                if (v7 != 0) {
                    m2 = (u64)((u64)v7 + 0x18);
                } else {
                    u64 v8 = At<u64>(v6, 0x190);
                    u64 t0 = (u64)((v8 == 0) ? (u64)((u64)v6 + 0x8) : (u64)((u64)v8 + 0x18));
                    m2 = t0;
                }
                return (u64)At<u32>(m2, 0);
            }
        case 1:
            {
                u64 v11 = (u64)VtableEntry(a1, 0x38);
                return ((u64 (*)(void*, void*, u32, u64, u64, u64, u64, u64))v11)(a1, self, 1, a3, v11, a5, a6, a7);
            }
        case 4:
        case 5:
            {
                u8* r2 = (u8*)(((u64 (*)(void*))VtableEntry(a1, 0x40))(a1));
                u8* v14 = At<u8*>(r2, 0x38);
                At<void*>(frame, 0x18) = self;
                u32 r3 = Fn_7100270460(self, v14 + 0x3C);
                void* m9;
                if ((u32)(r3 + 1) == 0) {
                    m9 = kNoParam;  // cold
                } else {
                    u8* t2 = (u8*)((u64)&((Stride<16>*)(At<u64>(frame, 0x18)))[(u64)(u32)(r3 & 0x1FFFFu)]);
                    u8* t3 = (u8*)((u64)(t2) + 0x570160ull);
                    u8* v16 = At<u8*>(t3, 0);
                    void* m7;
                    if (v16 == 0) {
                        m7 = kNoParam;  // cold
                    } else {
                        u32 v17 = At<u32>(v16, 0x18);
                        void* m5;
                        if (v17 != r3) {
                            m5 = kNoParam;  // cold
                        } else {
                            u32 t4 = At<u8>(v16, 0x1C) & 6;
                            void* m4;
                            if (t4 != 2) {
                                m4 = kNoParam;  // cold
                            } else {
                                m4 = At<u8*>(v16, 0x20) + 0x18;
                            }
                            m5 = m4;
                        }
                        m7 = m5;
                    }
                    m9 = m7;
                }
                return (u64)At<u32>(m9, 0);
            }
        case 6:
            {
                u8* r4 = (u8*)(((u64 (*)(void*))VtableEntry(a1, 0x40))(a1));
                u8* v23 = At<u8*>(r4, 0x38);
                At<void*>(frame, 0x18) = self;
                u32 r5 = Fn_71001DB810(self, v23 + 0x3C);
                void* m15;
                if ((u32)(r5 + 1) == 0) {
                    m15 = kNoParam;  // cold
                } else {
                    u8* t6 = (u8*)((u64)(At<u64>(frame, 0x18) + ((u64)(u32)(r5 & 0x1FFFFu) << 4)));
                    u8* t7 = (u8*)((u64)(t6) + 0x570160ull);
                    u8* v25 = At<u8*>(t7, 0);
                    void* m13;
                    if (v25 == 0) {
                        m13 = kNoParam;  // cold
                    } else {
                        u32 v26 = At<u32>(v25, 0x18);
                        void* m11;
                        if (v26 != r5) {
                            m11 = kNoParam;  // cold
                        } else {
                            u32 t8 = At<u8>(v25, 0x1C) & 6;
                            void* m10;
                            if (t8 != 2) {
                                m10 = kNoParam;  // cold
                            } else {
                                m10 = At<u8*>(v25, 0x20) + 0x18;
                            }
                            m11 = m10;
                        }
                        m13 = m11;
                    }
                    m15 = m13;
                }
                return (u64)At<u32>(m15, 0);
            }
        }
    }
}
