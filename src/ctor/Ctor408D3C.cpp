// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void Fn_71004091A4(void*, u64) __asm__("Fn_71004091A4");
void Fn_71004091E4(void*) __asm__("Fn_71004091E4");
void Fn_7100409B84(void*) __asm__("Fn_7100409B84");
void Fn_710040A5C4(void*) __asm__("Fn_710040A5C4");
void PushBack40923C(void*, u64) __asm__("_Z14PushBack40923CP10List40923CP10Node40923C");

struct Obj408D3C {
    u64 mUnk00;  // 0x00
    u8 mPad08[0x10];
    u64 mUnk18;  // 0x18
    u8 mPad20[0x20];
    u64 mUnk40;  // 0x40
    u8 mPad48[0x10];
    u64 mUnk58;  // 0x58
};

u32 Fn_7100408D3C(Obj408D3C* self, u64 a1) __asm__("Fn_7100408D3C");

// 0x7100408D3C
u32 Fn_7100408D3C(Obj408D3C* self, u64 a1) {
    u64 v0 = self->mUnk00;
    u32 m30;
    if (v0 != 0) {
        Fn_71004091E4(self);
        u32 m23;
        if ((u32)a1 == 1) {
            PushBack40923C((u8*)self + 0x60, v0);
            m23 = 1;
        } else {
            u32 v1 = At<u8>(v0, 0xF4);
            u32 m16;
            if (v1 != 0) {
                Fn_710040A5C4((u8*)v0 + 0x10);
                PushBack40923C((u8*)self + 0x60, v0);
                m16 = 0;
            } else {
                u64 v2 = self->mUnk18;
                u32 m10;
                if (v2 != 0) {
                    Fn_71004091A4(self, v0);
                    m10 = 0;
                } else {
                    u64 v3 = self->mUnk40;
                    u64 v4 = self->mUnk58;
                    u32 m4;
                    if ((v4 + v3) < 2) {
                        Fn_7100409B84((u8*)v0 + 0x10);
                        PushBack40923C((u8*)self + 0x18, v0);
                        m4 = 1;
                    } else {
                        Fn_71004091A4(self, v0);
                        m4 = 0;
                    }
                    m10 = m4;
                }
                m16 = m10;
            }
            m23 = m16;
        }
        m30 = m23;
    } else {
        m30 = 0;
    }
    return m30;
}
