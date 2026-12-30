// How far everything that moves by itself went since the image before, for FSR 3.1 (Fsr3Pass.inc). Part of NvnGl.cpp, inside gl.
// The game draws the depth of all solid things of the world first, with a few small vertex shaders. MoveNote keeps what each of these draws
// reads besides the mesh: the constants, the bones (storage buffers) and the places of the instances. MovePass draws those that changed once
// more, into the motion: their vertex shader runs twice, with the values of now and with those of the image before.
struct MoveProgram {
    GLuint id = 0;
    int second[16];  // per attribute of an instance: the location that has it from the image before, -1: none
};
struct MoveDraw {
    uint64_t key = 0;  // the mesh and its shader
    const MoveProgram* program = nullptr;
    int numAttribs = 0;
    VertexAttribData attribs[16];
    int stride[16] = {}, divisor[16] = {};
    size_t at[16] = {};           // the vertices in the ring; what belongs to instances: in `words`, in bytes
    uint32_t streams = 0;         // used ones
    uint64_t place = 0;           // the words of an instance that the shader reads: other parts change with every image
    GLuint ring = 0;
    GLenum primitive = 0, type = 0;
    size_t indices = 0;
    int count = 0, baseVertex = 0, instances = 1;
    float depth[2] = {};
    uint32_t bank[8], size[8];    // constants, in words
    uint64_t bones = 0;           // address of the first storage buffer, 0: none
};
struct MoveImage {
    uint64_t present = 0;
    std::vector<uint32_t> words;
    std::vector<MoveDraw> draws;
    struct Window { uint64_t address, size; uint32_t at; };
    std::vector<Window> windows;  // storage buffers in `words`
    GLuint buffer = 0;            // `words` for the GPU
    bool sent = false;
} gMoveNow, gMoveBefore;

