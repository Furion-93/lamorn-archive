// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void AppendSignalChunk(u64, u64) __asm__("Fn_71002411E0");
void Fn_71002413D4(void*, void*) __asm__("Fn_71002413D4");

struct Obj1C2404;

u64 Fn_71001C2404(Obj1C2404* self, u8* a1) __asm__("Fn_71001C2404");

// 0x71001C2404
u64 Fn_71001C2404(Obj1C2404* self, u8* a1) {
    alignas(16) u8 frame[0x40];
    u64 v0 = At<u64>(a1, 0x8);
    u64 m50;
    if (v0 == (u64)self) {
        m50 = (u64)self;
    } else {
        u64 m4;
        u64 m5;
        if (v0 != 0) {
            u8* v1 = At<u8*>((void*)v0, 0);
            At<void*>(frame, 0x20) = self;
            At<void*>(frame, 0x28) = a1;
            ((void (*)(u64))At<u64>(v1, 0x8))(v0);
            u64 v4 = At<u64>(frame, 0x28);
            m4 = At<u64>(frame, 0x20);
            m5 = v4;
        } else {
            m4 = (u64)self;
            m5 = (u64)a1;
        }
        At<u64>((void*)m5, 0x8) = m4;
        At<void*>((void*)m5, 0x18) = (u8*)m4 + 0x40;
        At<u64>((void*)m5, 0x20) = At<u64>((void*)m4, 0x60);
        At<u64>((void*)m4, 0x60) = m5;
        At<u64>(At<u8*>((void*)m5, 0x20), 0x18) = m5;
        u32 v7 = (u32)At<u8>((void*)m4, 0x80);
        u64 m42;
        if (v7 != 0) {
            u64 v8 = At<u64>((void*)m4, 0xA8);
            u64 m12;
            u64 m10;
            u64 m13;
            u64 m11;
            u64 m14;
            if (v8 == 0) {
                At<u64>(frame, 0x20) = m4;
                At<u64>(frame, 0x28) = m5;
                At<void*>(frame, 0x8) = (u8*)m4 + 0xA8;
                At<void*>(frame, 0x10) = (u8*)m4 + 0x98;
                At<void*>(frame, 0x18) = (u8*)m4 + 0x88;
                Fn_71002413D4((u8*)m4 + 0x88, (u8*)m4 + 0xA8);
                u64 v9 = At<u64>(frame, 0x8);
                u64 v11 = At<u64>(frame, 0x18);
                u64 v12 = At<u64>(frame, 0x20);
                u64 v13 = At<u64>(frame, 0x28);
                m12 = At<u64>(frame, 0x10);
                m10 = v12;
                m13 = v11;
                m11 = v13;
                m14 = v9;
            } else {
                m12 = (u64)(u8*)m4 + 0x98;
                m10 = m4;
                m13 = (u64)(u8*)m4 + 0x88;
                m11 = m5;
                m14 = (u64)(u8*)m4 + 0xA8;
            }
            u64 v14 = At<u64>((void*)m12, 0);
            u64 m36;
            u64 m37;
            u64 m35;
            u64 m34;
            if (v14 == 0) {
                u64 v15 = At<u64>((void*)m10, 0xA8);
                At<u64>((void*)m10, 0x98) = v15;
                At<u64>((void*)m10, 0xA0) = 0;
                u64 v16 = At<u64>((void*)m12, 0);
                u64 v17 = At<u64>((void*)m12, 0x8);
                At<u64>((void*)m13, 0) = v16;
                At<u64>((void*)m13, 0x8) = v17;
                m36 = v15;
                m37 = 0;
                m35 = m11;
                m34 = m10;
            } else {
                u8* v18 = At<u8*>((void*)m10, 0xA0);
                u64 m26;
                u64 m28;
                u64 m29;
                u64 m27;
                if ((u64)(v18 + 0x1) == 0x20ull) {
                    u64 v19 = At<u64>((void*)v14, 0x8);
                    At<u64>(frame, 0x20) = m10;
                    At<u64>(frame, 0x28) = m11;
                    u64 m19;
                    u64 m21;
                    if (v19 == 0) {
                        AppendSignalChunk(m13, m14);
                        u64 v20 = At<u64>(frame, 0x20);
                        u64 v21 = At<u64>((void*)v20, 0xB0);
                        m19 = v20;
                        m21 = v21;
                    } else {
                        m19 = At<u64>(frame, 0x20);
                        m21 = v19;
                    }
                    u64 v23 = At<u64>(frame, 0x28);
                    m26 = m19;
                    m28 = m21;
                    m29 = 0;
                    m27 = v23;
                } else {
                    m26 = m10;
                    m28 = v14;
                    m29 = (u64)v18 + 0x1;
                    m27 = m11;
                }
                At<u64>((void*)m26, 0x98) = m28;
                At<u64>((void*)m26, 0xA0) = m29;
                m36 = m28;
                m37 = m29;
                m35 = m27;
                m34 = m26;
            }
            u8* t0 = (u8*)((u64)(m36 + (m37 << 4)));
            At<u64>(t0, 0x10) = m35;
            At<u32>(t0, 0x18) = 2;
            u32 t1 = (u32)(At<u32>((void*)m34, 0xC0) + 1);
            At<u32>((void*)m34, 0xC0) = t1;
            m42 = m34;
        } else {
            At<void*>((void*)m5, 0) = (u8*)m4 + 0x40;
            At<u64>((void*)m5, 0x10) = At<u64>((void*)m4, 0x50);
            At<u64>((void*)m4, 0x50) = m5;
            At<u64>(At<u8*>((void*)m5, 0x10), 0) = m5;
            m42 = m4;
        }
        m50 = m42;
    }
    return m50;
}
