// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Obj11852F8 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x14];
    u8 mUnk24;  // 0x24
    u8 mUnk25;  // 0x25
    u8 mUnk26;  // 0x26
};

u32 Init11852F8(Obj11852F8* self, u8* a1, u8* a2);

// 0x71011852F8
u32 Init11852F8(Obj11852F8* self, u8* a1, u8* a2) {
    u32 v0 = self->mUnk25;
    u32 v1 = self->mUnk26;
    u32 v2 = self->mUnk24;
    u32 v3 = At<u32>(a2, 0);
    u32 t1 = (v0 | v1) != 0;
    bool m119;
    if (v3 != 1) {
        bool m47;  // cold
        if (v3 != 0) {  // cold
            m47 = 0;  // cold
        } else {
            bool m39;  // warm 1
            if (v2 != 0) {  // warm 1
                self->mUnk24 = 0;  // warm 1
                u8* v4 = (u8*)self->mUnk00;  // warm 1
                bool r0 = ((bool (*)(void*))At<u64>(v4, 0xA8))(self);  // warm 1
                void* m13;  // warm 1
                if (r0) {  // warm 1
                    m13 = a1;  // warm 1
                } else {
                    bool r1 = ((bool (*)(void*))At<u64>((u8*)self->mUnk00, 0xB0))(self);  // warm 1
                    void* m6;  // warm 1
                    if (r1) {  // warm 1
                        m6 = a1;  // warm 1
                    } else {
                        u64 v8 = self->mUnk08;  // warm 1
                        u64 r2 = ((u64 (*)(u64))At<u64>(At<u8*>(v8, 0), 0x38))(v8);  // warm 1
                        u64 v12 = At<u64>(At<u8*>(a1, 0), 0x60);  // warm 1
                        ((void (*)(void*, u64))v12)(a1, r2);  // warm 1
                        m6 = a1;  // warm 1
                    }
                    m13 = m6;  // warm 1
                }
                if ((v2 != 0) ^ (self->mUnk24 != 0)) {  // warm 1
                    u64 v14 = self->mUnk08;  // warm 1
                    u64 v16 = At<u64>(At<u8*>(v14, 0), 0x78);  // warm 1
                    ((void (*)(u64, void*))v16)(v14, m13);  // warm 1
                } else {
                    u32 v17 = self->mUnk25;  // warm 1
                    u32 v18 = self->mUnk26;  // warm 1
                    if (t1 != ((v17 | v18) != 0)) {  // warm 1
                        u64 v19 = self->mUnk08;  // warm 1
                        u8* v20 = At<u8*>(v19, 0);  // warm 1
                        ((void (*)(u64, void*))At<u64>(v20, 0x78))(v19, m13);  // warm 1
                    }
                }
                m39 = 1;  // warm 1
            } else {
                if (t1 != ((v0 | v1) != 0)) {  // warm 1
                    u64 v22 = self->mUnk08;  // warm 1
                    u64 v24 = At<u64>(At<u8*>(v22, 0), 0x78);  // warm 1
                    ((void (*)(u64, void*))v24)(v22, a1);  // warm 1
                }
                m39 = 0;  // warm 1
            }
            m47 = m39;  // warm 1
        }
        m119 = m47;  // warm 1
    } else {
        u32 v25 = At<u8>(a2, 0x4);
        void* m98;
        bool m99;
        if (v25 != 0) {
            void* m68;  // warm 1
            bool m69;  // warm 1
            if (v0 == 0) {  // warm 1
                m68 = a1;  // warm 1
                m69 = 0;  // warm 1
            } else {
                self->mUnk25 = 0;  // warm 1
                bool r7 = ((bool (*)(void*))At<u64>((u8*)self->mUnk00, 0xA8))(self);  // warm 1
                void* m61;  // warm 1
                if (r7) {  // warm 1
                    m61 = a1;  // warm 1
                } else {
                    u8* v28 = (u8*)self->mUnk00;  // warm 1
                    bool r8 = ((bool (*)(void*))At<u64>(v28, 0xB0))(self);  // warm 1
                    void* m54;  // warm 1
                    if (r8) {  // warm 1
                        m54 = a1;  // warm 1
                    } else {
                        u64 v30 = self->mUnk08;  // warm 1
                        u64 v32 = At<u64>(At<u8*>(v30, 0), 0x38);  // warm 1
                        u64 r9 = ((u64 (*)(u64))v32)(v30);  // warm 1
                        ((void (*)(void*, u64))At<u64>(At<u8*>(a1, 0), 0x60))(a1, r9);  // warm 1
                        m54 = a1;  // warm 1
                    }
                    m61 = m54;  // warm 1
                }
                m68 = m61;  // warm 1
                m69 = 1;  // warm 1
            }
            m98 = m68;  // warm 1
            m99 = m69;  // warm 1
        } else {
            void* m90;
            bool m91;
            if (v1 != 0) {
                self->mUnk26 = 0;  // warm 1
                u64 v36 = At<u64>((u8*)self->mUnk00, 0xA8);  // warm 1
                bool r11 = ((bool (*)(void*))v36)(self);  // warm 1
                void* m83;  // warm 1
                if (r11) {  // warm 1
                    m83 = a1;  // warm 1
                } else {
                    bool r12 = ((bool (*)(void*))At<u64>((u8*)self->mUnk00, 0xB0))(self);  // warm 1
                    void* m76;  // warm 1
                    if (r12) {  // warm 1
                        m76 = a1;  // warm 1
                    } else {
                        u64 v39 = self->mUnk08;  // warm 1
                        u8* v40 = At<u8*>(v39, 0);  // warm 1
                        u64 r13 = ((u64 (*)(u64))At<u64>(v40, 0x38))(v39);  // warm 1
                        ((void (*)(void*, u64))At<u64>(At<u8*>(a1, 0), 0x60))(a1, r13);  // warm 1
                        m76 = a1;  // warm 1
                    }
                    m83 = m76;  // warm 1
                }
                m90 = m83;  // warm 1
                m91 = 1;  // warm 1
            } else {
                m90 = a1;
                m91 = 0;
            }
            m98 = m90;
            m99 = m91;
        }
        u32 v44 = self->mUnk24;
        if ((v2 != 0) ^ (v44 != 0)) {
            u64 v45 = self->mUnk08;  // warm 1
            ((void (*)(u64, void*))At<u64>(At<u8*>(v45, 0), 0x78))(v45, m98);  // warm 1
        } else {
            u32 v48 = self->mUnk25;
            u32 v49 = self->mUnk26;
            if (t1 != ((v48 | v49) != 0)) {
                u64 v50 = self->mUnk08;  // warm 1
                u64 v52 = At<u64>(At<u8*>(v50, 0), 0x78);  // warm 1
                ((void (*)(u64, void*))v52)(v50, m98);  // warm 1
            }
        }
        m119 = m99;
    }
    return m119;
}
