// Owned copy of a SharedArrays record (0x60 bytes: a keyed reference, a 16-byte id and two element
// lists, see src/util/SharedArrays.cpp and KeyedDesc38A00C.h): a new record with an empty key, the null
// id and empty lists gets the source assigned. Each list is assigned by copy and move: a copy of the
// source list (a new[] block of copied elements) is moved in, after the old elements are released and
// their block freed. Returns {owned, record} (Ref38927C in MakeOwned38927C.cpp). Names are guesses.
// Status M: REAL-EQUAL, 77 % / 76 %, 96 hand-made states, all 18 executed mutants (of 24) differ. The blocks
// after the return are in another order than the original's. In the game the release loops of the record's old
// lists are dead (it is zeroed before); the states reach them artificially, with a stubbed Destroy or new[] that fills
// the lists. Never run, also here (+0x3D0-40C, 44C-510, 528-554): the temporary list having an owner (it is set to
// null on the stack) and the record's list being that stack temporary.
//   tools/synthsnap.py 0x710038A440 tools/synth/CopyShared38A440.py
//   MP4_EQUIV_STRICT_BYTES=1 tools/equiv.py 0x710038A440 --real --no-step-in
#include "util/CopyShared38A440.h"

OwnedRecordRef CopyShared(const TwoListRecord* src) __asm__("fn_710038A440");

// 0x710038A440
OwnedRecordRef CopyShared(const TwoListRecord* src) {  // hot
    OwnedRecordRef ref;
    __asm__("" ::"r"(&ref));  // the result's address escapes (it is reloaded after calls in the original)
    ref.mRecord = new ("NA(0)", nullptr) TwoListRecord;
    ref.mOwned = true;
    ref.mRecord->mKey = src->mKey;
    TwoListRecord* r = ref.mRecord;
    r->mId = src->mId;
    r->mFirst = RecordList<TwoRefElem>(src->mFirst);  // the copy is made before the target is read
    ref.mRecord->mSecond = RecordList<OneRefElem>(src->mSecond);
    return ref;
}
