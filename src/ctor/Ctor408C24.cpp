// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"

void* Fn_7100408D3C(void*, u32) __asm__("Fn_7100408D3C");
u64 Fn_7100408DF0(void*, u32, f32) __asm__("Fn_7100408DF0");
u32 Fn_7100408F6C(void*, u32, f32) __asm__("Fn_7100408F6C");
u64 Fn_7100409190(void*) __asm__("Fn_7100409190");
void Fn_71004091A4(void*, u64) __asm__("Fn_71004091A4");
void Fn_71004091E4(void*) __asm__("Fn_71004091E4");
void Fn_7100409280(void*, f32) __asm__("Fn_7100409280");
void Fn_71009A5A78(void*) __asm__("Fn_71009A5A78");
void PushBack40923C(void*, u64) __asm__("_Z14PushBack40923CP10List40923CP10Node40923C");
void FreeObject(u64) __asm__("_ZdlPv");

struct Obj408C24 {
    u8 mPad00[0x48];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x10];
    u64 mUnk60;  // 0x60
};

u32 Fn_7100408C24(Obj408C24* self, u32 a1, f32 f0) __asm__("Fn_7100408C24");

// 0x7100408C24
u32 Fn_7100408C24(Obj408C24* self, u32 a1, f32 f0) {
    u64 v0 = self->mUnk60;
    if (v0 != 0) {
        Fn_71004091E4((u8*)self + 0x60);  // cold
        Fn_71009A5A78((u8*)v0 + 0x10);  // cold
        FreeObject(v0);  // cold
    }
    u64 v1 = self->mUnk48;
    u32 m26;
    if (v1 != 0) {
        Fn_71004091E4((u8*)self + 0x48);  // warm 1
        u32 m19;  // warm 1
        if ((u32)a1 == 1) {  // warm 1
            PushBack40923C((u8*)self + 0x60, v1);  // warm 1
            m19 = 1;  // warm 1
        } else {
            u8* early0 = (u8*)self + 0x60;
            Fn_7100409280((u8*)v1 + 0x10, f0);  // warm 2
            u64 r6 = Fn_7100409190((u8*)v1 + 0x10);  // warm 2
            u32 m12;  // warm 2
            if ((((u32)r6 >> 0) & 1) == 0) {  // warm 2
                PushBack40923C(early0, v1);  // warm 2
                m12 = 1;  // warm 2
            } else {
                Fn_71004091A4((u8*)self + 0x48, v1);  // warm 3
                m12 = 0;  // warm 3
            }
            m19 = m12;  // warm 4
        }
        m26 = m19;  // warm 5
    } else {
        m26 = 0;
    }
    u32 r9 = Fn_7100408F6C(self, (u64)(u32)a1, f0);
    u32 t1 = m26 | (u32)r9;
    u64 r10 = Fn_7100408DF0(self, (u64)(u32)a1, f0);
    u64 r11 = (u64)Fn_7100408D3C(self, (u64)(u32)a1);
    return ((v0 != 0) | (t1 | ((u32)r10 | (u32)r11))) & 1;
}
