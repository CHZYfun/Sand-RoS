// ============================================================
// Image: Hologryph.HoloStorage.dll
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
    static MonoScriptData Get();  // RVA: 0x3A70160
    void .ctor();  // RVA: 0x82C3F0
};

namespace Lib.HoloStorage
{

    // Namespace: Lib.HoloStorage
    class ILocalStorage
    {
    public:
    
        // Methods
        IEnumerator* Open();  // RVA: 0x5B5DC0
        void SaveValue(Il2CppString* key, T value);  // RVA: 0x75E350
        T LoadValue(Il2CppString* settingName, T defaultValue);  // RVA: 0x75E350
        IEnumerator* Close();  // RVA: 0x5B5DC0
    };

} // namespace Lib.HoloStorage

// Namespace: <global>
struct __StaticArrayInitTypeSize=34
{
public:
};

// Namespace: <global>
struct __StaticArrayInitTypeSize=96
{
public:
};

// Namespace: <global>
class <PrivateImplementationDetails>
{
public:
    // Static fields
    // static __StaticArrayInitTypeSize=96 6A16F7A9B1B7D2B105A598772EBFC09E05D1DF1FE4FB0E92BA80221D49FFD95E;
    // static __StaticArrayInitTypeSize=34 EA5C7CACE60A55BF4680322FEB285F5180FB5D15222354CD6A958E50F6D79EC9;

};

