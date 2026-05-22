// ============================================================
// Image: BattlEyeClient.dll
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
    static MonoScriptData Get();  // RVA: 0xAD5D10
    void .ctor();  // RVA: 0x82C3F0
};

// Namespace: <global>
class BEClientGetVerFn : public MulticastDelegate
{
public:

    // Methods
    void .ctor(Il2CppObject* object, intptr_t method);  // RVA: 0xAD54A0
    int32_t Invoke();  // RVA: 0x825070
    IAsyncResult* BeginInvoke(AsyncCallback* callback, Il2CppObject* object);  // RVA: 0x84F790
    int32_t EndInvoke(IAsyncResult* result);  // RVA: 0x8CE790
};

// Namespace: <global>
class BEClientInitFn : public MulticastDelegate
{
public:

    // Methods
    void .ctor(Il2CppObject* object, intptr_t method);  // RVA: 0xAD55C0
    bool Invoke(int32_t iIntegrationVersion, BECL_GAME_DATA* pGameData, BECL_BE_DATA* pBEData);  // RVA: 0x8CE4E0
    IAsyncResult* BeginInvoke(int32_t iIntegrationVersion, BECL_GAME_DATA* pGameData, BECL_BE_DATA* pBEData, AsyncCallback* callback, Il2CppObject* object);  // RVA: 0xAD5550
    bool EndInvoke(IAsyncResult* result);  // RVA: 0x8CE4B0
};

// Namespace: <global>
class PrintMessageFn : public MulticastDelegate
{
public:

    // Methods
    void .ctor(Il2CppObject* object, intptr_t method);  // RVA: 0x84FDE0
    void Invoke(Il2CppString* pstrMessage);  // RVA: 0x84FDD0
    IAsyncResult* BeginInvoke(Il2CppString* pstrMessage, AsyncCallback* callback, Il2CppObject* object);  // RVA: 0x84FDA0
    void EndInvoke(IAsyncResult* result);  // RVA: 0x84F7C0
};

// Namespace: <global>
class RequestRestartFn : public MulticastDelegate
{
public:

    // Methods
    void .ctor(Il2CppObject* object, intptr_t method);  // RVA: 0xAD5C60
    void Invoke(int32_t iReason);  // RVA: 0x84FDD0
    IAsyncResult* BeginInvoke(int32_t iReason, AsyncCallback* callback, Il2CppObject* object);  // RVA: 0xAD5C00
    void EndInvoke(IAsyncResult* result);  // RVA: 0x84F7C0
};

// Namespace: <global>
class SendPacketFn : public MulticastDelegate
{
public:

    // Methods
    void .ctor(Il2CppObject* object, intptr_t method);  // RVA: 0xAD53F0
    void Invoke(intptr_t pvPacket, int32_t nLength);  // RVA: 0x8CE300
    IAsyncResult* BeginInvoke(intptr_t pvPacket, int32_t nLength, AsyncCallback* callback, Il2CppObject* object);  // RVA: 0xAD5380
    void EndInvoke(IAsyncResult* result);  // RVA: 0x84F7C0
};

// Namespace: <global>
class DisconnectPeerFn : public MulticastDelegate
{
public:

    // Methods
    void .ctor(Il2CppObject* object, intptr_t method);  // RVA: 0xAD5AA0
    void Invoke(intptr_t pvPeerGUID, int32_t nGUIDLength, Il2CppString* pstrReason);  // RVA: 0x8CE4E0
    IAsyncResult* BeginInvoke(intptr_t pvPeerGUID, int32_t nGUIDLength, Il2CppString* pstrReason, AsyncCallback* callback, Il2CppObject* object);  // RVA: 0xAD5A20
    void EndInvoke(IAsyncResult* result);  // RVA: 0x84F7C0
};

// Namespace: <global>
class BECL_GAME_DATA
{
public:
    uint8_t pad_0000[0x10]; // 0x0000
    Il2CppString* pstrGameVersion; // 0x0010
    uint8_t pad_0011[0x7]; // 0x0011
    uint32_t uiAddress; // 0x0018
    uint8_t pad_0019[0x3]; // 0x0019
    uint16_t usPort; // 0x001C
    uint8_t pad_001D[0x3]; // 0x001D
    PrintMessageFn* pfnPrintMessage; // 0x0020
    uint8_t pad_0021[0x7]; // 0x0021
    RequestRestartFn* pfnRequestRestart; // 0x0028
    uint8_t pad_0029[0x7]; // 0x0029
    SendPacketFn* pfnSendPacket; // 0x0030
    uint8_t pad_0031[0x7]; // 0x0031
    DisconnectPeerFn* pfnDisconnectPeer; // 0x0038

    // Methods
    void .ctor();  // RVA: 0x82C3F0
};

// Namespace: <global>
class ExitFn : public MulticastDelegate
{
public:

    // Methods
    void .ctor(Il2CppObject* object, intptr_t method);  // RVA: 0xAD5B50
    bool Invoke();  // RVA: 0x825070
    IAsyncResult* BeginInvoke(AsyncCallback* callback, Il2CppObject* object);  // RVA: 0x84F790
    bool EndInvoke(IAsyncResult* result);  // RVA: 0x8CE4B0
};

// Namespace: <global>
class RunFn : public MulticastDelegate
{
public:

