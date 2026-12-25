// Clears a 16-byte asset id when the global loader does not know it as an 'FMV0' asset. Names are
// guesses.
#include "types.h"

struct Value16 {
    u32 w[4];
};

struct Entry534318 {
    u32 mKind;      // 0x00
    Value16 mA;     // 0x04
    Value16 mB;     // 0x14
    void* mOwner;   // 0x28

    Entry534318(u32 kind, const Value16* a, const Value16* b, void* owner)
        __asm__("_Z15InitEntry534318P11Entry534318jPK7Value16S3_Pv");  // 0x7100534318
};

class Loader752BA4 {
public:
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual void Unk20();
    virtual void Unk28();
    virtual void Unk30();
    virtual void Unk38();
    virtual void Unk40();
    virtual bool Has(const Entry534318* request);  // +0x48
};

extern Loader752BA4* gLoader752BA4 __asm__("g_7101874E00");  // 0x7101874E00
extern const Value16 kKey752BA4 __asm__("g_71013C19FC");       // 0x71013C19FC

struct AssetId752BA4 {
    u64 lo;
    u64 hi;
};

void ValidateMovieId752BA4(AssetId752BA4* id);  // 0x7100752BA4

// m: the operands of the orr are swapped (register choice)
// 0x7100752BA4
void ValidateMovieId752BA4(AssetId752BA4* id) {  // hot
    if (__builtin_memcmp(id, "\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0", 16) == 0)
        return;
    Entry534318 request('FMV0', (const Value16*)id, &kKey752BA4, nullptr);
    if (!gLoader752BA4->Has(&request)) {
        id->lo = 0;  // cold
        id->hi = 0;  // cold
    }
}
