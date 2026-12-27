// Writes a reference to an entry of an enum asset (the difficulty in the save data, for example) to an output stream:
// the id of the entry and the asset's GUID, then an empty name and an empty GUID in the place of something that is not
// known at run time. Names are guesses.
// M: the first csel has the opposite condition (as PutRecord2CDAFC) and the cold flush loops of the
// two u32 writes are laid out in another block order.
#include "game/OutputStream.h"
#include "util/Guid.h"
#include "util/PlacementNew.h"
#include "util/String.h"

void WriteGuid(const Guid* guid, COutputStream* out)
    __asm__("_Z15PutRecord2CDAFCPK12Record2CDAFCP13COutputStream");  // 0x71002CDAFC

extern "C" int __cxa_guard_acquire(u64* guard);
extern "C" void __cxa_guard_release(u64* guard);
int RegisterExitHandler(void (*func)(void*), void* arg, void* owner) __asm__("Fn_7100015B50");
void DestroyString(void* s) __asm__("_ZN6StringD2Ev");  // 0x710097F080

extern u8 gModuleHandle __asm__("g_71017725E0");         // 0x71017725E0, which module the exit handler belongs to
extern u64 gNoNameGuard __asm__("g_7101832E80");         // 0x7101832E80
extern String gNoName __asm__("g_7101832E68");           // 0x7101832E68
extern const Guid kNoGuid __asm__("g_71013C19FC");       // 0x71013C19FC, all 0
extern const char kEmptyText[] __asm__("g_71013A57F2");  // 0x71013A57F2, ""

struct EnumEntryRef {
    u32 mId;      // 0x00
    Guid mAsset;  // 0x04
};

void WriteEnumEntryRef(const EnumEntryRef* ref, COutputStream* out) __asm__("_Z9Put3747DCPK9Obj3747DCP13COutputStream");

// 0x71003747DC
void WriteEnumEntryRef(const EnumEntryRef* ref, COutputStream* out) {
    u32 lengthOut;
    u32 id;
    u32 raw = ref->mId;
    if (out->mNativeOrder != 0)
        id = raw;
    else
        id = __builtin_bswap32(raw);  // cold
    out->mTotalWritten += 4;
    out->WriteRawEnd(&id, 4);  // inline WriteRawEnd
    WriteGuid(&ref->mAsset, out);

    // `static String gNoName = MakeString("")`, written out
    if (!(__atomic_load_n((u8*)&gNoNameGuard, __ATOMIC_ACQUIRE) & 1)) {
        if (__cxa_guard_acquire(&gNoNameGuard)) {  // cold
            new (&gNoName) String(MakeString(kEmptyText));  // cold
            RegisterExitHandler(DestroyString, &gNoName, &gModuleHandle);  // cold
            __cxa_guard_release(&gNoNameGuard);  // cold
        }
    }
    {
        s32 count = (s32)gNoName.mLength;
        u32 length = (u32)count;
        // the swap is a goto so that it can be the last block, as in the original
        if (out->mNativeOrder == 0)
            goto swap;
    write:
        lengthOut = length;
        out->mTotalWritten += 4;
        out->WriteRawEnd(&lengthOut, 4);  // inline WriteRawEnd
#pragma nounroll
        for (s32 i = 0; i < count; i++) {  // count 10000
            u8 c = (u8)gNoName.mData[i];
            u64 pos = out->mPos;
            if (pos >= out->mCapacity) {
                out->FlushBuffer();  // count 100
                pos = out->mPos;  // count 100
            }
            out->mTotalWritten += 1;
            out->mPos = pos + 1;
            out->mData[pos] = c;
        }
        WriteGuid(&kNoGuid, out);
        return;
    swap:
        length = (length >> 24) | ((length >> 8) & 0xFF00) | ((length << 8) & 0xFF0000) | (length << 24);  // cold
        goto write;  // cold
    }
}
