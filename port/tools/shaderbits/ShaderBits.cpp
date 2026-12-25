// mp4port_shaderbits: bit audit of the shader translator over dumped game shaders.
//
//   mp4port_shaderbits [--op NAME] [--limit N] <dir or .bin> ...
//
// Translates every <hash>.bin (MP4_SHADER_DUMP writes them) with port::shader::gBitReads set, so each field
// access of the decoder and translator marks the bits it looked at. The report lists, per opcode and operand
// form, the bits that are set in the game's code but that nothing reads: a modifier the translator ignores
// (I2I with .CC at bit 47 was one). Unread bits that are always 0 in the game are not listed.
// --op NAME lists every instruction of that opcode with unread set bits (shader, pc, word, disassembly).
// The report names shader hashes and instruction words: game data, keep it out of the repository.
#include "Decoder.h"

#include <port/MaxwellShader.h>

#include <algorithm>
#include <cinttypes>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <filesystem>
#include <fstream>
#include <map>
#include <string>
#include <vector>

using namespace port::shader;
namespace fs = std::filesystem;

namespace {

const char* FormName(Form f) {
    switch (f) {
    case Form::R: return "R";
    case Form::C: return "C";
    case Form::I: return "I";
    case Form::RC: return "RC";
    case Form::I32: return "I32";
    default: return "-";
    }
}

struct Example {
    std::string shader;
    uint32_t pc = 0;
    uint64_t raw = 0;
};

struct Group {
    Op op = Op::Invalid;
    Form form = Form::None;
    bool verified = true;
    uint64_t count = 0;
    uint64_t set[64] = {};
    uint64_t unread[64] = {};
    Example example[64];
    std::map<std::string, int> shaders;  // shaders with unread set bits
};

struct Hit {
    std::string shader;
    uint32_t pc;
    uint64_t raw, unread;
};

std::vector<uint8_t> ReadFile(const fs::path& p) {
    std::ifstream f(p, std::ios::binary);
    return std::vector<uint8_t>((std::istreambuf_iterator<char>(f)), std::istreambuf_iterator<char>());
}

std::string OneLine(uint64_t raw) {
    // Disassemble decodes again: not recorded
    std::vector<BitRead>* saved = gBitReads;
    gBitReads = nullptr;
    uint64_t words[2] = {0, raw};  // slot 0 is a control slot
    std::string s = Disassemble(words, sizeof(words));
    gBitReads = saved;
    size_t nl = s.find('\n');
    s = nl == std::string::npos ? s : s.substr(nl + 1);
    if (!s.empty() && s.back() == '\n') s.pop_back();
    size_t sp = s.find("  ");  // drop "0x0008: <word>"
    s = sp == std::string::npos ? s : s.substr(sp + 2);
    return s;
}

std::string Ranges(const Group& g) {
    std::string out;
    for (int b = 0; b < 64;) {
        if (!g.unread[b]) {
            b++;
            continue;
        }
        int e = b;
        while (e + 1 < 64 && g.unread[e + 1] == g.unread[b] && g.set[e + 1] == g.set[b]) e++;
        char buf[160];
        const Example& x = g.example[b];
        if (e == b)
            std::snprintf(buf, sizeof(buf), "\n    bit %d", b);
        else
            std::snprintf(buf, sizeof(buf), "\n    bits %d-%d", b, e);
        out += buf;
        std::snprintf(buf, sizeof(buf), ": set and unread in %" PRIu64 " of %" PRIu64 " (e.g. %s 0x%04X %016" PRIX64 ")",
                      g.unread[b], g.count, x.shader.c_str(), x.pc, x.raw);
        out += buf;
        b = e + 1;
    }
    return out;
}

}  // namespace

