// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"

void* Fn_7100408D3C(void*, u32) __asm__("Fn_7100408D3C");
u32 Fn_7100408DF0(void*, u32, f32) __asm__("Fn_7100408DF0");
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
    u64 old = self->mUnk60;
    if (old != 0) {
        Fn_71004091E4((u8*)self + 0x60);  // cold
        Fn_71009A5A78((u8*)old + 0x10);  // cold
        FreeObject(old);  // cold
    }
    u64 first = self->mUnk48;
    u32 moved;
    if (first != 0) {
        Fn_71004091E4((u8*)self + 0x48);  // warm 1
        if (a1 == 1) {  // warm 1
            PushBack40923C((u8*)self + 0x60, first);  // warm 1
            moved = 1;  // warm 1
        } else {
            u8* done = (u8*)self + 0x60;
            Fn_7100409280((u8*)first + 0x10, f0);  // warm 2
            if ((Fn_7100409190((u8*)first + 0x10) & 1) == 0) {  // warm 2
                PushBack40923C(done, first);  // warm 2
                moved = 1;  // warm 2
            } else {
                Fn_71004091A4((u8*)self + 0x48, first);  // warm 3
                moved = 0;  // warm 3
            }
        }
    } else {
        moved = 0;
    }
    u32 a = Fn_7100408F6C(self, a1, f0);
    asm("" : "+r"(moved));
    u32 any = moved | a;
    u32 b = Fn_7100408DF0(self, a1, f0);
    u32 c = (u32)(u64)Fn_7100408D3C(self, a1);
    return ((old != 0) | (any | b | c)) & 1;
}
