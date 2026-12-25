// Constructor of a large pool object (about 7 MB): cleared header, a free list of 0x18000 nodes of 0x2C
// bytes (+0x90048), a table of 0x8004 bucket pointers (+0x4B0048), then its members are set up by their own
// init functions. Names are guesses.
// Status M: REAL-EQUAL, 100 % / 100 %, 2 hand-made states; 31 of 32 mutants differ, the other is a weak note (a
// removed store that shows as padding). The function clears 0x90010 bytes at once, hence the raised limit:
//   tools/synthsnap.py 0x71008AC080 tools/synth/Init8AC080.py
//   MP4_EQUIV_STRICT_BYTES=1 MP4_EQUIV_POINTEE_AT=0x71008AC230=0x10,0x71008AC330=0x10 MP4_EQUIV_MAX_PAGES=8000
//   MP4_EQUIV_MAX_COPY=0x100000 tools/equiv.py 0x71008AC080 --real --no-step-in --max-insns 3000000
#define memcpy __builtin_memcpy

#include "util/SharedHandle.h"

void InitHeader8AC560(u8* self) __asm__("Fn_71008AC560");                    // 0x71008AC560
void MakeHandle8AC230(void* out) __asm__("Fn_71008AC230");                    // 0x71008AC230
void ReleaseHandle8AC330(void* handle) __asm__("Fn_71008AC330");               // 0x71008AC330
// returned through x8 (not trivially copyable)
struct Pair8AC5E0 {
    u64 a, b;
    ~Pair8AC5E0();
};
Pair8AC5E0 MakePair8AC5E0(const void* desc) __asm__("Fn_71008AC5E0");          // 0x71008AC5E0
void Init8AC664(u8* p, u32 a) __asm__("Fn_71008AC664");                        // 0x71008AC664
void Init8AC830(u8* p, u64 a, u64 b) __asm__("Fn_71008AC830");                 // 0x71008AC830
void Init8AC3F8(u8* p, u32 n) __asm__("Fn_71008AC3F8");                        // 0x71008AC3F8
void Init8AC774(u8* p, u32 a) __asm__("fn_71008AC774");                        // 0x71008AC774
void Attach8AC6E8(u8* p, Pair8AC5E0* pair) __asm__("fn_71008AC6E8");           // 0x71008AC6E8

extern SharedControl g_710182C840 __asm__("g_710182C840");  // 0x710182C840
extern const u8 g_71013D5818[] __asm__("g_71013D5818");     // 0x71013D5818

// memset as a real call
void FillBytes8AC080(void* dst, int value, size_t size) __asm__("memset");

inline void* operator new(size_t, void* where) noexcept {
    return where;
}

// unaligned 8-byte store
static inline void StorePtr8AC080(u8* p, const void* v) {
    memcpy(p, &v, 8);
}

template <class T>
[[gnu::always_inline]] inline T& At8AC080(u8* p, u64 off) {
    return *(T*)(p + off);
}

void Init8AC080(u8* self) __asm__("fn_71008AC080");  // 0x71008AC080

// 0x71008AC080
void Init8AC080(u8* self) {
    FillBytes8AC080(self, 0, 0x90010);
    InitHeader8AC560(self);
    u8* nodes = self + 0x90048;
    for (u32 i = 0; i < 0x17FFF; i++)
        StorePtr8AC080(nodes + i * 0x2C, nodes + (i + 1) * 0x2C);
    StorePtr8AC080(nodes + 0x17FFF * 0x2C, nullptr);
    u8* list = self + 0x90010;
    At8AC080<u32>(list, 0x30) = 0;
    At8AC080<u8*>(list, 0) = nodes;
    At8AC080<u8*>(list, 8) = nodes;
    u8* empty = list + 0x20;
    At8AC080<u8*>(list, 0x10) = empty;
    At8AC080<u8*>(list, 0x18) = empty;
    At8AC080<u8*>(list, 0x20) = empty;
    At8AC080<u8*>(list, 0x28) = empty;
    u8* table = self + 0x4B0048;
    At8AC080<u32>(table, 0) = 0x8004;
    for (u32 i = 0; i < 0x8004; i++)
        At8AC080<u8*>(table, 8 + 8 * i) = empty;
    u8* r = self + 0x5700C8;
    At8AC080<u32>(r, 0x38) = 0;
    At8AC080<u64>(r, 0x28) = 0;
    At8AC080<u64>(r, 0x30) = 0;
    At8AC080<u64>(r, 0) = 0;
    At8AC080<u64>(r, 0x18) = 0;
    At8AC080<u64>(r, 0x20) = 0;
    At8AC080<u64>(r, 8) = 0;
    At8AC080<u64>(r, 0x10) = 0;
    u8 handle[16];
    MakeHandle8AC230(handle);
    memcpy(self + 0x570108, handle, 16);
    struct {
        SharedControl* ctl;
        u64 zero;
    } ref = {g_710182C840.Ref(), 0};
    ReleaseHandle8AC330(&ref);
    Pair8AC5E0* pair = (Pair8AC5E0*)(self + 0x570118);
    new (pair) Pair8AC5E0(MakePair8AC5E0(g_71013D5818));
    Init8AC664(self + 0x570128, 0);
    At8AC080<u64>(self, 0x6F0138) = 0;
    At8AC080<u64>(self, 0x6F0140) = 0;
    Init8AC830(self + 0x6F0148, 0x2328, 0);
    FillBytes8AC080(self + 0x6F01D0, 0, 0x51);
    self[0x6F0223] = 0;
    u16 limit = 0x3C;
    memcpy(self + 0x6F0221, &limit, 2);
    Init8AC3F8(self + 0x6F01D0, 0x40);
    Init8AC774(self + 0x6F01F0, 1);
    Init8AC3F8(self + 0x6F0200, 0x40);
    Attach8AC6E8(At8AC080<u8*>(self, 0x570110) + 0x40, pair);
}