uint32_t MoveAttributes(const std::string& glsl) {  // the ones a vertex shader reads
    uint32_t used = 0;
    for (int i = 0; i < 16; i++) used |= (uint32_t)(glsl.find("in_attr" + std::to_string(i) + ";") != std::string::npos) << i;
    return used;
}
// The vertex shader with the constants and storage it reads in one buffer per image, run for both images; "": it does something that is not known here
std::string MoveVertexShader(const std::string& from, uint32_t instanced, MoveProgram* p) {
    std::string out;
    uint32_t used = MoveAttributes(from);
    std::string pick;
    for (size_t at = 0; at < from.size();) {
        size_t end = from.find('\n', at);
        if (end == std::string::npos) end = from.size();
        std::string line = from.substr(at, end - at);
        at = end + 1;
        const auto starts = [&](const char* s) { return line.rfind(s, 0) == 0; };
        int n = -1, chars = 0;
        char type[8];
        if (starts("#version")) {
            line += "\nlayout(std430, binding = 13) readonly buffer MOVE0 { uint mv_new[]; };\nlayout(std430, binding = 14) readonly buffer MOVE1 { uint mv_was[]; };\n"
                    "layout(std430, binding = 15) readonly buffer MOVE2 { uint mv_head[]; };\n"
                    "layout(location = 0) uniform uint mv_at;  // where the places of the 8 constant blocks start, twice\n"
                    "layout(location = 0) out vec4 mv_now; layout(location = 1) out vec4 mv_old;\n"
                    "uint mv_side = 0u;\n"
                    "uint mvw(uint i) { return mv_side == 0u ? mv_new[i] : mv_was[i]; }\n"
                    "uint mvu(uint bank, uint i) { return mvw(mv_head[mv_at + mv_side + bank] + i); }\n"
                    "float mvf(uint bank, uint i) { return uintBitsToFloat(mvu(bank, i)); }";
        } else if (starts("layout(std140") || starts("layout(std430") || starts("layout(location = 0) uniform uint gmem_base")) continue;
        else if (std::sscanf(line.c_str(), "uint cb%d(uint o)", &n) == 1) {
            if (n > 7) return "";
            line = "uint cb" + std::to_string(n) + "(uint o) { return mvu(" + std::to_string(n) + "u, o >> 2); }";
        } else if (starts("uint gload(")) line = "uint gload(uint a) { return mvw(a >> 2); }";
        else if (std::sscanf(line.c_str(), "layout(location = %d) in %7s in_attr%n", &n, type, &chars) == 2 && chars && n >= 0 && n < 16) {
            if (instanced >> n & 1) {
                int free = 15;
                while (free >= 0 && (used >> free & 1)) free--;
                if (free < 0) return "";
                used |= 1u << free, p->second[n] = free;
                const std::string name = std::to_string(n), t = type;
                line = "layout(location = " + name + ") in " + t + " mv_a" + name + "; layout(location = " + std::to_string(free) + ") in " + t + " mv_b" + name +
                       "; " + t + " in_attr" + name + ";";
                pick += "    in_attr" + name + " = mv_side == 0u ? mv_a" + name + " : mv_b" + name + ";\n";
            }
        } else if (std::sscanf(line.c_str(), "layout(location = %d) out %n", &n, &chars) == 1 && chars) line = line.substr((size_t)chars);
        else if (starts("layout(") || line.find("buffer ") != std::string::npos) return "";
        else if (starts("void main() {")) line = "void mv_main() {\n" + pick;
        for (size_t c = 0; (c = line.find("f.d[", c)) != std::string::npos;) {  // cb3f.d[2].x
            const size_t name = c >= 3 ? c - 3 : 0;
            size_t close = c + 4;
            for (int depth = 1; close < line.size() && depth; close++) depth += line[close] == '[' ? 1 : line[close] == ']' ? -1 : 0;
            const size_t part = close + 1 < line.size() && line[close] == '.' ? std::string("xyzw").find(line[close + 1]) : std::string::npos;
            if (line.compare(name, 2, "cb") != 0 || line[c - 1] < '0' || line[c - 1] > '7' || part == std::string::npos) return "";
            const std::string to = std::string("mvf(") + line[c - 1] + "u, uint(" + line.substr(c + 4, close - c - 5) + ") * 4u + " + std::to_string(part) + "u)";
            line.replace(name, close + 2 - name, to);
            c = name + 4;
        }
        if (line.find("gmem_") != std::string::npos || line.find("texture") != std::string::npos) return "";
        out += line + "\n";
    }
    return out + "void main() {\n    mv_side = 8u;\n    mv_main();\n    mv_old = gl_Position;\n    mv_side = 0u;\n    mv_main();\n    mv_now = gl_Position;\n}\n";
}
// What is in front of it is not its place: the depth tells
const char* const kMovePixels = R"(#version 450
layout(binding = 0) uniform sampler2D depths;
layout(location = 0) in vec4 mv_now; layout(location = 1) in vec4 mv_old;
layout(location = 0) out vec4 motion;
void main() {
    float d = texelFetch(depths, ivec2(gl_FragCoord.xy), 0).r;
    float same = d < 0.046875 ? 0.0001 : max(0.000002, (1.0 - d) * 0.01);
    if (abs(d - gl_FragCoord.z) > same || mv_old.w <= 0.0) discard;
    motion = vec4((mv_old.xy / mv_old.w - mv_now.xy / mv_now.w) * 0.5, 0.0, 0.0);
})";
const MoveProgram* MoveProgramFor(const port::shader::Translation& vs, uint64_t hash, uint32_t integers, uint32_t instanced) {
    static std::map<std::tuple<uint64_t, uint32_t, uint32_t>, MoveProgram> all;
    const auto [it, made] = all.try_emplace({hash, integers, instanced});
    MoveProgram& p = it->second;
    if (!made) return p.id ? &p : nullptr;
    std::fill(std::begin(p.second), std::end(p.second), -1);
    const std::string text = MoveVertexShader(integers ? PatchIntegerInputs(vs.glsl, integers) : vs.glsl, instanced, &p);
    if (text.empty()) return port::Log("gl: FSR 3: no motion for what vertex shader %016llx draws", (unsigned long long)hash), nullptr;
    const GLuint program = glf.CreateProgram();
    for (const auto& [kind, source] : {std::pair<GLenum, const char*>{GL_VERTEX_SHADER, text.c_str()}, {GL_FRAGMENT_SHADER, kMovePixels}}) {
        const GLuint shader = glf.CreateShader(kind);
        glf.ShaderSource(shader, 1, &source, nullptr);
        glf.CompileShader(shader);
        glf.AttachShader(program, shader);
        glf.DeleteShader(shader);
    }
    glf.LinkProgram(program);
    GLint ok = 0;
    glf.GetProgramiv(program, GL_LINK_STATUS, &ok);
    if (ok) return p.id = program, &p;
    char log[1200] = "";
    glf.GetProgramInfoLog(program, sizeof(log), nullptr, log);
    port::Log("gl: FSR 3: no motion for what vertex shader %016llx draws: %s", (unsigned long long)hash, log);
    return nullptr;
}

