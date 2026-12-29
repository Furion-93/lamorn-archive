// A table of 36 20-byte hash values built on first use (entries 0 and 1 are the default value, the others
// hold one hash each) and a lookup that returns a copy of an entry (entry 0 when the index is out of
// range). Names are guesses.
#include "types.h"
#include "util/StaticGuard.h"

struct HashValue {
    u32 w[5];
};

void InitHashVal(HashValue* self, u32 hash) __asm__("Fn_7100017BC4");  // 0x7100017BC4

struct HashTable {
    HashValue e[36];
};

// the function-local static and its guard, spelled out
extern u64 gHashTableGuard __asm__("g_71018825D8");  // 0x71018825D8
extern HashTable gHashTable __asm__("g_7101882304");  // 0x7101882304
extern const HashValue kDefaultValue __asm__("g_71013CB294");  // 0x71013CB294, the default value

HashValue HashVal(u32 index) __asm__("_Z13HashValEA8C60j");

// 0x7100EA8C60
HashValue HashVal(u32 index) {  // hot 100000
    if (!IsInitialized(&gHashTableGuard)) {
        if (__cxa_guard_acquire(&gHashTableGuard)) {  // cold
            gHashTable.e[0] = kDefaultValue;  // cold
            gHashTable.e[1] = kDefaultValue;  // cold
            InitHashVal(&gHashTable.e[2], 0xCF9B793F);  // cold
            InitHashVal(&gHashTable.e[3], 0xCE64F568);  // cold
            InitHashVal(&gHashTable.e[4], 0x7949EFBB);  // cold
            InitHashVal(&gHashTable.e[5], 0xD44F1A90);  // cold
            InitHashVal(&gHashTable.e[6], 0x87A570E4);  // cold
            InitHashVal(&gHashTable.e[7], 0x1425953F);  // cold
            InitHashVal(&gHashTable.e[8], 0xA8B7C666);  // cold
            InitHashVal(&gHashTable.e[9], 0x85B18D90);  // cold
            InitHashVal(&gHashTable.e[10], 0x751ADC58);  // cold
            InitHashVal(&gHashTable.e[11], 0xB44CF186);  // cold
            InitHashVal(&gHashTable.e[12], 0x58088BDC);  // cold
            InitHashVal(&gHashTable.e[13], 0xB9522B20);  // cold
            InitHashVal(&gHashTable.e[14], 0x475D9C8A);  // cold
            InitHashVal(&gHashTable.e[15], 0x59890E07);  // cold
            InitHashVal(&gHashTable.e[16], 0x68A5CDC2);  // cold
            InitHashVal(&gHashTable.e[17], 0x3F4B6064);  // cold
            InitHashVal(&gHashTable.e[18], 0x8FB92429);  // cold
            InitHashVal(&gHashTable.e[19], 0x2E70C087);  // cold
            InitHashVal(&gHashTable.e[20], 0xA9139C12);  // cold
            InitHashVal(&gHashTable.e[21], 0xE35789B1);  // cold
            InitHashVal(&gHashTable.e[22], 0x851DDEF3);  // cold
            InitHashVal(&gHashTable.e[23], 0xBB98C900);  // cold
            InitHashVal(&gHashTable.e[24], 0xCDF89000);  // cold
            InitHashVal(&gHashTable.e[25], 0xD66C3A1D);  // cold
            InitHashVal(&gHashTable.e[26], 0x9061ED3F);  // cold
            InitHashVal(&gHashTable.e[27], 0x1A073E7A);  // cold
            InitHashVal(&gHashTable.e[28], 0x98ABA74A);  // cold
            InitHashVal(&gHashTable.e[29], 0xBCEDE49B);  // cold
            InitHashVal(&gHashTable.e[30], 0x35390098);  // cold
            InitHashVal(&gHashTable.e[31], 0xC3D1BD33);  // cold
            InitHashVal(&gHashTable.e[32], 0xE809C6D4);  // cold
            InitHashVal(&gHashTable.e[33], 0x1DE8B5F0);  // cold
            InitHashVal(&gHashTable.e[34], 0xDB247283);  // cold
            InitHashVal(&gHashTable.e[35], 0x548DD3CF);  // cold
            __cxa_guard_release(&gHashTableGuard);  // cold
        }
    }
    if (index < 36)
        return gHashTable.e[index];
    return gHashTable.e[0];  // warm

}
