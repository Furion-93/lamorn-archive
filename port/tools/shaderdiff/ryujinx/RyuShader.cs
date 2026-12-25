// mp4port_shaderdiff's Ryujinx side: translates every <name>.bin in a folder (SPH + code, as the port's test
// assembler builds them) with Ryujinx.Graphics.Shader to OpenGL GLSL and writes <name>.ryu.glsl and
// <name>.ryu.txt ("cb <slot> <binding>" per constant buffer, "log <text>" per message of the translator,
// "error <text>" when it threw).
//
//   dotnet run --project RyuShader.csproj -p:RyujinxSrc=<ryujinx>/src -- <folder>
using Ryujinx.Graphics.Shader;
using Ryujinx.Graphics.Shader.Translation;
using System;
using System.Collections.Generic;
using System.IO;
using System.Runtime.InteropServices;
using System.Text;

sealed class Accessor : IGpuAccessor
{
    private readonly ulong[] _code;
    private int _nextBinding = 1;  // 0: the support buffer, as Ryujinx's OpenGL backend reserves it
    public readonly List<string> Log = new();

    public Accessor(byte[] program)
    {
        var words = new ulong[(program.Length + 7) / 8 + 0x4000];  // room past the end: the decoder reads ahead
        Buffer.BlockCopy(program, 0, words, 0, program.Length);
        _code = words;
    }

    public ReadOnlySpan<ulong> GetCode(ulong address, int minimumSize)
    {
        int start = (int)(address / 8);
        return start < _code.Length ? new ReadOnlySpan<ulong>(_code, start, _code.Length - start) : ReadOnlySpan<ulong>.Empty;
    }

    public SetBindingPair CreateConstantBufferBinding(int index) => new(0, _nextBinding++);
    public SetBindingPair CreateImageBinding(int count, bool isBuffer) => new(0, _nextBinding++);
    public SetBindingPair CreateStorageBufferBinding(int index) => new(0, _nextBinding++);
    public SetBindingPair CreateTextureBinding(int count, bool isBuffer) => new(0, _nextBinding++);
    public int QuerySamplerArrayLengthFromPool() => 1;
    public int QueryTextureArrayLengthFromBuffer(int slot) => 1;
    public int QueryTextureArrayLengthFromPool() => 1;
    public bool QueryHostSupportsShaderFloat64() => true;
    void Ryujinx.Graphics.Shader.CodeGen.ILogger.Log(string message) => Log.Add(message);
}

static class Program
{
    static int Main(string[] args)
    {
        if (args.Length != 1)
        {
            Console.Error.WriteLine("usage: RyuShader <folder with <name>.bin>");
            return 2;
        }
        int done = 0, failed = 0;
        foreach (string bin in Directory.GetFiles(args[0], "*.bin"))
        {
            string stem = Path.Combine(Path.GetDirectoryName(bin), Path.GetFileNameWithoutExtension(bin));
            var info = new StringBuilder();
            var accessor = new Accessor(File.ReadAllBytes(bin));
            try
            {
                var options = new TranslationOptions(TargetLanguage.Glsl, TargetApi.OpenGL, TranslationFlags.None);
                ShaderProgram program = Translator.CreateContext(0, accessor, options).Translate();
                foreach (BufferDescriptor cb in program.Info.CBuffers)
                    info.Append($"cb {cb.Slot} {cb.Binding}\n");
                File.WriteAllText(stem + ".ryu.glsl", program.Code);
                done++;
            }
            catch (Exception e)
            {
                info.Append($"error {e.GetType().Name}: {e.Message.Replace('\n', ' ')}\n");
                if (File.Exists(stem + ".ryu.glsl")) File.Delete(stem + ".ryu.glsl");
                failed++;
            }
            foreach (string line in accessor.Log) info.Append($"log {line.Replace('\n', ' ')}\n");
            File.WriteAllText(stem + ".ryu.txt", info.ToString());
        }
        Console.WriteLine($"ryushader: {done} translated, {failed} failed");
        return 0;
    }
}