// After a draw: only the depth of solid things of the world. `indices`: where they are in the ring
void MoveNote(GpuState& g, const DrawCmd& d, size_t indices, uint32_t integers) {
    if (!Fsr3On() || !gVulkan || g.targets.numColors || d.indexType < 0 || d.primitive < 4 || d.primitive > 6 || !Fsr3World(g)) return;
    if ((g.depthStencil.flags & 2) || g.rasterizerDiscard || !g.program || g.program->stages.size() > 2 || g.numAttribs > 16) return;
    size_t stage = 0;
    while (stage < g.program->stages.size() && g.program->stages[stage].stage != port::shader::Stage::Vertex) stage++;
    if (stage == g.program->stages.size()) return;
    const port::shader::Translation& vs = g.program->stages[stage];
    if (!vs.ok || vs.writesGlobalMemory || !vs.textures.empty() || !vs.images.empty()) return;
    static std::unordered_map<uint64_t, uint32_t> attributes;
    const auto [known, fresh] = attributes.try_emplace(g.program->hashes[stage]);
    if (fresh) known->second = MoveAttributes(vs.glsl);
    MoveImage& to = gMoveNow;
    MoveDraw m;
    uint32_t instanced = 0;
    m.numAttribs = g.numAttribs;
    for (int i = 0; i < g.numAttribs; i++) {
        const VertexAttribData a = m.attribs[i] = g.attribs[i];
        if (!a.Format() || a.Stream() >= std::min(16, g.numStreams)) continue;
        m.streams |= 1u << a.Stream();
        if (g.streams[a.Stream()].divisor > 0 && (known->second >> i & 1)) {
            instanced |= 1u << i;
            const GlFormat f = FormatOf(a.Format());
            const int size = f.components * (f.attribType == GL_FLOAT || f.attribType == GL_INT || f.attribType == GL_UNSIGNED_INT ? 4 : 2);
            for (uint32_t w = a.Offset() / 4; w < std::min(64u, (a.Offset() + (uint32_t)size + 3) / 4); w++) m.place |= 1ull << w;
        }
    }
    m.program = MoveProgramFor(vs, g.program->hashes[stage], integers, instanced);
    if (!m.program) return;
    const auto keep = [&](const void* bytes, size_t size) {
        const size_t at = to.words.size();
        const auto* from = static_cast<const uint32_t*>(bytes);
        to.words.insert(to.words.end(), from, from + size / 4);  // resize would write all of it twice
        if (size & 3) to.words.push_back(0), std::memcpy(&to.words.back(), from + size / 4, size & 3);
        return (uint32_t)at;
    };
    const auto memory = [](uint64_t address) { return reinterpret_cast<const uint8_t*>((uintptr_t)address); };
    m.instances = std::max(1, d.instanceCount);
    for (int s = 0; s < 16; s++) {
        if (!(m.streams >> s & 1)) continue;
        const BufferRange& r = g.vertexBuffers[s];
        m.stride[s] = g.streams[s].stride, m.divisor[s] = g.streams[s].divisor, m.at[s] = gVertexAt[s];
        if (!m.divisor[s]) continue;
        const size_t size = (size_t)m.instances * (size_t)m.stride[s], from = (size_t)std::max(0, d.baseInstance) * (size_t)m.stride[s];
        if (m.divisor[s] != 1 || m.stride[s] & 3 || !r.address || from + size > (size_t)r.size) return;
        m.at[s] = keep(memory(r.address + from), size) * (size_t)4;
    }
    for (int i = 0; i < 8; i++) m.bank[i] = m.size[i] = 0;
    for (size_t i = 0; i < vs.constantBuffers.size(); i++) {
        const int bank = vs.constantBuffers[i], slot = bank - 3;
        if (bank > 7) return;
        const size_t size = i < vs.constantBufferSizes.size() ? std::min<size_t>(vs.constantBufferSizes[i], kUniformWindow) : kUniformWindow;
        static std::vector<uint8_t> bytes;
        bytes.assign(size, 0);
        if (bank == kConstantsBank && stage < g.program->constants.size()) {
            const std::vector<uint8_t>& c = g.program->constants[stage];
            std::copy_n(c.begin(), std::min(size, c.size()), bytes.begin());
        } else if (slot >= 0 && slot < kUniformSlots && g.uniforms[0][slot].address) {
            const BufferRange& r = g.uniforms[0][slot];
            std::memcpy(bytes.data(), memory(r.address), std::min(size, (size_t)r.size));
        } else if (!bank) {
            const uint32_t descriptors = StorageDescOffset(0);
            for (int k = 0; vs.usesGlobalMemory && k < kStorageSlots; k++) {
                const BufferRange& r = g.storage[0][k];
                if (!r.address || !r.size || descriptors + 16 * (size_t)(k + 1) > size) continue;
                if (r.size > 4 << 20) return;
                auto w = std::find_if(to.windows.begin(), to.windows.end(), [&](const auto& o) { return o.address == r.address && o.size == r.size; });
                if (w == to.windows.end()) {
                    size_t full = (size_t)r.size;  // the game's buffer for all bones is 2 MiB and mostly empty
                    static const uint8_t kNone[256] = {};
                    while (full > 256 && !std::memcmp(memory(r.address) + full - 256, kNone, 256)) full -= 256;
                    to.windows.push_back({r.address, r.size, keep(memory(r.address), full)});
                    w = to.windows.end() - 1;
                }
                const uint32_t words[4] = {w->at * 4, 0, (uint32_t)r.size, 0};
                std::memcpy(&bytes[descriptors + 16 * (size_t)k], words, 16);
                if (!m.bones) m.bones = r.address;
            }
            if (size >= kDrawParamsOffset + sizeof(gDrawParams)) std::memcpy(&bytes[kDrawParamsOffset], gDrawParams, sizeof(gDrawParams));
        }
        m.size[bank] = (uint32_t)(size / 4), m.bank[bank] = keep(bytes.data(), size);
    }
    m.ring = gRing, m.indices = indices, m.count = d.count, m.baseVertex = d.baseVertex;
    m.primitive = NvnEnums::Primitive(d.primitive), m.type = NvnEnums::IndexType(d.indexType);
    m.depth[0] = g.depthRanges[0][0], m.depth[1] = g.depthRanges[0][1];
    const uint64_t mesh[] = {g.program->hashes[stage], d.indexAddress, (uint64_t)d.count, (uint64_t)(int64_t)d.baseVertex, g.vertexBuffers[0].address};
    m.key = Fnv(Fnv(Fnv(0, mesh, sizeof(mesh)), m.stride, sizeof(m.stride)), m.divisor, sizeof(m.divisor));
    m.key = Fnv(Fnv(m.key, &m.place, sizeof(m.place)), m.size, sizeof(m.size));
    to.present = gPresents;
    to.draws.push_back(m);
}

