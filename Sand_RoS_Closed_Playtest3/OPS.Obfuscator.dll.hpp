// ============================================================
// Image: OPS.Obfuscator.dll
// ============================================================

// Namespace: <global>
struct MonoScriptData
{
public:
    uint8_t pad_0000[0x10]; // 0x0000
    Byte[][] FilePathsData; // 0x0010
    uint8_t pad_0011[0x7]; // 0x0011
    Byte[][] TypesData; // 0x0018
    uint8_t pad_0019[0x7]; // 0x0019
    int32_t TotalTypes; // 0x0020
    uint8_t pad_0021[0x3]; // 0x0021
    int32_t TotalFiles; // 0x0024
    uint8_t pad_0025[0x3]; // 0x0025
    bool IsEditorOnly; // 0x0028
};

// Namespace: <global>
class UnitySourceGeneratedAssemblyMonoScriptTypes_v1
{
public:

    // Methods
    static MonoScriptData Get();  // RVA: 0x40F0AF0
    void .ctor();  // RVA: 0x82D3F0
};

namespace OPS.Obfuscator.Attribute
{

    // Namespace: OPS.Obfuscator.Attribute
    class DoNotObfuscateClassAttribute : public Attribute
    {
    public:
    
        // Methods
        void .ctor();  // RVA: 0x82CB60
    };

    // Namespace: OPS.Obfuscator.Attribute
    class DoNotUseClassForFakeCodeAttribute : public Attribute
    {
    public:
    
        // Methods
        void .ctor();  // RVA: 0x82CB60
    };

    // Namespace: OPS.Obfuscator.Attribute
    class DoNotRenameAttribute : public Attribute
    {
    public:
    
        // Methods
        void .ctor();  // RVA: 0x82CB60
    };

    // Namespace: OPS.Obfuscator.Attribute
    class DoNotObfuscateMethodBodyAttribute : public Attribute
    {
    public:
    
        // Methods
        void .ctor();  // RVA: 0x82CB60
    };

    // Namespace: OPS.Obfuscator.Attribute
    class NotObfuscatedCauseAttribute : public Attribute
    {
    public:
    
        // Methods
        void .ctor(Il2CppString* _Cause);  // RVA: 0x82CB60
    };

    // Namespace: OPS.Obfuscator.Attribute
    class ObfuscateAnywayAttribute : public Attribute
    {
    public:
        uint8_t pad_0000[0x10]; // 0x0000
        Il2CppString* obfuscateTo; // 0x0010
    
        // Methods
        void .ctor(Il2CppString* _ObfuscateTo);  // RVA: 0x82D400
    };

    // Namespace: OPS.Obfuscator.Attribute
    class ObfuscateX : public Attribute
    {
    public:
    
        // Methods
        void .ctor();  // RVA: 0x82CB60
    };

} // namespace OPS.Obfuscator.Attribute

// Namespace: <global>
struct __StaticArrayInitTypeSize=385
{
public:
};

// Namespace: <global>
struct __StaticArrayInitTypeSize=656
{
public:
};

// Namespace: <global>
class <PrivateImplementationDetails>
{
public:
    // Static fields
    // static __StaticArrayInitTypeSize=385 683AC95E62C633CCB2931EFD7992D3C41A57E8B8E32309288ABB18D2236795C2;
    // static __StaticArrayInitTypeSize=656 C35D6924FD0F02B0AD613620F675D604580F7630A86C549EF77E873258AC514F;

};

