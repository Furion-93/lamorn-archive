// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <int N>
struct Copy4 {
    u32 mData[N / 4];
};

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013A689A[] __asm__("g_71013A689A");  // "MouthAttachPoint_MorphBall"
extern u8 G_71013AAAFC[] __asm__("g_71013AAAFC");  // "wall_faceDown_jumpForward_arc_Omega_Griever"
extern u8 G_71013BC329[] __asm__("g_71013BC329");  // "TongueAttachPoint_MorphBall"
extern u8 G_710181F580[] __asm__("g_710181F580");
u64 Fn_71001CFE90() __asm__("Fn_71001CFE90");
void Fn_7100226710(void*) __asm__("Fn_7100226710");
void Fn_710043E9AC(void*) __asm__("Fn_710043E9AC");
Result Fn_MakeString(void*) __asm__("_Z10MakeStringPKc");
void Fn_memset(void*, int, u64) __asm__("memset");

struct ObjB5CFD8 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x30];
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    u32 mUnk68;  // 0x68
    u8 mPad6C[0x18];
    u32 mUnk84;  // 0x84
    u8 mPad88[0xB8];
    void* mUnk140;  // 0x140
    u8 mPad148[0x30];
    u64 mUnk178;  // 0x178
    u64 mUnk180;  // 0x180
    void* mUnk188;  // 0x188
    u8 mPad190[0xB8];
    void* mUnk248;  // 0x248
    u8 mPad250[0x30];
    u64 mUnk280;  // 0x280
    u64 mUnk288;  // 0x288
    void* mUnk290;  // 0x290
    u8 mPad298[0x8];
    u64 mUnk2A0;  // 0x2A0
    u64 mUnk2A8;  // 0x2A8
    u8 mPad2B0[0x30];
    u64 mUnk2E0;  // 0x2E0
    u64 mUnk2E8;  // 0x2E8
    u64 mUnk2F0;  // 0x2F0
    u64 mUnk2F8;  // 0x2F8
    u64 mUnk300;  // 0x300
    u64 mUnk308;  // 0x308
    u64 mUnk310;  // 0x310
    u64 mUnk318;  // 0x318
    u8 mUnk320;  // 0x320
};

void Fn_7100B5CFD8(ObjB5CFD8* self) __asm__("Fn_7100B5CFD8");

// 0x7100B5CFD8
void Fn_7100B5CFD8(ObjB5CFD8* self) {
    self->mUnk00 = G_710181F580;
    new ((u8*)self + 0x8) Result(Fn_MakeString(G_71013BC329));
    new ((u8*)self + 0x20) Result(Fn_MakeString(G_71013A689A));
    __builtin_memset((u8*)self + 0x38, 0, 0x20);
    u64 r2 = Fn_71001CFE90();
    At<Copy4<20>>(self, 0x58) = At<Copy4<20>>((void*)r2, 0x0);
    Fn_710043E9AC((u8*)self + 0x6C);
    u64 r4 = Fn_71001CFE90();
    At<Copy4<20>>(self, 0x74) = At<Copy4<20>>((void*)r4, 0x0);
    new ((u8*)self + 0x88) Result(Fn_MakeString(G_71013AAAFC));
    u8* early6 = (u8*)self + 0xAC;
    u8* early7 = (u8*)self + 0x154;
    Fn_memset((u8*)self + 0xA0, 0x0, 0xF8);
    self->mUnk140 = early6;
    self->mUnk188 = early7;
    __builtin_memset((u8*)self + 0x178, 0, 0x10);
    Fn_memset((u8*)self + 0x198, 0x0, 0x108);
    self->mUnk248 = (u8*)self + 0x1B4;
    __builtin_memset((u8*)self + 0x280, 0, 0x10);
    self->mUnk290 = (u8*)self + 0x25C;
    __builtin_memset((u8*)self + 0x2A0, 0, 0x10);
    Fn_7100226710((u8*)self + 0x2B0);
    At<f32>(self, 0x2E0) = 10.0f;
    At<f32>(self, 0x2E4) = 4.0f;
    At<f32>(self, 0x2E8) = 30.0f;
    At<f32>(self, 0x2EC) = 5.0f;
    At<f32>(self, 0x2F0) = 10.0f;
    At<f32>(self, 0x2F4) = 10.0f;
    At<f32>(self, 0x2F8) = 0.25f;
    At<f32>(self, 0x2FC) = 5.0f;
    At<f32>(self, 0x300) = 20.0f;
    At<f32>(self, 0x304) = 20.0f;
    At<f32>(self, 0x308) = 0.5f;
    At<f32>(self, 0x30C) = 45.0f;
    At<f32>(self, 0x310) = 30.0f;
    At<f32>(self, 0x314) = 20.0f;
    At<f32>(self, 0x318) = 0.150000006f;
    At<f32>(self, 0x31C) = 90.0f;
    self->mUnk320 = 0x1;
}