// The motion texture is bound to `fbo` and has the camera's part already
// `eye`: how far the camera went
void MovePass(GLuint fbo, GLuint depth, int w, int h, float eye) {
    MoveImage &now = gMoveNow, &old = gMoveBefore;
    if (now.draws.empty() || now.words.empty() || now.present != gPresents || old.present + 1 != gPresents) return;
    std::unordered_map<uint64_t, std::vector<std::pair<int, int>>> before;  // draw, instance
    for (size_t i = 0; i < old.draws.size(); i++)
        for (int k = 0; k < old.draws[i].instances; k++) before[old.draws[i].key].push_back({(int)i, k});
    // the camera's own block, where the place of the thing is not in it: the one that most draws have
    std::unordered_map<uint64_t, int> cameras;
    std::vector<uint64_t> camera(now.draws.size());
    uint64_t common = 0;
    for (size_t i = 0; i < now.draws.size(); i++) {
        const MoveDraw& m = now.draws[i];
        camera[i] = Fnv(0, &now.words[m.bank[3]], m.size[3] * 4);
        if (++cameras[camera[i]] > cameras[common]) common = camera[i];
    }
    struct Match {
        const MoveDraw* m;
        std::vector<std::pair<int, int>> from;  // per instance: the draw and the instance it was
        bool still;
    };
    std::vector<Match> matches;
    // Places are relative to the camera: whatever stands still moved by the same. Where that is what the camera did, the motion is there already
    std::vector<float> by[64];
    uint64_t place = 0;
    struct Issue { const MoveDraw* m; uint32_t head; size_t second[16]; };
    static std::vector<Issue> issues;
    static std::vector<uint32_t> tail;
    issues.clear(), tail.clear();
    const auto word = [](const MoveImage& image, const MoveDraw& m, int stream, int instance, size_t x) {
        float v;
        std::memcpy(&v, &image.words[m.at[stream] / 4 + (size_t)m.stride[stream] / 4 * (size_t)instance + x], 4);
        return v;
    };
    std::unordered_map<uint64_t, int> seen;
    for (size_t i = 0; i < now.draws.size(); i++) {
        const MoveDraw& m = now.draws[i];
        int& order = seen[m.key];
        const int first = order;
        order += m.instances;
        const auto found = before.find(m.key);
        if (found == before.end() || m.ring != gRing) continue;
        const auto& those = found->second;
        // the instance of the image before that is nearest; the same number in the order if several are as near
        std::vector<std::pair<int, int>> chosen;
        bool other = false;
        for (int k = 0; k < m.instances; k++) {
            float least = INFINITY;
            size_t best = 0;
            for (size_t o = 0; o < std::min<size_t>(those.size(), 256); o++) {
                const size_t at = (o + (size_t)(first + k)) % those.size();
                const MoveDraw& was = old.draws[(size_t)those[at].first];
                float apart = was.bones == m.bones ? 0.0f : 1.0f;
                for (int s = 0; s < 16; s++) {
                    if (!m.divisor[s]) continue;
                    for (size_t x = 0; x < std::min<size_t>((size_t)m.stride[s] / 4, 64); x++) {
                        if (!(m.place >> x & 1)) continue;
                        if (const float d = word(now, m, s, k, x) - word(old, was, s, those[at].second, x); std::isfinite(d)) apart += d * d;
                    }
                }
                if (apart < least) least = apart, best = at;
                if (apart == 0.0f) break;
            }
            chosen.push_back(those[best]);
            other |= !(least < 36.0f);  // so far in one image: another one of its kind
        }
        if (other) continue;
        Match match{&m, std::move(chosen), !m.bones && camera[i] == common && m.place};
        if (match.still && (!place || m.place == place)) {
            place = m.place;
            for (int s = 0; s < 16; s++)
                for (size_t x = 0; m.divisor[s] && x < std::min<size_t>(64, (size_t)m.stride[s] / 4); x++)
                    if (place >> x & 1) by[x].push_back(word(now, m, s, 0, x) - word(old, old.draws[(size_t)match.from[0].first], s, match.from[0].second, x));
        } else match.still = false;
        matches.push_back(std::move(match));
    }
    float usual[64] = {}, length = 0;
    for (int x = 0; x < 64; x++) {
        if (by[x].empty()) continue;
        std::nth_element(by[x].begin(), by[x].begin() + (ptrdiff_t)by[x].size() / 2, by[x].end());
        usual[x] = by[x][by[x].size() / 2], length += usual[x] * usual[x];
    }
    const bool standing = std::abs(std::sqrt(length) - eye) < 0.001f + 0.02f * eye;
    for (const Match& match : matches) {
        const MoveDraw& m = *match.m;
        bool still = match.still && standing;
        for (int k = 0; k < m.instances && still; k++)
            for (int s = 0; s < 16; s++)
                for (size_t x = 0; m.divisor[s] && x < std::min<size_t>(64, (size_t)m.stride[s] / 4) && still; x++) {
                    if (!(place >> x & 1)) continue;
                    const float v = word(now, m, s, k, x), d = v - word(old, old.draws[(size_t)match.from[(size_t)k].first], s, match.from[(size_t)k].second, x) - usual[x];
                    still = std::abs(d) <= 0.0003f + std::abs(v) * 0.000002f;
                }
        if (still) continue;
        const MoveDraw& was = old.draws[(size_t)match.from[0].first];
        Issue is{&m, (uint32_t)tail.size(), {}};
        for (int b = 0; b < 8; b++) tail.push_back(m.bank[b]);
        for (int b = 0; b < 8; b++) tail.push_back(was.bank[b]);
        for (int s = 0; s < 16; s++) {
            if (!m.divisor[s]) continue;
            is.second[s] = tail.size() * 4;
            const size_t n = (size_t)m.stride[s] / 4;
            for (const auto& [draw, instance] : match.from) {
                const auto from = old.words.begin() + (ptrdiff_t)(old.draws[(size_t)draw].at[s] / 4 + n * (size_t)instance);
                tail.insert(tail.end(), from, from + (ptrdiff_t)n);
            }
        }
        issues.push_back(is);
    }
    if (issues.empty()) return;
    static GLuint buffer = 0, vao = 0;
    if (!buffer) glf.CreateBuffers(1, &buffer);
    glf.NamedBufferData(buffer, (GLsizeiptr)tail.size() * 4, tail.data(), GL_STREAM_DRAW);
    for (MoveImage* image : {&now, &old}) {
        if (!image->buffer) glf.CreateBuffers(1, &image->buffer);
        if (!image->sent) glf.NamedBufferData(image->buffer, (GLsizeiptr)image->words.size() * 4, image->words.data(), GL_STREAM_DRAW);
        image->sent = true;
        glf.BindBufferBase(GL_SHADER_STORAGE_BUFFER, image == &now ? 13 : 14, image->buffer);
    }
    glf.BindBufferBase(GL_SHADER_STORAGE_BUFFER, 15, buffer);
    glf.BindFramebuffer(GL_DRAW_FRAMEBUFFER, fbo);
    glf.BindTextureUnit(0, depth), glf.BindSampler(0, PassSampler());
    glf.ClipControl(GL_LOWER_LEFT, DeviceDepthMode() == 1 ? GL_ZERO_TO_ONE : GL_NEGATIVE_ONE_TO_ONE);
    glf.ViewportIndexedf(0, gJitter[0], gJitter[1], (GLfloat)w, (GLfloat)h);
    if (!vao) glf.CreateVertexArrays(1, &vao);
    glf.BindVertexArray(vao);
    for (const Issue& is : issues) {
        const MoveDraw& m = *is.m;
        uint32_t enabled = 0;
        for (int i = 0; i < m.numAttribs; i++) {
            const VertexAttribData& a = m.attribs[i];
            const GlFormat f = FormatOf(a.Format());
            if (!a.Format() || !f.components || !(m.streams >> a.Stream() & 1)) continue;
            const auto attribute = [&](int location, int binding) {
                if (IsIntegerFormat(f)) glf.VertexArrayAttribIFormat(vao, (GLuint)location, f.components, f.attribType, a.Offset());
                else glf.VertexArrayAttribFormat(vao, (GLuint)location, f.components, f.attribType, f.normalized, a.Offset());
                glf.VertexArrayAttribBinding(vao, (GLuint)location, (GLuint)binding);
                glf.EnableVertexArrayAttrib(vao, (GLuint)location);
                enabled |= 1u << location;
            };
            const int second = m.program->second[i];
            if (enabled >> i & 1) continue;
            attribute(i, a.Stream());
            if (second < 0) continue;
            attribute(second, second);  // a stream of its own: the ones the game uses are fewer than its attributes
            glf.VertexArrayVertexBuffer(vao, (GLuint)second, buffer, (GLintptr)is.second[a.Stream()], m.stride[a.Stream()]);
            glf.VertexArrayBindingDivisor(vao, (GLuint)second, 1);
        }
        for (int i = 0; i < 16; i++)
            if (!(enabled >> i & 1)) glf.DisableVertexArrayAttrib(vao, (GLuint)i);
        for (int s = 0; s < 16; s++) {
            if (!(m.streams >> s & 1)) continue;
            glf.VertexArrayVertexBuffer(vao, (GLuint)s, m.divisor[s] ? now.buffer : m.ring, (GLintptr)m.at[s], m.stride[s]);
            glf.VertexArrayBindingDivisor(vao, (GLuint)s, (GLuint)m.divisor[s]);
        }
        glf.VertexArrayElementBuffer(vao, m.ring);
        glf.DepthRangef(m.depth[0], m.depth[1]);
        glf.UseProgram(m.program->id);
        glf.ProgramUniform1ui(m.program->id, 0, is.head);
        glf.DrawElementsInstancedBaseVertexBaseInstance(m.primitive, m.count, m.type, reinterpret_cast<const void*>((uintptr_t)m.indices), m.instances, m.baseVertex, 0);
    }
    glf.BindVertexArray(gVao);
    glf.DepthRangef(0.0f, 1.0f);
    glf.ClipControl(GL_LOWER_LEFT, GL_NEGATIVE_ONE_TO_ONE);
}
void MovePresent() {
    std::swap(gMoveNow, gMoveBefore);
    gMoveNow.words.clear(), gMoveNow.draws.clear(), gMoveNow.windows.clear(), gMoveNow.sent = false;
}
