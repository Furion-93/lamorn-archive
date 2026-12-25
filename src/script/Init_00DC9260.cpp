// build-flags: -fno-builtin-memset
// Static initializer of one translation unit: constant copies, zeroed objects (most of them with an exit
// handler), a 126-slot free list, a mutex and a string. Layout and order follow the original; the
// constructors are written out as the stores they compile to. Names are guesses.
// Cold (optsize, as the original: the 0x30-byte copies and the 0x50-byte clear are library calls).
// Status m: the memset arguments are set up in another order and x19/x20 are swapped after the free list.
#include "types.h"

extern "C" void* memcpy(void* dst, const void* src, size_t n);
extern "C" void* memset(void* dst, int c, size_t n);

namespace nn::os {
struct MutexType {
    u8 storage[0x20];
};
void InitializeMutex(MutexType* mutex, bool recursive, int lockLevel);
}  // namespace nn::os

struct RefCounted;
extern ENGINE_API RefCounted gNullResource;  // GOT entry 0x7101822E08

s32 RegisterExitHandler(void (*func)(void*), void* arg, void* owner) __asm__("Fn_7100015B50");
extern u8 g_71017725E0;  // 0x71017725E0, __dso_handle

void F_7100DC7520(void*) __asm__("fn_7100DC7520");
void F_71008B53B0(void*) __asm__("Fn_71008B53B0");
void F_71008B5428(void*) __asm__("Fn_71008B5428");
void F_7100DC7598(void*) __asm__("fn_7100DC7598");
void F_7100DC75C0(void*) __asm__("fn_7100DC75C0");
void F_7100DC7634(void*) __asm__("fn_7100DC7634");
void F_7100DC76A8(void*) __asm__("fn_7100DC76A8");
void F_71008B54A0(void*) __asm__("Fn_71008B54A0");
void F_71008B5518(void*) __asm__("Fn_71008B5518");
void F_7100DC7720(void*) __asm__("fn_7100DC7720");
void F_7100DC7774(void*) __asm__("fn_7100DC7774");
ENGINE_API void FinalizeMutex_7100173(void*) __asm__("Fn_710017363C");  // GOT entry 0x7101822DD8
void F_7100DC7780(void*) __asm__("fn_7100DC7780");
void F_7100DC77C4(void*) __asm__("fn_7100DC77C4");
void F_7100DC77F8(void*) __asm__("fn_7100DC77F8");
void F_7100DC7834(void*) __asm__("fn_7100DC7834");
void F_7100DC783C(void*) __asm__("fn_7100DC783C");
void NodeListCDtor(void*) __asm__("_ZN9NodeListCD1Ev");
void StringDtor(void*) __asm__("_ZN6StringD2Ev");

