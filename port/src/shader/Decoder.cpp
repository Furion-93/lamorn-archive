// Opcode table for Maxwell. Each entry matches the top 16 bits of the instruction word under a
// mask; the mask leaves out the bits that belong to operand fields. Values come from Mesa's GM107
// encoder (nv50_ir_emit_gm107.cpp, MIT) and Ryujinx's instruction table (InstTable.cs, MIT); every
// entry agrees with Ryujinx's table (checked by script: random words of each entry decode to the
// same instruction there). Entries that Mesa's encoder does not emit were compared with yuzu's decoder as the
// second source (opcode and field positions only, no code taken from it) and are marked `true` where
// both agree. `false`: only Ryujinx's layout, no second source agrees (IMAD32I: yuzu puts
// it at 0x8000, inside Mesa's LD encoding with its predicate field 58-60, so Ryujinx's 0x1000 stays).
// Licenses: THIRD_PARTY.md.
#include "Decoder.h"

#include <algorithm>
#include <bitset>
#include <mutex>
#include <vector>

namespace port::shader {

namespace {

struct Entry {
    uint16_t mask;
    uint16_t value;
    Op op;
    Form form;
    bool verified;
};

constexpr uint16_t R3 = 0xFFF8, I3 = 0xFEF8, R4 = 0xFFF0, I4 = 0xFEF0;

const Entry kTable[] = {
    // float
    {R3, 0x5C58, Op::FADD, Form::R, true},   {R3, 0x4C58, Op::FADD, Form::C, true},
    {I3, 0x3858, Op::FADD, Form::I, true},   {0xFC00, 0x0800, Op::FADD32I, Form::I32, true},
    {R3, 0x5C68, Op::FMUL, Form::R, true},   {R3, 0x4C68, Op::FMUL, Form::C, true},
    {I3, 0x3868, Op::FMUL, Form::I, true},   {0xFF00, 0x1E00, Op::FMUL32I, Form::I32, true},
    {0xFF80, 0x5980, Op::FFMA, Form::R, true}, {0xFF80, 0x4980, Op::FFMA, Form::C, true},
    {0xFE80, 0x3280, Op::FFMA, Form::I, true}, {0xFF80, 0x5180, Op::FFMA, Form::RC, true},
    {0xFC00, 0x0C00, Op::FFMA32I, Form::I32, true},
    {R3, 0x5080, Op::MUFU, Form::None, true},
    {R3, 0x5C60, Op::FMNMX, Form::R, true},  {R3, 0x4C60, Op::FMNMX, Form::C, true},
    {I3, 0x3860, Op::FMNMX, Form::I, true},
    {0xFF00, 0x5800, Op::FSET, Form::R, true}, {0xFF00, 0x4800, Op::FSET, Form::C, true},
    {0xFE00, 0x3000, Op::FSET, Form::I, true},
    {R4, 0x5BB0, Op::FSETP, Form::R, true},  {R4, 0x4BB0, Op::FSETP, Form::C, true},
    {I4, 0x36B0, Op::FSETP, Form::I, true},
    {R4, 0x5BA0, Op::FCMP, Form::R, true},   {R4, 0x4BA0, Op::FCMP, Form::C, true},
    {I4, 0x36A0, Op::FCMP, Form::I, true},   {R4, 0x53A0, Op::FCMP, Form::RC, true},
    {R3, 0x5C90, Op::RRO, Form::R, true},    {R3, 0x4C90, Op::RRO, Form::C, true},
    {I3, 0x3890, Op::RRO, Form::I, true},
    {R3, 0x50F8, Op::FSWZADD, Form::None, true},
    // double (Mesa emitDADD / DMUL / DFMA / DMNMX / DSET / DSETP)
    {R3, 0x5C70, Op::DADD, Form::R, true},     {I3, 0x3870, Op::DADD, Form::I, true},
    {R3, 0x4C70, Op::DADD, Form::C, true},     {R3, 0x5C80, Op::DMUL, Form::R, true},
    {I3, 0x3880, Op::DMUL, Form::I, true},     {R3, 0x4C80, Op::DMUL, Form::C, true},
    {R4, 0x5B70, Op::DFMA, Form::R, true},     {I4, 0x3670, Op::DFMA, Form::I, true},
    {R4, 0x4B70, Op::DFMA, Form::C, true},     {R4, 0x5370, Op::DFMA, Form::RC, true},
    {R3, 0x5C50, Op::DMNMX, Form::R, true},    {I3, 0x3850, Op::DMNMX, Form::I, true},
    {R3, 0x4C50, Op::DMNMX, Form::C, true},    {0xFF80, 0x5900, Op::DSET, Form::R, true},
    {0xFE80, 0x3200, Op::DSET, Form::I, true}, {0xFF80, 0x4900, Op::DSET, Form::C, true},
    {R4, 0x5B80, Op::DSETP, Form::R, true},    {I4, 0x3680, Op::DSETP, Form::I, true},
    {R4, 0x4B80, Op::DSETP, Form::C, true},
    // half float pairs (Ryujinx; yuzu has the same fields)
    {R3, 0x5D10, Op::HADD2, Form::R, true},   {0xFE80, 0x7A00, Op::HADD2, Form::I, true},
    {0xFE80, 0x7A80, Op::HADD2, Form::C, true}, {0xFE00, 0x2C00, Op::HADD2_32I, Form::I32, true},
    {R3, 0x5D08, Op::HMUL2, Form::R, true},   {0xFE80, 0x7800, Op::HMUL2, Form::I, true},
    {0xFE80, 0x7880, Op::HMUL2, Form::C, true}, {0xFE00, 0x2A00, Op::HMUL2_32I, Form::I32, true},
    {R3, 0x5D00, Op::HFMA2, Form::R, true},   {0xF880, 0x7000, Op::HFMA2, Form::I, true},
    {0xF880, 0x7080, Op::HFMA2, Form::C, true}, {0xF880, 0x6080, Op::HFMA2, Form::RC, true},
    {0xFE00, 0x2800, Op::HFMA2_32I, Form::I32, true},
    {R3, 0x5D18, Op::HSET2, Form::R, true},   {0xFE80, 0x7C00, Op::HSET2, Form::I, true},
    {0xFE80, 0x7C80, Op::HSET2, Form::C, true},
    {R3, 0x5D20, Op::HSETP2, Form::R, true},  {0xFE80, 0x7E00, Op::HSETP2, Form::I, true},
    {0xFE80, 0x7E80, Op::HSETP2, Form::C, true},
    // conversions / moves
    {R3, 0x5CA8, Op::F2F, Form::R, true},    {R3, 0x4CA8, Op::F2F, Form::C, true},
    {I3, 0x38A8, Op::F2F, Form::I, true},
    {R3, 0x5CB0, Op::F2I, Form::R, true},    {R3, 0x4CB0, Op::F2I, Form::C, true},
    {I3, 0x38B0, Op::F2I, Form::I, true},
    {R3, 0x5CB8, Op::I2F, Form::R, true},    {R3, 0x4CB8, Op::I2F, Form::C, true},
    {I3, 0x38B8, Op::I2F, Form::I, true},
    {R3, 0x5CE0, Op::I2I, Form::R, true},    {R3, 0x4CE0, Op::I2I, Form::C, true},
    {I3, 0x38E0, Op::I2I, Form::I, true},
    {R3, 0x5C98, Op::MOV, Form::R, true},    {R3, 0x4C98, Op::MOV, Form::C, true},
    {I3, 0x3898, Op::MOV, Form::I, true},    {R4, 0x0100, Op::MOV32I, Form::I32, true},
    {R3, 0x5CA0, Op::SEL, Form::R, true},    {R3, 0x4CA0, Op::SEL, Form::C, true},
    {I3, 0x38A0, Op::SEL, Form::I, true},
    {R3, 0x5BC0, Op::PRMT, Form::R, true},   {R3, 0x4BC0, Op::PRMT, Form::C, true},
    {R3, 0x53C0, Op::PRMT, Form::RC, true},
    {I3, 0x36C0, Op::PRMT, Form::I, true},
    {R3, 0xF0C8, Op::S2R, Form::None, true}, {R3, 0x50C8, Op::CS2R, Form::None, true},
    // integer
    {R3, 0x5C10, Op::IADD, Form::R, true},   {R3, 0x4C10, Op::IADD, Form::C, true},
    {I3, 0x3810, Op::IADD, Form::I, true},   {0xFE00, 0x1C00, Op::IADD32I, Form::I32, true},
    {R4, 0x5CC0, Op::IADD3, Form::R, true}, {R4, 0x4CC0, Op::IADD3, Form::C, true},
    {I4, 0x38C0, Op::IADD3, Form::I, true},
    {R3, 0x5C18, Op::ISCADD, Form::R, true}, {R3, 0x4C18, Op::ISCADD, Form::C, true},
    {I3, 0x3818, Op::ISCADD, Form::I, true}, {0xFC00, 0x1400, Op::ISCADD32I, Form::I32, true},
    {R3, 0x5BD0, Op::LEA, Form::R, true},     {I3, 0x36D0, Op::LEA, Form::I, true},
    {R3, 0x4BD0, Op::LEA, Form::C, true},     {R3, 0x5BD8, Op::LEA_HI, Form::R, true},
    {0xFC00, 0x1800, Op::LEA_HI, Form::C, true},
    {0xFF80, 0x5A00, Op::IMAD, Form::R, true}, {0xFE80, 0x3400, Op::IMAD, Form::I, true},
    {0xFF80, 0x4A00, Op::IMAD, Form::C, true}, {0xFF80, 0x5200, Op::IMAD, Form::RC, true},
    {0xFC00, 0x1000, Op::IMAD32I, Form::I32, false},
    {R3, 0x5C38, Op::IMUL, Form::R, true},   {R3, 0x4C38, Op::IMUL, Form::C, true},
    {I3, 0x3838, Op::IMUL, Form::I, true},   {0xFF00, 0x1F00, Op::IMUL32I, Form::I32, true},
    {0xFFC0, 0x5B00, Op::XMAD, Form::R, true}, {0xFE00, 0x4E00, Op::XMAD, Form::C, true},
    {0xFFC0, 0x3600, Op::XMAD, Form::I, true}, {0xFF80, 0x5100, Op::XMAD, Form::RC, true},
    {R3, 0x5C20, Op::IMNMX, Form::R, true},  {R3, 0x4C20, Op::IMNMX, Form::C, true},
    {I3, 0x3820, Op::IMNMX, Form::I, true},
    {R4, 0x5B60, Op::ISETP, Form::R, true},  {R4, 0x4B60, Op::ISETP, Form::C, true},
    {I4, 0x3660, Op::ISETP, Form::I, true},
    {R4, 0x5B50, Op::ISET, Form::R, true},   {R4, 0x4B50, Op::ISET, Form::C, true},
    {I4, 0x3650, Op::ISET, Form::I, true},
    {R4, 0x5B40, Op::ICMP, Form::R, true},   {R4, 0x4B40, Op::ICMP, Form::C, true},
    {I4, 0x3640, Op::ICMP, Form::I, true},   {R4, 0x5340, Op::ICMP, Form::RC, true},
    {R3, 0x5C40, Op::LOP, Form::R, true},    {R3, 0x4C40, Op::LOP, Form::C, true},
    {I3, 0x3840, Op::LOP, Form::I, true},    {0xFC00, 0x0400, Op::LOP32I, Form::I32, true},
    {R3, 0x5BE0, Op::LOP3, Form::R, true},  {0xFE00, 0x0200, Op::LOP3, Form::C, true},
    {0xFC00, 0x3C00, Op::LOP3, Form::I, true},
    {R3, 0x5C48, Op::SHL, Form::R, true},    {R3, 0x4C48, Op::SHL, Form::C, true},
    {I3, 0x3848, Op::SHL, Form::I, true},
    {R3, 0x5C28, Op::SHR, Form::R, true},    {R3, 0x4C28, Op::SHR, Form::C, true},
    {I3, 0x3828, Op::SHR, Form::I, true},
    {R3, 0x5C00, Op::BFE, Form::R, true},    {R3, 0x4C00, Op::BFE, Form::C, true},
    {I3, 0x3800, Op::BFE, Form::I, true},
    {R3, 0x5BF0, Op::BFI, Form::R, true},    {R3, 0x4BF0, Op::BFI, Form::C, true},
    {I3, 0x36F0, Op::BFI, Form::I, true},    {R3, 0x53F0, Op::BFI, Form::RC, true},
    {R3, 0x5C08, Op::POPC, Form::R, true},   {R3, 0x4C08, Op::POPC, Form::C, true},
    {I3, 0x3808, Op::POPC, Form::I, true},
    {R3, 0x5C30, Op::FLO, Form::R, true},    {R3, 0x4C30, Op::FLO, Form::C, true},
    {I3, 0x3830, Op::FLO, Form::I, true},
    {R3, 0x5BF8, Op::SHF_L, Form::R, true},  {I3, 0x36F8, Op::SHF_L, Form::I, true},
    {R3, 0x5CF8, Op::SHF_R, Form::R, true},  {I3, 0x38F8, Op::SHF_R, Form::I, true},
    // predicates
    {R3, 0x5090, Op::PSETP, Form::None, true}, {R3, 0x5088, Op::PSET, Form::None, true},
    {I3, 0x38E8, Op::P2R, Form::I, true},   {I3, 0x38F0, Op::R2P, Form::I, true},
    {R3, 0x5CE8, Op::P2R, Form::R, true},   {R3, 0x4CE8, Op::P2R, Form::C, true},
    {R3, 0x5CF0, Op::R2P, Form::R, true},   {R3, 0x4CF0, Op::R2P, Form::C, true},
    {R3, 0x5098, Op::CSET, Form::None, true}, {R3, 0x50A0, Op::CSETP, Form::None, true},
    // memory
    {R3, 0xEF90, Op::LDC, Form::None, true}, {0xE000, 0x8000, Op::LD, Form::None, true},
    {0xE000, 0xA000, Op::ST, Form::None, true}, {R3, 0xEED0, Op::LDG, Form::None, true},
    {R3, 0xEED8, Op::STG, Form::None, true}, {R3, 0xEF40, Op::LDL, Form::None, true},
    {R3, 0xEF50, Op::STL, Form::None, true}, {R3, 0xEF48, Op::LDS, Form::None, true},
    {R3, 0xEF58, Op::STS, Form::None, true}, {R3, 0xEFD8, Op::ALD, Form::None, true},
    {R3, 0xEFF0, Op::AST, Form::None, true}, {0xFF00, 0xE000, Op::IPA, Form::None, true},
    {R3, 0xFBE0, Op::OUT, Form::R, true},    {I3, 0xF6E0, Op::OUT, Form::I, true},
    {R3, 0xEBE0, Op::OUT, Form::C, true},
    {R3, 0xEFA0, Op::AL2P, Form::None, true},  {R3, 0xEFD0, Op::ISBERD, Form::None, true},
    // atomics (Mesa emitATOM / emitATOMS / emitRED); CAS: subop field 15 (global) / 4-5 (shared)
    {0xFF00, 0xED00, Op::ATOM, Form::None, true},  {0xFFF0, 0xEEF0, Op::ATOM_CAS, Form::None, true},
    {0xFF00, 0xEC00, Op::ATOMS, Form::None, true}, {0xFFE0, 0xEE40, Op::ATOMS_CAS, Form::None, true},
    {R3, 0xEBF8, Op::RED, Form::None, true},
    // texture
    // destination predicate (bits 51-53, sparse residency) left free as in Ryujinx's table
    {0xF800, 0xC000, Op::TEX, Form::None, true},   {0xFFC0, 0xDE80, Op::TEX_B, Form::None, true},
    {0xFE00, 0xD800, Op::TEXS, Form::None, true},  {0xFF00, 0xDC00, Op::TLD, Form::None, true},
    {0xFF00, 0xDD00, Op::TLD_B, Form::None, true}, {0xFE00, 0xDA00, Op::TLDS, Form::None, true},
    {0xFC00, 0xC800, Op::TLD4, Form::None, true},  {0xFFC0, 0xDEC0, Op::TLD4_B, Form::None, true},
    {0xFFC0, 0xDF00, Op::TLD4S, Form::None, true}, {R3, 0xDF48, Op::TXQ, Form::None, true},
    {R3, 0xDF50, Op::TXQ_B, Form::None, true},     {R3, 0xDF58, Op::TMML, Form::None, true},
    {R3, 0xDF60, Op::TMML_B, Form::None, true},    {0xFF80, 0xDE00, Op::TXD, Form::None, true},
    {0xFFC0, 0xDE40, Op::TXD_B, Form::None, true},
    // surface store (Mesa emitSUSTx; type 33-35, bound flag 51, raw 52, mask / size 20-23)
    {0xFFE0, 0xEB20, Op::SUST, Form::None, true},
    // surface load (Ryujinx InstSuld / Mesa emitSULDx; same fields, components to Rd.., residency predicate 30-32)
    {0xFFE0, 0xEB00, Op::SULD, Form::None, true},
    // flow
    {R4, 0xE240, Op::BRA, Form::None, true},  {R4, 0xE250, Op::BRX, Form::None, true},
    {R4, 0xE210, Op::JMP, Form::None, true},  {R4, 0xE200, Op::JMX, Form::None, true},
    {R4, 0xE260, Op::CAL, Form::None, true},  {R4, 0xE220, Op::JCAL, Form::None, true},
    {R4, 0xE320, Op::RET, Form::None, true},  {R4, 0xE300, Op::EXIT, Form::None, true},
    {R4, 0xE330, Op::KIL, Form::None, true},  {R4, 0xE290, Op::SSY, Form::None, true},
    {R3, 0xF0F8, Op::SYNC, Form::None, true}, {R4, 0xE2A0, Op::PBK, Form::None, true},
    {R4, 0xE340, Op::BRK, Form::None, true},  {R4, 0xE2B0, Op::PCNT, Form::None, true},
    {R4, 0xE350, Op::CONT, Form::None, true}, {R4, 0xE270, Op::PRET, Form::None, true},
    // misc
    {R3, 0x50B0, Op::NOP, Form::None, true},  {R3, 0xF0F0, Op::DEPBAR, Form::None, true},
    {R3, 0xF0A8, Op::BAR, Form::None, true},  {R3, 0xEF98, Op::MEMBAR, Form::None, true},
    {R3, 0x50D8, Op::VOTE, Form::None, true}, {R3, 0xEF10, Op::SHFL, Form::None, true},
    // video: opcode from Ryujinx's table, the same in envytools' gm107 disassembler and yuzu (0x3A00,
    // mask 0xFE00); field positions
    // (selectors 28 / 36, signs 48-49, register B 50, op 51-53, dest sign 54, sat 55, max 56) as in yuzu
    {0xFE00, 0x3A00, Op::VMNMX, Form::None, true},
    // opcode and field positions agree in Ryujinx (InstVmad / InstVsetp) and yuzu
    {0xFF00, 0x5F00, Op::VMAD, Form::None, true}, {R3, 0x50F0, Op::VSETP, Form::None, true},
};

std::vector<Entry> gSorted;
std::once_flag gOnce;

void Sort() {
    gSorted.assign(std::begin(kTable), std::end(kTable));
    std::stable_sort(gSorted.begin(), gSorted.end(), [](const Entry& a, const Entry& b) {
        return std::bitset<16>(a.mask).count() > std::bitset<16>(b.mask).count();
    });
}

const char* const kNames[] = {
    "INVALID", "FADD", "FADD32I", "FMUL", "FMUL32I", "FFMA", "FFMA32I", "MUFU", "FMNMX", "FSET", "FSETP", "FCMP",
    "RRO", "FSWZADD", "HADD2", "HADD2_32I", "HMUL2", "HMUL2_32I", "HFMA2", "HFMA2_32I", "HSET2",
    "HSETP2", "DADD", "DMUL", "DFMA", "DMNMX", "DSET", "DSETP", "F2F", "F2I", "I2F", "I2I", "MOV", "MOV32I", "SEL", "PRMT", "S2R", "CS2R", "IADD", "IADD32I",
    "IADD3", "ISCADD", "ISCADD32I", "IMUL", "IMUL32I", "XMAD", "IMNMX", "ISETP", "ISET", "ICMP", "LOP", "LOP32I",
    "LOP3", "SHL", "SHR", "BFE", "BFI", "POPC", "FLO", "SHF.L", "SHF.R", "LEA", "LEA.HI", "IMAD", "IMAD32I", "PSETP",
    "PSET", "P2R", "R2P", "CSET", "CSETP", "LDC", "LD",
    "ST", "LDG", "STG", "LDL", "STL", "LDS", "STS", "ALD", "AST", "IPA", "OUT", "AL2P", "ISBERD", "ATOM", "ATOM.CAS",
    "ATOMS", "ATOMS.CAS", "RED", "TEX", "TEX.B", "TEXS", "TLD",
    "TLD.B", "TLDS", "TLD4", "TLD4.B", "TLD4S", "TXQ", "TXQ.B", "TMML", "TMML.B", "TXD", "TXD.B", "SUST", "SULD", "BRA", "BRX",
    "JMP", "JMX", "CAL", "JCAL", "RET", "EXIT", "KIL", "SSY", "SYNC", "PBK", "BRK", "PCNT", "CONT", "PRET", "NOP",
    "DEPBAR", "BAR", "MEMBAR", "VOTE", "SHFL", "VMNMX", "VMAD", "VSETP",
};
static_assert(sizeof(kNames) / sizeof(kNames[0]) == (size_t)Op::Count, "op names");

}  // namespace

const char* OpName(Op op) { return kNames[(size_t)op]; }

constinit thread_local std::vector<BitRead>* gBitReads = nullptr;

void MarkBitsRead(const Instr& in, uint64_t mask) {
    std::vector<BitRead>& v = *gBitReads;
    size_t i = in.pc / 8;
    if (i >= v.size()) v.resize(i + 1);
    BitRead& b = v[i];
    if (b.seen && b.raw != in.raw) return;  // a word decoded at a made-up pc (Disassemble of a single word)
    b.raw = in.raw;
    b.op = in.op;
    b.form = in.form;
    b.verified = in.verified;
    b.seen = true;
    b.read |= mask;
}

Instr Decode(uint64_t word, uint32_t pc) {
    std::call_once(gOnce, Sort);
    Instr in;
    in.raw = word;
    in.pc = pc;
    uint16_t hi = (uint16_t)(word >> 48);
    for (const Entry& e : gSorted) {
        if ((hi & e.mask) == e.value) {
            in.op = e.op;
            in.form = e.form;
            in.verified = e.verified;
            if (gBitReads) MarkBitsRead(in, (uint64_t)e.mask << 48);
            break;
        }
    }
    if (gBitReads && in.op == Op::Invalid) MarkBitsRead(in, 0);  // listed as undecoded words
    return in;
}

}  // namespace port::shader