int main(int argc, char** argv) {
    std::string onlyOp;
    size_t limit = 200;
    std::vector<fs::path> files;
    for (int i = 1; i < argc; i++) {
        std::string a = argv[i];
        if (a == "--op" && i + 1 < argc) {
            onlyOp = argv[++i];
        } else if (a == "--limit" && i + 1 < argc) {
            limit = std::strtoull(argv[++i], nullptr, 0);
        } else if (a == "-h" || a == "--help") {
            std::printf("usage: %s [--op NAME] [--limit N] <dir or .bin> ...\n", argv[0]);
            return 0;
        } else if (fs::is_directory(a)) {
            for (const auto& e : fs::directory_iterator(a))
                if (e.path().extension() == ".bin") files.push_back(e.path());
        } else {
            files.push_back(a);
        }
    }
    if (files.empty()) {
        std::fprintf(stderr, "no .bin shaders given (MP4_SHADER_DUMP=<dir> writes them)\n");
        return 1;
    }
    std::sort(files.begin(), files.end());

    std::map<std::pair<int, int>, Group> groups;
    std::map<std::string, int> warnings;
    std::map<uint16_t, std::pair<int, Example>> undecoded;  // top 16 bits
    std::vector<Hit> hits;
    size_t instructions = 0, failed = 0;
    for (const fs::path& f : files) {
        std::vector<uint8_t> bin = ReadFile(f);
        std::string name = f.stem().string();
        std::vector<BitRead> rec;
        Options o;
        o.namePrefix = "*";
        gBitReads = &rec;
        Translation t = Translate(bin.data(), bin.size(), o);
        gBitReads = nullptr;
        if (!t.ok) failed++;
        for (const std::string& w : t.warnings) warnings[w]++;
        for (size_t i = 0; i < rec.size(); i++) {
            const BitRead& r = rec[i];
            uint32_t pc = (uint32_t)(i * 8);
            if (!r.seen || IsControlSlot(pc)) continue;
            instructions++;
            if (r.op == Op::Invalid) {
                if (!r.raw) continue;  // padding behind the program
                auto& u = undecoded[(uint16_t)(r.raw >> 48)];
                if (!u.first++) u.second = {name, pc, r.raw};
                continue;
            }
            Group& g = groups[{(int)r.op, (int)r.form}];
            g.op = r.op;
            g.form = r.form;
            g.verified = r.verified;
            g.count++;
            uint64_t unread = r.raw & ~r.read;
            for (int b = 0; b < 64; b++) {
                if (!((r.raw >> b) & 1)) continue;
                g.set[b]++;
                if ((unread >> b) & 1) {
                    if (!g.unread[b]++) g.example[b] = {name, pc, r.raw};
                }
            }
            if (unread) {
                g.shaders[name]++;
                if (!onlyOp.empty() && onlyOp == OpName(r.op)) hits.push_back({name, pc, r.raw, unread});
            }
        }
    }

    std::printf("bit audit: %zu shaders (%zu not translated), %zu instructions\n", files.size(), failed, instructions);
    std::vector<const Group*> order;
    for (auto& [k, g] : groups) order.push_back(&g);
    auto worst = [](const Group* g) {
        uint64_t m = 0;
        for (int b = 0; b < 64; b++) m = std::max(m, g->unread[b]);
        return m;
    };
    std::sort(order.begin(), order.end(), [&](const Group* a, const Group* b) { return worst(a) > worst(b); });
    std::printf("\nset bits nothing reads (per opcode and operand form, most instances first):\n");
    int listed = 0;
    for (const Group* g : order) {
        if (!worst(g)) continue;
        listed++;
        std::printf("%s.%s%s: %" PRIu64 " instructions in the code, in %zu shaders with unread bits%s\n", OpName(g->op),
                    FormName(g->form), g->verified ? "" : " (unverified encoding)", g->count, g->shaders.size(),
                    Ranges(*g).c_str());
    }
    if (!listed) std::printf("  none\n");

    std::printf("\nundecoded words (top 16 bits, not zero):\n");
    if (undecoded.empty()) std::printf("  none\n");
    for (auto& [hi, u] : undecoded)
        std::printf("  %04X: %d (e.g. %s 0x%04X %016" PRIX64 ")\n", hi, u.first, u.second.shader.c_str(), u.second.pc,
                    u.second.raw);

    std::printf("\nunverified encodings used:\n");
    bool any = false;
    for (auto& [k, g] : groups)
        if (!g.verified) {
            any = true;
            std::printf("  %s.%s: %" PRIu64 "\n", OpName(g.op), FormName(g.form), g.count);
        }
    if (!any) std::printf("  none\n");

    std::printf("\ntranslation warnings (shaders):\n");
    std::vector<std::pair<int, std::string>> ws;
    for (auto& [w, n] : warnings) ws.push_back({n, w});
    std::sort(ws.rbegin(), ws.rend());
    if (ws.empty()) std::printf("  none\n");
    for (auto& [n, w] : ws) std::printf("  %5d  %s\n", n, w.c_str());

    if (!onlyOp.empty()) {
        std::printf("\n%s with unread set bits: %zu\n", onlyOp.c_str(), hits.size());
        for (size_t i = 0; i < hits.size() && i < limit; i++) {
            const Hit& h = hits[i];
            std::printf("  %s 0x%04X %016" PRIX64 " unread %016" PRIX64 "  %s\n", h.shader.c_str(), h.pc, h.raw, h.unread,
                        OneLine(h.raw).c_str());
        }
    }
    return 0;
}