    // Methods
    void .ctor(Il2CppObject* object, intptr_t method);  // RVA: 0x84F7D0
    void Invoke();  // RVA: 0x825070
    IAsyncResult* BeginInvoke(AsyncCallback* callback, Il2CppObject* object);  // RVA: 0x84F790
    void EndInvoke(IAsyncResult* result);  // RVA: 0x84F7C0
};

// Namespace: <global>
class CommandFn : public MulticastDelegate
{
public:

    // Methods
    void .ctor(Il2CppObject* object, intptr_t method);  // RVA: 0x84FDE0
    void Invoke(Il2CppString* pstrCommand);  // RVA: 0x84FDD0
    IAsyncResult* BeginInvoke(Il2CppString* pstrCommand, AsyncCallback* callback, Il2CppObject* object);  // RVA: 0x84FDA0
    void EndInvoke(IAsyncResult* result);  // RVA: 0x84F7C0
};

// Namespace: <global>
class OnReceivePacketFn : public MulticastDelegate
{
public:

    // Methods
    void .ctor(Il2CppObject* object, intptr_t method);  // RVA: 0xAD53F0
    void Invoke(intptr_t pvPacket, int32_t nLength);  // RVA: 0x8CE300
    IAsyncResult* BeginInvoke(intptr_t pvPacket, int32_t nLength, AsyncCallback* callback, Il2CppObject* object);  // RVA: 0xAD5380
    void EndInvoke(IAsyncResult* result);  // RVA: 0x84F7C0
};

// Namespace: <global>
class OnReceiveAuthTicketFn : public MulticastDelegate
{
public:

    // Methods
    void .ctor(Il2CppObject* object, intptr_t method);  // RVA: 0xAD53F0
    void Invoke(intptr_t pvTicket, int32_t nTicketLength);  // RVA: 0x8CE300
    IAsyncResult* BeginInvoke(intptr_t pvTicket, int32_t nTicketLength, AsyncCallback* callback, Il2CppObject* object);  // RVA: 0xAD5380
    void EndInvoke(IAsyncResult* result);  // RVA: 0x84F7C0
};

// Namespace: <global>
class AddPeerFn : public MulticastDelegate
{
public:

    // Methods
    void .ctor(Il2CppObject* object, intptr_t method);  // RVA: 0xAD53F0
    void Invoke(intptr_t pvPeerGUID, int32_t nGUIDLength);  // RVA: 0x8CE300
    IAsyncResult* BeginInvoke(intptr_t pvPeerGUID, int32_t nGUIDLength, AsyncCallback* callback, Il2CppObject* object);  // RVA: 0xAD5380
    void EndInvoke(IAsyncResult* result);  // RVA: 0x84F7C0
};

// Namespace: <global>
class RemovePeerFn : public MulticastDelegate
{
public:

    // Methods
    void .ctor(Il2CppObject* object, intptr_t method);  // RVA: 0xAD53F0
    void Invoke(intptr_t pvPeerGUID, int32_t nGUIDLength);  // RVA: 0x8CE300
    IAsyncResult* BeginInvoke(intptr_t pvPeerGUID, int32_t nGUIDLength, AsyncCallback* callback, Il2CppObject* object);  // RVA: 0xAD5380
    void EndInvoke(IAsyncResult* result);  // RVA: 0x84F7C0
};

// Namespace: <global>
class BECL_BE_DATA
{
public:
    uint8_t pad_0000[0x10]; // 0x0000
    ExitFn* pfnExit; // 0x0010
    uint8_t pad_0011[0x7]; // 0x0011
    RunFn* pfnRun; // 0x0018
    uint8_t pad_0019[0x7]; // 0x0019
    CommandFn* pfnCommand; // 0x0020
    uint8_t pad_0021[0x7]; // 0x0021
    OnReceivePacketFn* pfnOnReceivePacket; // 0x0028
    uint8_t pad_0029[0x7]; // 0x0029
    OnReceiveAuthTicketFn* pfnOnReceiveAuthTicket; // 0x0030
    uint8_t pad_0031[0x7]; // 0x0031
    AddPeerFn* pfnAddPeer; // 0x0038
    uint8_t pad_0039[0x7]; // 0x0039
    RemovePeerFn* pfnRemovePeer; // 0x0040

    // Methods
    void .ctor();  // RVA: 0x82C3F0
};

namespace BattlEye
{

    // Namespace: BattlEye
    class BEClient
    {
    public:
        // Static fields
        // static int32_t BECLIENT_INTEGRATION_VERSION;
    
    
        // Methods
        static intptr_t LoadLibraryA(Il2CppString* path);  // RVA: 0xAD57A0
        static intptr_t GetProcAddress(intptr_t hModule, Il2CppString* procName);  // RVA: 0xAD56F0
        static int32_t FreeLibrary(intptr_t hModule);  // RVA: 0xAD5670
        static intptr_t dlopen(Il2CppString* path, int32_t flag);  // RVA: 0xAD58C0
        static intptr_t dlsym(intptr_t handle, Il2CppString* symbol);  // RVA: 0xAD5970
        static int32_t dlclose(intptr_t handle);  // RVA: 0xAD5840
        void .ctor();  // RVA: 0x82C3F0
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
    // static __StaticArrayInitTypeSize=94 1343ECE24848FF8619DC4E41A2DA98EE33C5D17ADED2E7EFA46455F6EBDD97B0;
    // static __StaticArrayInitTypeSize=50 9FAF17CA4E4A388F0230704EA7934246DE3AF820E030FFE87AA58D260B71AA3D;

};

