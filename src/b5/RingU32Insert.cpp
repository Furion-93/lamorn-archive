// Inserts n copies of a value into a u32 ring buffer at a position: at the front or the back
// directly, otherwise by moving the shorter side. Two copies that differ only in the reserve they
// call. Names are guesses.
#include "b5/RingU32Insert.h"

namespace b5 {

void RingU32InsertB(RingU32* ring, s64 pos, u64 n, const u32* value);  // 0x71006B5060
void RingU32InsertC(RingU32* ring, s64 pos, u64 n, const u32* value);  // 0x7100642C74

// 0x71006B5060
void RingU32InsertB(RingU32* ring, s64 pos, u64 n, const u32* value) {
    RingInsert<RingU32ReserveB>(ring, pos, n, value);  // hot
}

// 0x7100642C74
void RingU32InsertC(RingU32* ring, s64 pos, u64 n, const u32* value) {
    RingInsert<RingU32ReserveC>(ring, pos, n, value);  // hot
}

}  // namespace b5
