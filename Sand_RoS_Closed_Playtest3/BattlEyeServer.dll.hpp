// ============================================================
// Image: BattlEyeServer.dll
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
    static MonoScriptData Get();  // RVA: 0xAD79D0
    void .ctor();  // RVA: 0x82D3F0
};

// Namespace: <global>
class BEServerGetVerFn : public MulticastDelegate
{
public:

    // Methods
    void .ctor(Il2CppObject* object, intptr_t method);  // RVA: 0xAD6810
    int32_t Invoke();  // RVA: 0x826070
    IAsyncResult* BeginInvoke(AsyncCallback* callback, Il2CppObject* object);  // RVA: 0x850790
    int32_t EndInvoke(IAsyncResult* result);  // RVA: 0x8CF790
};

// Namespace: <global>
class BEServerInitFn : public MulticastDelegate
{
public:

    // Methods
    void .ctor(Il2CppObject* object, intptr_t method);  // RVA: 0xAD6930
    bool Invoke(int32_t iIntegrationVersion, BESV_GAME_DATA* pGameData, BESV_BE_DATA* pBEData);  // RVA: 0x8CF4E0
    IAsyncResult* BeginInvoke(int32_t iIntegrationVersion, BESV_GAME_DATA* pGameData, BESV_BE_DATA* pBEData, AsyncCallback* callback, Il2CppObject* object);  // RVA: 0xAD68C0
    bool EndInvoke(IAsyncResult* result);  // RVA: 0x8CF4B0
};

// Namespace: <global>
class PrintMessageFn : public MulticastDelegate
{
public:

    // Methods
    void .ctor(Il2CppObject* object, intptr_t method);  // RVA: 0xAD7910
    void Invoke(Il2CppString* pstrMessage, int32_t iType);  // RVA: 0x8CF300
    IAsyncResult* BeginInvoke(Il2CppString* pstrMessage, int32_t iType, AsyncCallback* callback, Il2CppObject* object);  // RVA: 0xAD78B0
    void EndInvoke(IAsyncResult* result);  // RVA: 0x8507C0
};

// Namespace: <global>
class KickPlayerFn : public MulticastDelegate
{
public:

    // Methods
    void .ctor(Il2CppObject* object, intptr_t method);  // RVA: 0xAD76D0
    void Invoke(intptr_t nPID, Il2CppString* pstrReason);  // RVA: 0x8CF300
    IAsyncResult* BeginInvoke(intptr_t nPID, Il2CppString* pstrReason, AsyncCallback* callback, Il2CppObject* object);  // RVA: 0xAD7660
    void EndInvoke(IAsyncResult* result);  // RVA: 0x8507C0
};

// Namespace: <global>
class SendPacketFn : public MulticastDelegate
{
public:

    // Methods
    void .ctor(Il2CppObject* object, intptr_t method);  // RVA: 0xAD7800
    void Invoke(intptr_t nPID, intptr_t pvPacket, int32_t nLength);  // RVA: 0x8CF4E0
    IAsyncResult* BeginInvoke(intptr_t nPID, intptr_t pvPacket, int32_t nLength, AsyncCallback* callback, Il2CppObject* object);  // RVA: 0xAD7780
    void EndInvoke(IAsyncResult* result);  // RVA: 0x8507C0
};

// Namespace: <global>
class BESV_GAME_DATA
{
public:
    uint8_t pad_0000[0x10]; // 0x0000
    Il2CppString* pstrGameVersion; // 0x0010
    uint8_t pad_0011[0x7]; // 0x0011
    PrintMessageFn* pfnPrintMessage; // 0x0018
    uint8_t pad_0019[0x7]; // 0x0019
    KickPlayerFn* pfnKickPlayer; // 0x0020
    uint8_t pad_0021[0x7]; // 0x0021
    SendPacketFn* pfnSendPacket; // 0x0028

    // Methods
    void .ctor();  // RVA: 0x82D3F0
};

// Namespace: <global>
class ExitFn : public MulticastDelegate
{
public:

    // Methods
    void .ctor(Il2CppObject* object, intptr_t method);  // RVA: 0xAD6EC0
    bool Invoke();  // RVA: 0x826070
    IAsyncResult* BeginInvoke(AsyncCallback* callback, Il2CppObject* object);  // RVA: 0x850790
    bool EndInvoke(IAsyncResult* result);  // RVA: 0x8CF4B0
};

// Namespace: <global>
class RunFn : public MulticastDelegate
{
public:

    // Methods
    void .ctor(Il2CppObject* object, intptr_t method);  // RVA: 0x8507D0
    void Invoke();  // RVA: 0x826070
    IAsyncResult* BeginInvoke(AsyncCallback* callback, Il2CppObject* object);  // RVA: 0x850790
    void EndInvoke(IAsyncResult* result);  // RVA: 0x8507C0
};

// Namespace: <global>
class CommandFn : public MulticastDelegate
{
public:

    // Methods
    void .ctor(Il2CppObject* object, intptr_t method);  // RVA: 0x850DE0
    void Invoke(Il2CppString* pstrCommand);  // RVA: 0x850DD0
    IAsyncResult* BeginInvoke(Il2CppString* pstrCommand, AsyncCallback* callback, Il2CppObject* object);  // RVA: 0x850DA0
    void EndInvoke(IAsyncResult* result);  // RVA: 0x8507C0
};

// Namespace: <global>
class AddPlayerFn : public MulticastDelegate
{
public:

