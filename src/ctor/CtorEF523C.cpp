// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

void Fn_71001F00D8(void*, u32, u32) __asm__("Fn_71001F00D8");
bool Fn_71009568DC(u64, u32) __asm__("Fn_71009568DC");
u64 Fn_7100EB89A4(u64) __asm__("Fn_7100EB89A4");
u64 Fn_7100EB8E54(u64) __asm__("Fn_7100EB8E54");
u64 Fn_7100EB93C8(u64) __asm__("Fn_7100EB93C8");
u64 Fn_7100EB99F8(u64) __asm__("Fn_7100EB99F8");
Result Fn_7100EF538C(void*, u32, u64) __asm__("Fn_7100EF538C");
Result Fn_7100EF53D0(void*, u32, u64) __asm__("Fn_7100EF53D0");
Result Fn_7100EF5414(void*, u32, u64, u32) __asm__("Fn_7100EF5414");
Result Fn_7100EF5484(void*, u32, u64, u32) __asm__("Fn_7100EF5484");

struct ObjEF523C {
    u8 mData[1];
};

struct RetEF523C {
    u8 mPad0[0x18];
};

RetEF523C GetEF523C(ObjEF523C* self, u64 a1, u64 a2, u64 a3);

// 0x7100EF523C
RetEF523C GetEF523C(ObjEF523C* self, u64 a1, u64 a2, u64 a3) {
    RetEF523C ret;
    bool r0 = Fn_71009568DC(a2, 0xA54DA096);
    if (!r0) {
        bool r1 = Fn_71009568DC(a2, 0xA5793909);
        if (!r1) {
            bool r2 = Fn_71009568DC(a2, 0xFE6D4699);
            if (!r2) {
                bool r3 = Fn_71009568DC(a2, 0xFAE171F6);
                if (!r3) {
                    Fn_71001F00D8(&ret, 0xFFFFFFFF, 0x0);
                    return ret;
                } else {
                    u64 r5 = Fn_7100EB99F8(a2);
                    new (&ret) Result(Fn_7100EF5484(self, (u64)(u32)a1, r5, (u64)(u32)a3));
                    return ret;
                }
            } else {
                u64 r7 = Fn_7100EB93C8(a2);
                new (&ret) Result(Fn_7100EF5414(self, (u64)(u32)a1, r7, (u64)(u32)a3));
                return ret;
            }
        } else {
            u64 r9 = Fn_7100EB8E54(a2);
            new (&ret) Result(Fn_7100EF53D0(self, (u64)(u32)a1, r9));
            return ret;
        }
    } else {
        u64 r11 = Fn_7100EB89A4(a2);
        new (&ret) Result(Fn_7100EF538C(self, (u64)(u32)a1, r11));
        return ret;
    }
}
