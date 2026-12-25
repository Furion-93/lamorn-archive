#pragma once
// Maxwell instruction decoding: opcode identification and field access.
#include <cstdint>
#include <vector>

namespace port::shader {

enum class Op : uint16_t {
    Invalid,
    // float
    FADD, FADD32I, FMUL, FMUL32I, FFMA, FFMA32I, MUFU, FMNMX, FSET, FSETP, FCMP, RRO, FSWZADD,
    // half float pairs
    HADD2, HADD2_32I, HMUL2, HMUL2_32I, HFMA2, HFMA2_32I, HSET2, HSETP2,
    // double
    DADD, DMUL, DFMA, DMNMX, DSET, DSETP,
    // conversions / moves
    F2F, F2I, I2F, I2I, MOV, MOV32I, SEL, PRMT, S2R, CS2R,
    // integer
    IADD, IADD32I, IADD3, ISCADD, ISCADD32I, IMUL, IMUL32I, XMAD, IMNMX, ISETP, ISET, ICMP, LOP, LOP32I,
    LOP3, SHL, SHR, BFE, BFI, POPC, FLO, SHF_L, SHF_R, LEA, LEA_HI, IMAD, IMAD32I,
    // predicates
    PSETP, PSET, P2R, R2P, CSET, CSETP,
    // memory
    LDC, LD, ST, LDG, STG, LDL, STL, LDS, STS, ALD, AST, IPA, OUT, AL2P, ISBERD, ATOM, ATOM_CAS, ATOMS, ATOMS_CAS, RED,
    // texture
    TEX, TEX_B, TEXS, TLD, TLD_B, TLDS, TLD4, TLD4_B, TLD4S, TXQ, TXQ_B, TMML, TMML_B, TXD, TXD_B, SUST, SULD,
    // flow
    BRA, BRX, JMP, JMX, CAL, JCAL, RET, EXIT, KIL, SSY, SYNC, PBK, BRK, PCNT, CONT, PRET,
    // misc
    NOP, DEPBAR, BAR, MEMBAR, VOTE, SHFL,
    // video (SIMD byte/half) ops
    VMNMX, VMAD, VSETP,
    Count
};

const char* OpName(Op op);

// Operand B forms of the ALU encodings
enum class Form : uint8_t { None, R, C, I, RC, I32 };

// Bit audit (mp4port_shaderbits): while gBitReads is set on a thread, every field access of an instruction
// marks the bits it read (and Decode the opcode bits), indexed by pc / 8. A run over the game's shaders then
// lists bits that are set in the code but that no part of the translator ever looks at (I2I .CC was one).
struct BitRead {
    uint64_t raw = 0;
    uint64_t read = 0;  // bits looked at
    Op op = Op::Invalid;
    Form form = Form::None;
    bool verified = true;
    bool seen = false;
};
// constinit: read without a call that sets it up first (a hot path; GCC's UBSan also reported that call)
extern constinit thread_local std::vector<BitRead>* gBitReads;

struct Instr;
void MarkBitsRead(const Instr& in, uint64_t mask);

struct Instr {
    uint64_t raw = 0;
    uint32_t pc = 0;       // byte offset from the start of the code
    Op op = Op::Invalid;
    Form form = Form::None;
    bool verified = true;  // layout taken from Mesa's encoder

    uint64_t Bits(int pos, int len) const {
        uint64_t m = (len >= 64) ? ~0ull : ((1ull << len) - 1);
        if (gBitReads) MarkBitsRead(*this, m << pos);
        return (raw >> pos) & m;
    }
    bool Bit(int pos) const {
        if (gBitReads) MarkBitsRead(*this, 1ull << pos);
        return (raw >> pos) & 1;
    }
    int64_t SBits(int pos, int len) const {
        uint64_t v = Bits(pos, len);
        uint64_t sign = 1ull << (len - 1);
        return (int64_t)((v ^ sign) - sign);
    }

    int Dst() const { return (int)Bits(0, 8); }
    int RegA() const { return (int)Bits(8, 8); }
    int RegB() const { return (int)Bits(20, 8); }
    int RegC() const { return (int)Bits(39, 8); }
    int Pred() const { return (int)Bits(16, 3); }
    bool PredNeg() const { return Bit(19); }
    // operand B in the C forms: c[bank][offset]
    int CbufBank() const { return (int)Bits(34, 5); }
    uint32_t CbufOffset() const { return (uint32_t)Bits(20, 14) << 2; }  // bank at 34
    // 19-bit immediate + sign at bit 56 (integer: sign extended; float: upper 20 bits of the value)
    uint32_t Imm20() const {
        uint32_t v = (uint32_t)Bits(20, 19) | ((uint32_t)Bit(56) << 19);
        return v;
    }
    int32_t Imm20Signed() const { return (int32_t)(Imm20() << 12) >> 12; }
    uint32_t Imm20Float() const { return Imm20() << 12; }
    uint32_t Imm32() const { return (uint32_t)Bits(20, 32); }
    int32_t BranchOffset() const { return (int32_t)SBits(20, 24); }
    // A target on a scheduling control word (every 32 bytes) continues at the instruction after it, as on the
    // hardware: the compiler branches to the start of a bundle.
    static uint32_t SkipControl(uint32_t t) { return (t & 0x1F) == 0 ? t + 8 : t; }
    uint32_t BranchTarget() const { return SkipControl((uint32_t)((int32_t)pc + 8 + BranchOffset())); }
};

// Decodes one instruction word. `pc` is the byte offset of the word in the code.
Instr Decode(uint64_t word, uint32_t pc);

// Scheduling control words take every fourth 64-bit slot, starting with the first.
inline bool IsControlSlot(uint32_t pc) { return (pc & 0x1F) == 0; }

}  // namespace port::shader
