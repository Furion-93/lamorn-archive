// Writes a {u32 id, Record2CDAFC} object to an output stream, followed by a static name string
// (length as u32, then its bytes) and a constant record. Names are guesses.
// M: the first csel has the opposite condition (as PutRecord2CDAFC) and the cold flush loops of the
// two u32 writes are laid out in another block order.
#include "game/OutputStream.h"
#include "util/String.h"
#include "util/VectorInsert.h"  // placement new

struct Record2CDAFC;
void PutRecord2CDAFC(const Record2CDAFC* r, COutputStream* out);  // 0x71002CDAFC

extern "C" int __cxa_guard_acquire(u64* guard);
extern "C" void __cxa_guard_release(u64* guard);
int RegisterExitHandler(void (*func)(void*), void* arg, void* owner) __asm__("Fn_7100015B50");
void DestroyString(void* s) __asm__("_ZN6StringD2Ev");  // 0x710097F080

extern u8 g_71017725E0;                                     // 0x71017725E0
extern u64 gNameGuard3747DC __asm__("g_7101832E80");        // 0x7101832E80
extern String gName3747DC __asm__("g_7101832E68");          // 0x7101832E68
extern const Record2CDAFC kRecord3747DC __asm__("g_71013C19FC");  // 0x71013C19FC
extern const char kName3747DC[] __asm__("g_71013A57F2");    // 0x71013A57F2

struct Obj3747DC {
    u32 mId;         // 0x00
    u8 mRecord[16];  // 0x04, Record2CDAFC
};

void Put3747DC(const Obj3747DC* self, COutputStream* out);  // 0x71003747DC

// 0x71003747DC
void Put3747DC(const Obj3747DC* self, COutputStream* out) {
    u32 v;
    u32 id;
    u32 raw = self->mId;
    if (out->mNativeOrder != 0)
        id = raw;
    else
        id = __builtin_bswap32(raw);  // cold
    out->mTotalWritten += 4;
    out->WriteRawEnd(&id, 4);  // inline WriteRawEnd
    PutRecord2CDAFC((const Record2CDAFC*)self->mRecord, out);
    if (!(__atomic_load_n((u8*)&gNameGuard3747DC, __ATOMIC_ACQUIRE) & 1)) {
        if (__cxa_guard_acquire(&gNameGuard3747DC)) {  // cold
            new (&gName3747DC) String(MakeString(kName3747DC));  // cold
            RegisterExitHandler(DestroyString, &gName3747DC, &g_71017725E0);  // cold
            __cxa_guard_release(&gNameGuard3747DC);  // cold
        }
    }
    {
        s32 n = (s32)gName3747DC.mLength;
        u32 len = (u32)n;
        if (out->mNativeOrder == 0)
            goto swap;
    done:
        v = len;
        out->mTotalWritten += 4;
        out->WriteRawEnd(&v, 4);  // inline WriteRawEnd
#pragma nounroll
        for (s32 i = 0; i < n; i++) {  // count 10000
            u8 b = (u8)gName3747DC.mData[i];
            u64 pos = out->mPos;
            if (pos >= out->mCapacity) {
                out->FlushBuffer();  // count 100
                pos = out->mPos;  // count 100
            }
            out->mTotalWritten += 1;
            out->mPos = pos + 1;
            out->mData[pos] = b;
        }
        PutRecord2CDAFC(&kRecord3747DC, out);
        return;
    swap:
        len = (len >> 24) | ((len >> 8) & 0xFF00) | ((len << 8) & 0xFF0000) | (len << 24);  // cold
        goto done;  // cold
    }
}