struct [[gnu::packed, gnu::aligned(4)]] Obj20 {
    u64 a;
    u64 b;
    u32 c;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj12 {
    u64 a;
    u32 b;
};
struct Obj30 {
    u8 data[0x30];
};
struct Pair16 {
    u64 a;
    u64 b;
};
struct Obj30Gap {
    u64 a[4];
    u64 unk20;
    u64 b;  // 0x28
};
struct Obj28 {
    u64 a[4];
    u64 b;  // 0x20
};
struct Obj18 {
    u64 a[2];
    u64 b;  // 0x10
};
struct FreeList126 {
    u8 slots[0x1F8];
    u16 next[127];  // 0x1F8
    u16 count;      // 0x2F6
};
struct Words10C {
    u32 a;           // 0x00
    u8 _04[0x80];
    u32 b;           // 0x84
    u8 _88[0x80];
    u32 c;           // 0x108
};
struct Table68 {
    u64 a;         // 0x00
    u64 b;         // 0x08
    u32 c;         // 0x10
    u8 _14[4];
    u8 d[0x50];    // 0x18
};
struct NullRef {
    u64 a;
    RefCounted* owner;
};
struct String18 {
    const char* str;
    u64 b;
    u64 c;  // 0x10
};

extern Obj20 g_7101832FD8;
extern const Obj20 g_71013CB294;
extern Obj30 g_7101832FEC;
extern Obj30 g_710183301C;
extern const Obj30 g_71013C0168;
extern Obj12 g_710183304C;
extern Pair16 g_7101833058;
extern u64 g_7101833068;
extern u64 g_7101833070;
extern u64 g_7101833078;
extern Obj12 g_7101833080;
extern Obj30Gap g_7101833090;
extern Obj28 g_71018330C0;
extern Obj28 g_71018330E8;
extern u64 g_7101850DF8;
extern u64 g_7101833110;
extern u64 g_7101850DF0;
extern u32 g_7101833118;
extern FreeList126 g_7101850968;
extern Pair16 g_7101850C60;
extern Pair16 g_7101850C70;
extern nn::os::MutexType g_7101850C80;
extern Words10C g_7101850E00;
extern u32 g_7101850CA0;
extern Table68 g_7101850CA8;
extern NullRef g_7101850D20;
extern Obj18 g_7101850D30;
extern Pair16 g_7101850D48;
extern Obj18 g_7101850D58;
extern Obj18 g_7101850D70;
extern Obj18 g_7101850D88;
extern String18 g_7101850DA0;
extern Pair16 g_7101850DB8;

[[gnu::cold]] void Init_00DC9260() {  // 0x7100DC9260
    g_7101832FD8 = g_71013CB294;
    g_7101832FEC = g_71013C0168;
    g_710183301C = g_71013C0168;
    g_710183304C.a = 0;
    g_710183304C.b = 0;
    g_7101833058.a = 0;
    g_7101833058.b = 0;
    g_7101833068 = 0;
    RegisterExitHandler(F_7100DC7520, &g_7101833068, &g_71017725E0);
    g_7101833070 = 0;
    RegisterExitHandler(F_71008B53B0, &g_7101833070, &g_71017725E0);
    g_7101833078 = 0;
    RegisterExitHandler(F_71008B5428, &g_7101833078, &g_71017725E0);
    g_7101833080.a = 0;
    g_7101833080.b = 0;
    g_7101833090.a[0] = 0;
    g_7101833090.a[1] = 0;
    g_7101833090.a[2] = 0;
    g_7101833090.a[3] = 0;
    g_7101833090.b = 0;
    RegisterExitHandler(F_7100DC7598, &g_7101833090, &g_71017725E0);
    g_71018330C0.a[0] = 0;
    g_71018330C0.a[1] = 0;
    g_71018330C0.a[2] = 0;
    g_71018330C0.a[3] = 0;
    g_71018330C0.b = 0;
    RegisterExitHandler(F_7100DC75C0, &g_71018330C0, &g_71017725E0);
    g_71018330E8.a[0] = 0;
    g_71018330E8.a[1] = 0;
    g_71018330E8.a[2] = 0;
    g_71018330E8.a[3] = 0;
    g_71018330E8.b = 0;
    RegisterExitHandler(F_7100DC7634, &g_71018330E8, &g_71017725E0);
    g_7101850DF8 = 0;
    RegisterExitHandler(F_7100DC76A8, &g_7101850DF8, &g_71017725E0);
    g_7101833110 = 0;
    RegisterExitHandler(F_71008B54A0, &g_7101833110, &g_71017725E0);
    g_7101850DF0 = 0;
    RegisterExitHandler(F_71008B5518, &g_7101850DF0, &g_71017725E0);
    g_7101833118 = 0;
    RegisterExitHandler(F_7100DC7720, &g_7101833118, &g_71017725E0);

    FreeList126* list = &g_7101850968;
    memset(list, 0, sizeof(FreeList126));
    list->count = 125;
    u64 i = 0;
    do {
        u16* p = &list->next[i];
        i++;
        *p = i;
    } while (i < list->count);
    list->next[list->count] = 126;

    g_7101850C60.a = 0;
    g_7101850C60.b = 0;
    RegisterExitHandler(F_7100DC7774, &g_7101850C60, &g_71017725E0);
    g_7101850C70.a = 0;
    g_7101850C70.b = 0;
    RegisterExitHandler(F_7100DC7774, &g_7101850C70, &g_71017725E0);
    nn::os::MutexType* mutex = &g_7101850C80;
    ((u64*)mutex)[0] = 0;
    ((u64*)mutex)[1] = 0;
    ((u64*)mutex)[2] = 0;
    ((u64*)mutex)[3] = 0;
    nn::os::InitializeMutex(mutex, false, 0);
    RegisterExitHandler(FinalizeMutex_7100173, mutex, &g_71017725E0);
    g_7101850E00.a = 0;
    g_7101850E00.b = 0;
    g_7101850E00.c = 0;
    g_7101850CA0 = 0x37;
    Table68* table = &g_7101850CA8;
    table->c = 0;
    table->a = 0;
    table->b = 0xFFFF000200000000;
    __builtin_memset(table->d, 0, sizeof(table->d));
    RegisterExitHandler(F_7100DC7780, table, &g_71017725E0);
    g_7101850D20.a = 0;
    g_7101850D20.owner = &gNullResource;
    __atomic_add_fetch((s32*)((u8*)&gNullResource + 8), 1, __ATOMIC_SEQ_CST);
    RegisterExitHandler(F_7100DC77C4, &g_7101850D20, &g_71017725E0);
    g_7101850D30.a[0] = 0;
    g_7101850D30.a[1] = 0;
    g_7101850D30.b = 0;
    RegisterExitHandler(F_7100DC77F8, &g_7101850D30, &g_71017725E0);
    g_7101850D48.a = 0;
    g_7101850D48.b = 0;
    RegisterExitHandler(F_7100DC7834, &g_7101850D48, &g_71017725E0);
    g_7101850D58.a[0] = 0;
    g_7101850D58.a[1] = 0;
    g_7101850D58.b = 0;
    RegisterExitHandler(F_7100DC783C, &g_7101850D58, &g_71017725E0);
    g_7101850D70.a[0] = 0;
    g_7101850D70.a[1] = 0;
    g_7101850D70.b = 0;
    RegisterExitHandler(F_7100DC783C, &g_7101850D70, &g_71017725E0);
    g_7101850D88.a[0] = 0;
    g_7101850D88.a[1] = 0;
    g_7101850D88.b = 0;
    RegisterExitHandler(NodeListCDtor, &g_7101850D88, &g_71017725E0);
    g_7101850DA0.str = "";
    g_7101850DA0.b = 0;
    g_7101850DA0.c = 0;
    RegisterExitHandler(StringDtor, &g_7101850DA0, &g_71017725E0);
    g_7101850DB8.a = 0;
    g_7101850DB8.b = 0;
}