    // Methods
    void .ctor(Il2CppObject* object, intptr_t method);  // RVA: 0xAD7200
    void Invoke(intptr_t nPID, uint32_t uiAddress, uint16_t usPort, Il2CppString* pstrName);  // RVA: 0x8CF650
    IAsyncResult* BeginInvoke(intptr_t nPID, uint32_t uiAddress, uint16_t usPort, Il2CppString* pstrName, AsyncCallback* callback, Il2CppObject* object);  // RVA: 0xAD7160
    void EndInvoke(IAsyncResult* result);  // RVA: 0x8507C0
};

// Namespace: <global>
class ChangePlayerStatusFn : public MulticastDelegate
{
public:

    // Methods
    void .ctor(Il2CppObject* object, intptr_t method);  // RVA: 0xAD6760
    void Invoke(intptr_t nPID, int32_t iStatus);  // RVA: 0x8CF300
    IAsyncResult* BeginInvoke(intptr_t nPID, int32_t iStatus, AsyncCallback* callback, Il2CppObject* object);  // RVA: 0xAD66F0
    void EndInvoke(IAsyncResult* result);  // RVA: 0x8507C0
};

// Namespace: <global>
class OnReceivePlayerGUIDFn : public MulticastDelegate
{
public:

    // Methods
    void .ctor(Il2CppObject* object, intptr_t method);  // RVA: 0xAD7800
    void Invoke(intptr_t nPID, intptr_t pvGUID, int32_t nGUIDLength);  // RVA: 0x8CF4E0
    IAsyncResult* BeginInvoke(intptr_t nPID, intptr_t pvGUID, int32_t nGUIDLength, AsyncCallback* callback, Il2CppObject* object);  // RVA: 0xAD7780
    void EndInvoke(IAsyncResult* result);  // RVA: 0x8507C0
};

// Namespace: <global>
class OnPlayerGUIDIsValidFn : public MulticastDelegate
{
public:

    // Methods
    void .ctor(Il2CppObject* object, intptr_t method);  // RVA: 0xAD7800
    void Invoke(intptr_t nPID, intptr_t pvOwnerGUID, int32_t nGUIDLength);  // RVA: 0x8CF4E0
    IAsyncResult* BeginInvoke(intptr_t nPID, intptr_t pvOwnerGUID, int32_t nGUIDLength, AsyncCallback* callback, Il2CppObject* object);  // RVA: 0xAD7780
    void EndInvoke(IAsyncResult* result);  // RVA: 0x8507C0
};

// Namespace: <global>
class OnReceivePacketFn : public MulticastDelegate
{
public:

    // Methods
    void .ctor(Il2CppObject* object, intptr_t method);  // RVA: 0xAD7800
    void Invoke(intptr_t nPID, intptr_t pvPacket, int32_t nLength);  // RVA: 0x8CF4E0
    IAsyncResult* BeginInvoke(intptr_t nPID, intptr_t pvPacket, int32_t nLength, AsyncCallback* callback, Il2CppObject* object);  // RVA: 0xAD7780
    void EndInvoke(IAsyncResult* result);  // RVA: 0x8507C0
};

// Namespace: <global>
class BESV_BE_DATA
{
public:
    uint8_t pad_0000[0x10]; // 0x0000
    ExitFn* pfnExit; // 0x0010
    uint8_t pad_0011[0x7]; // 0x0011
    RunFn* pfnRun; // 0x0018
    uint8_t pad_0019[0x7]; // 0x0019
    CommandFn* pfnCommand; // 0x0020
    uint8_t pad_0021[0x7]; // 0x0021
    AddPlayerFn* pfnAddPlayer; // 0x0028
    uint8_t pad_0029[0x7]; // 0x0029
    ChangePlayerStatusFn* pfnChangePlayerStatus; // 0x0030
    uint8_t pad_0031[0x7]; // 0x0031
    OnReceivePlayerGUIDFn* pfnOnReceivePlayerGUID; // 0x0038
    uint8_t pad_0039[0x7]; // 0x0039
    OnPlayerGUIDIsValidFn* pfnOnPlayerGUIDIsValid; // 0x0040
    uint8_t pad_0041[0x7]; // 0x0041
    OnReceivePacketFn* pfnOnReceivePacket; // 0x0048

    // Methods
    void .ctor();  // RVA: 0x82D3F0
};

namespace BattlEye
{

    // Namespace: BattlEye
    class BEServer
    {
    public:
        // Static fields
        // static int32_t BESERVER_INTEGRATION_VERSION;
    
    
        // Methods
        static intptr_t LoadLibraryA(Il2CppString* path);  // RVA: 0xAD73E0
        static intptr_t GetProcAddress(intptr_t hModule, Il2CppString* procName);  // RVA: 0xAD7330
        static int32_t FreeLibrary(intptr_t hModule);  // RVA: 0xAD72B0
        static intptr_t dlopen(Il2CppString* path, int32_t flag);  // RVA: 0xAD7500
        static intptr_t dlsym(intptr_t handle, Il2CppString* symbol);  // RVA: 0xAD75B0
        static int32_t dlclose(intptr_t handle);  // RVA: 0xAD7480
        void .ctor();  // RVA: 0x82D3F0
    };

} // namespace BattlEye

// Namespace: <global>
struct __StaticArrayInitTypeSize=50
{
public:
};

// Namespace: <global>
struct __StaticArrayInitTypeSize=94
{
public:
};

// Namespace: <global>
class <PrivateImplementationDetails>
{
public:
    // Static fields
    // static __StaticArrayInitTypeSize=50 A737DB6E3DA3BB2596E169DEE62E972F062F1C4F95778184DA67A6F0F671052E;
    // static __StaticArrayInitTypeSize=94 CC5370D8CB8004AFA06627647FA66F69A429C58BEA3EBD3217183F85E91D3ED4;

};

