// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Obj1185434 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u8 mUnk18;  // 0x18
    u8 mPad19[0xB];
    u8 mUnk24;  // 0x24
    u8 mUnk25;  // 0x25
    u8 mUnk26;  // 0x26
};

u32 Init1185434(Obj1185434* self, u8* a1, u8* a2);

// 0x7101185434
u32 Init1185434(Obj1185434* self, u8* a1, u8* a2) {
    bool r0 = ((bool (*)(void*))At<u64>((u8*)self->mUnk00, 0xA8))(self);
    bool m2;
    if (r0) {
        m2 = 1;
    } else {
        u64 v3 = At<u64>((u8*)self->mUnk00, 0xB0);
        bool r1 = ((bool (*)(void*))v3)(self);
        m2 = r1;
    }
    u32 v4 = self->mUnk25;
    u32 v5 = self->mUnk26;
    u32 v6 = self->mUnk24;
    u32 v7 = At<u32>(a2, 0);
    u32 t1 = (v4 | v5) != 0;
    u32 m50;
    if (v7 != 0) {
        u32 m28;
        if (v7 != 1) {
            m28 = 0;
        } else {
            u32 v8 = At<u8>(a2, 0x4);
            void* m19;
            u32 m20;
            if (v8 != 0) {
                void* m8;
                u32 m9;
                if (v5 == 0) {
                    self->mUnk26 = 1;
                    void* m5;
                    if (m2) {
                        m5 = a1;
                    } else {
                        u64 v9 = self->mUnk08;
                        u64 v11 = At<u64>(At<u8*>(v9, 0), 0x38);
                        u64 r2 = ((u64 (*)(u64))v11)(v9);
                        ((void (*)(void*, u64))At<u64>(At<u8*>(a1, 0), 0x58))(a1, r2);
                        m5 = a1;
                    }
                    m8 = m5;
                    m9 = 1;
                } else {
                    m8 = a1;
                    m9 = 0;
                }
                m19 = m8;
                m20 = m9;
            } else {
                void* m15;
                u32 m16;
                if (v4 != 0) {
                    m15 = a1;
                    m16 = 0;
                } else {
                    self->mUnk25 = 1;
                    void* m12;
                    if (m2) {
                        m12 = a1;
                    } else {
                        u64 v14 = self->mUnk08;
                        u8* v15 = At<u8*>(v14, 0);
                        u64 r4 = ((u64 (*)(u64))At<u64>(v15, 0x38))(v14);
                        ((void (*)(void*, u64))At<u64>(At<u8*>(a1, 0), 0x58))(a1, r4);
                        m12 = a1;
                    }
                    m15 = m12;
                    m16 = 1;
                }
                m19 = m15;
                m20 = m16;
            }
            u32 v19 = self->mUnk24;
            if ((v6 != 0) ^ (v19 != 0)) {
                u64 v20 = self->mUnk08;
                ((void (*)(u64, void*))At<u64>(At<u8*>(v20, 0), 0x78))(v20, m19);
            } else {
                u32 v23 = self->mUnk25;
                u32 v24 = self->mUnk26;
                if (t1 != ((v23 | v24) != 0)) {
                    u64 v25 = self->mUnk08;
                    u64 v27 = At<u64>(At<u8*>(v25, 0), 0x78);
                    ((void (*)(u64, void*))v27)(v25, m19);
                }
            }
            m28 = m20;
        }
        m50 = m28;
    } else {
        u32 m45;
        if (v6 == 0) {
            self->mUnk24 = 1;
            void* m32;
            if (v4 != 0) {
                m32 = a1;
            } else {
                u64 v28 = self->mUnk08;
                u32 v29 = self->mUnk18;
                u64 v31 = At<u64>(At<u8*>(v28, 0), 0x38);
                u64 r8 = ((u64 (*)(u64))v31)(v28);
                u8* v32 = At<u8*>(a1, 0);
                u64 m29;
                if (v29 == 0) {
                    m29 = At<u64>(v32, 0x70);
                } else {
                    m29 = At<u64>(v32, 0x68);
                }
                ((void (*)(void*, u64))m29)(a1, r8);
                m32 = a1;
            }
            if (!(m2)) {
                u64 v35 = self->mUnk08;
                u64 r10 = ((u64 (*)(u64))At<u64>(At<u8*>(v35, 0), 0x38))(v35);
                u64 v39 = At<u64>(At<u8*>(m32, 0), 0x58);
                ((void (*)(void*, u64))v39)(m32, r10);
            }
            if ((v6 != 0) ^ (self->mUnk24 != 0)) {
                u64 v41 = self->mUnk08;
                u64 v43 = At<u64>(At<u8*>(v41, 0), 0x78);
                ((void (*)(u64, void*))v43)(v41, m32);
            } else {
                u32 v44 = self->mUnk25;
                u32 v45 = self->mUnk26;
                if (t1 != ((v44 | v45) != 0)) {
                    u64 v46 = self->mUnk08;
                    u8* v47 = At<u8*>(v46, 0);
                    ((void (*)(u64, void*))At<u64>(v47, 0x78))(v46, m32);
                }
            }
            m45 = 1;
        } else {
            if (t1 != ((v4 | v5) != 0)) {
                u64 v49 = self->mUnk08;
                u64 v51 = At<u64>(At<u8*>(v49, 0), 0x78);
                ((void (*)(u64, void*))v51)(v49, a1);
            }
            m45 = 0;
        }
        m50 = m45;
    }
    return m50;
}
