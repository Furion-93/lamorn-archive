// A table of 36 20-byte hash values built on first use (entries 0 and 1 are the default value, the others
// hold one hash each) and a lookup that returns a copy of an entry (entry 0 when the index is out of
// range). Names are guesses.
#include "types.h"

struct HashVal43BB0 {
    u32 w[5];
};

void InitHashVal43BB0(HashVal43BB0* self, u32 hash) __asm__("Fn_7100017BC4");  // 0x7100017BC4

extern "C" int __cxa_guard_acquire(u64* guard);
extern "C" void __cxa_guard_release(u64* guard);

struct HashTable {
    HashVal43BB0 e[36];
};

// the function-local static and its guard, spelled out
extern u64 g_71018825D8;               // 0x71018825D8
extern HashTable g_7101882304;   // 0x7101882304
extern const HashVal43BB0 g_71013CB294;  // 0x71013CB294, the default value

HashVal43BB0 HashVal(u32 index) __asm__("_Z13HashValEA8C60j");

// 0x7100EA8C60
HashVal43BB0 HashVal(u32 index) {  // hot 100000
    if (!(__atomic_load_n((u8*)&g_71018825D8, __ATOMIC_ACQUIRE) & 1)) {
        if (__cxa_guard_acquire(&g_71018825D8)) {  // cold
            g_7101882304.e[0] = g_71013CB294;  // cold
            g_7101882304.e[1] = g_71013CB294;  // cold
            InitHashVal43BB0(&g_7101882304.e[2], 0xCF9B793F);  // cold
            InitHashVal43BB0(&g_7101882304.e[3], 0xCE64F568);  // cold
            InitHashVal43BB0(&g_7101882304.e[4], 0x7949EFBB);  // cold
            InitHashVal43BB0(&g_7101882304.e[5], 0xD44F1A90);  // cold
            InitHashVal43BB0(&g_7101882304.e[6], 0x87A570E4);  // cold
            InitHashVal43BB0(&g_7101882304.e[7], 0x1425953F);  // cold
            InitHashVal43BB0(&g_7101882304.e[8], 0xA8B7C666);  // cold
            InitHashVal43BB0(&g_7101882304.e[9], 0x85B18D90);  // cold
            InitHashVal43BB0(&g_7101882304.e[10], 0x751ADC58);  // cold
            InitHashVal43BB0(&g_7101882304.e[11], 0xB44CF186);  // cold
            InitHashVal43BB0(&g_7101882304.e[12], 0x58088BDC);  // cold
            InitHashVal43BB0(&g_7101882304.e[13], 0xB9522B20);  // cold
            InitHashVal43BB0(&g_7101882304.e[14], 0x475D9C8A);  // cold
            InitHashVal43BB0(&g_7101882304.e[15], 0x59890E07);  // cold
            InitHashVal43BB0(&g_7101882304.e[16], 0x68A5CDC2);  // cold
            InitHashVal43BB0(&g_7101882304.e[17], 0x3F4B6064);  // cold
            InitHashVal43BB0(&g_7101882304.e[18], 0x8FB92429);  // cold
            InitHashVal43BB0(&g_7101882304.e[19], 0x2E70C087);  // cold
            InitHashVal43BB0(&g_7101882304.e[20], 0xA9139C12);  // cold
            InitHashVal43BB0(&g_7101882304.e[21], 0xE35789B1);  // cold
            InitHashVal43BB0(&g_7101882304.e[22], 0x851DDEF3);  // cold
            InitHashVal43BB0(&g_7101882304.e[23], 0xBB98C900);  // cold
            InitHashVal43BB0(&g_7101882304.e[24], 0xCDF89000);  // cold
            InitHashVal43BB0(&g_7101882304.e[25], 0xD66C3A1D);  // cold
            InitHashVal43BB0(&g_7101882304.e[26], 0x9061ED3F);  // cold
            InitHashVal43BB0(&g_7101882304.e[27], 0x1A073E7A);  // cold
            InitHashVal43BB0(&g_7101882304.e[28], 0x98ABA74A);  // cold
            InitHashVal43BB0(&g_7101882304.e[29], 0xBCEDE49B);  // cold
            InitHashVal43BB0(&g_7101882304.e[30], 0x35390098);  // cold
            InitHashVal43BB0(&g_7101882304.e[31], 0xC3D1BD33);  // cold
            InitHashVal43BB0(&g_7101882304.e[32], 0xE809C6D4);  // cold
            InitHashVal43BB0(&g_7101882304.e[33], 0x1DE8B5F0);  // cold
            InitHashVal43BB0(&g_7101882304.e[34], 0xDB247283);  // cold
            InitHashVal43BB0(&g_7101882304.e[35], 0x548DD3CF);  // cold
            __cxa_guard_release(&g_71018825D8);  // cold
        }
    }
    if (index < 36)
        return g_7101882304.e[index];
    return g_7101882304.e[0];  // warm

}
