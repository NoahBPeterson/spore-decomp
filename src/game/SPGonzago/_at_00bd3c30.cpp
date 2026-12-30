// SPGonzago/_at_00bd3c30.cpp -- the WriteToXML slot at 0x00bd3c30 (a vtable entry named ISimulatorSerializable::WriteToXML).
// The body is C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift; machine-shaped on purpose.
#include "SP/EditorBaseHelpers.h"
#include "SP/cVarListSerializer.h"
#include "eastl/string.h"
#include "EA/Allocator/GlobalOperators.h"

struct WString;
namespace port_00688f00 { WString __cdecl operator+(const WString& a, const WString& b); }   // 0x00688f00
struct FieldReport;
struct Big2 { Big2* init(void* a); };                                                        // 0x00694e60
// 0x00690b80 is defined under this C name (SPEngine/SPJobManager.cpp); retail calls it as a vector's insert (thiscall).
extern "C" void __fastcall WaitingList1_Insert(int** vec, int edx_unused, int* position, const int* value) throw(...);
struct VarListSerializer { int Execute(FieldReport* report); };                              // 0x00695770

extern "C" unsigned char g_013f09b4[];
extern "C" unsigned char g_014039d4[];
extern "C" unsigned char g_01467cec[];
extern "C" unsigned char g_0152d69c[];
extern "C" unsigned char g_0152d6a0[];
extern "C" unsigned char g_0152d6a4[];
extern "C" unsigned char g_01567e48[];
extern "C" unsigned char g_0156dc20[];
extern "C" unsigned char g_01570858[];
extern "C" unsigned char g_01574258[];
extern "C" unsigned char g_01667bac[];
extern "C" unsigned char g_01667bae[];
struct C_00645ed0 { void FUN_00645ed0(unsigned int, unsigned int); };
struct C_007c3990 { void FUN_007c3990(unsigned int, unsigned int, unsigned int); };

struct ValueVector {
    __forceinline int f(int queryResult) {
        int endPtr;
        int nextEnd;
        int storedValue;
        int valuePtr;
        valuePtr = (int)(queryResult + (int)4);
        endPtr = (int)(*(int*)((char*)((int)this) + 4));
        if ((unsigned int)(endPtr) < (unsigned int)*(int*)((char*)((int)this) + 8)) {
            nextEnd = (int)(endPtr + (int)4);
            *(int*)((char*)((int)this) + 4) = nextEnd;
            if (endPtr != (int)0) {
                storedValue = (int)(*(int*)(valuePtr));
                *(int*)(endPtr) = storedValue;
            }
        } else {
            ((void(__thiscall*)(void*, unsigned int, unsigned int))&WaitingList1_Insert)((void*)((int)this), (unsigned int)(endPtr), (unsigned int)(valuePtr));
        }
        return valuePtr;
    }
};
struct StringAssignment {
    __forceinline void f(int assignedString) {
        int copyEnd;
        int copyBegin;
        if (assignedString != (int)this) {
            copyEnd = (int)(*(int*)(assignedString + 4));
            copyBegin = (int)(*(int*)(assignedString));
            ((eastl::string16*)((int)this))->assign((const wchar_t*)(copyBegin), (const wchar_t*)(copyEnd));
        }
    }
};
struct ValueVectorInsert {
    __forceinline int f(int& scratchPtr, int constraintObj) {
        int endPtr;
        int nextEnd;
        int valueAddr;
        endPtr = (int)(*(int*)((char*)this + 4));
        if ((unsigned int)(endPtr) < (unsigned int)*(int*)((char*)this + 8)) {
            nextEnd = (int)(endPtr + (int)4);
            *(int*)((char*)((int)this) + 4) = nextEnd;
            if (endPtr != (int)0) {
                *(int*)(endPtr) = constraintObj;
            }
        } else {
            valueAddr = (int)((int)&scratchPtr);
            ((void(__thiscall*)(void*, unsigned int, unsigned int))&WaitingList1_Insert)((void*)((int)this), (unsigned int)(endPtr), (unsigned int)(valueAddr));
            constraintObj = scratchPtr;
        }
        return constraintObj;
    }
};
struct ValueVectorAppend {
    __forceinline void f(int a4, int& scratchPtr) {
        int endPtr;
        int nextEnd;
        int valueAddr;
        endPtr = (int)(*(int*)((char*)this + 4));
        scratchPtr = a4;
        if ((unsigned int)(endPtr) < (unsigned int)*(int*)((char*)((int)this) + 8)) {
            nextEnd = (int)(endPtr + (int)4);
            *(int*)((char*)((int)this) + 4) = nextEnd;
            if (endPtr != (int)0) {
                *(int*)(endPtr) = a4;
            }
        } else {
            valueAddr = (int)((int)&scratchPtr);
            ((void(__thiscall*)(void*, unsigned int, unsigned int))&WaitingList1_Insert)((void*)((int)this), (unsigned int)(endPtr), (unsigned int)(valueAddr));
        }
    }
};
struct QueryBufferCleanup {
    __forceinline void f() {
        int capacity;
        int begin;
        int byteSize;
        int sizeMask;
        capacity = (int)(*(int*)((char*)this + 8));
        begin = (int)(*(int*)((char*)this));
        byteSize = (int)(capacity - begin);
        sizeMask = (int)(byteSize & (int)(-2));
        if (sizeMask > (int)2) {
            if (begin != (int)0) {
                ::operator delete[]((void*)(begin));
            }
        }
    }
};
struct LabelBufferCleanup {
    __forceinline void f() {
        int capacity;
        int begin;
        int byteSize;
        int sizeMask;
        capacity = (int)(*(int*)((char*)this + 8));
        begin = (int)(*(int*)((char*)this));
        byteSize = (int)(capacity - begin);
        sizeMask = (int)(byteSize & (int)(-2));
        if (sizeMask > (int)2) {
            if (begin != (int)0) {
                ::operator delete[]((void*)(begin));
            }
        }
    }
};
struct FormattedBufferCleanup {
    __forceinline void f() {
        int capacity;
        int begin;
        int byteSize;
        int sizeMask;
        capacity = (int)(*(int*)((char*)this + 8));
        begin = (int)(*(int*)((char*)this));
        byteSize = (int)(capacity - begin);
        sizeMask = (int)(byteSize & (int)(-2));
        if (sizeMask > (int)2) {
            if (begin != (int)0) {
                ::operator delete[]((void*)(begin));
            }
        }
    }
};

// @ 0x00bd3c30
extern "C" bool __fastcall FUN_00bd3c30(char* self, int edx_unused, int a4)
{
    int scratchPtr;
    int selfAddr;
    int scratchPtrAddr;
    int queryBufferAddr;
    int queryBuffer[4];
    int queryManager;
    int queryResult;
    int queryIndex;
    int queryList;
    int allocatedObject;
    int objectAddr;
    int initResult;
    int constraintObj;
    int stringTag;
    int formattedStringAddr;
    int formattedString[4];
    int labelStringAddr;
    int labelString[4];
    int formattedStringArg;
    int labelStringArg;
    int queryBufferArg;
    int assignedString;
    int queryArg;
    int queryDataArg;
    int labelArg;
    int queryManager2;
    int serializerAddr;
    int serializerBuffer[645];
    int serializerThis1;
    int firstExecuteResult;
    int serializerThis2;
    unsigned char firstValid;
    int serializerThis3;
    int secondExecuteResult;
    unsigned char secondValid;
    int serializerThis4;
    int serializerThis5;
    int thirdExecuteResult;
    unsigned char thirdValid;
    int serializerThis6;
    int serializerThis7;
    int fourthExecuteResult;
    bool fourthValid;
    bool success;
    int valuePtr;
    int ownerObject;
    int listAddr;
    int listEnd;
    int listNextEnd;
    bool insertedFlag;
    int valueSlotAddr;
    bool resultFlag;
    selfAddr = (int)((int)(self));
    scratchPtrAddr = (int)((int)&scratchPtr);
    queryBufferAddr = (int)((int)&queryBuffer);
    queryManager = (int)((int)g_0152d69c);
    scratchPtr = selfAddr;
    ((C_00645ed0*)(queryManager))->FUN_00645ed0((unsigned int)(queryBufferAddr), (unsigned int)(scratchPtrAddr));
    queryResult = (int)((*(int*)&queryBuffer[0]));
    queryIndex = (int)((int)(*(int*)g_0152d6a4));
    queryList = (int)((int)(*(int*)g_0152d6a0));
    if (queryResult == (int)*(int*)(queryList + (queryIndex)*4)) {
        allocatedObject = (int)::operator new[](116, (const char*)g_013f09b4, 0, 0, 0, 0);
        if (allocatedObject != (int)0) {
            objectAddr = allocatedObject;
            initResult = (int)((Big2*)(objectAddr))->init((void*)selfAddr);
            constraintObj = initResult;
        } else {
            constraintObj = (int)((int)0);
        }
        stringTag = (int)((int)g_01667bac);
        formattedStringAddr = (int)((int)&formattedString);
        scratchPtr = constraintObj;
        (*(int*)&formattedString[0]) = stringTag;
        (*(int*)&formattedString[1]) = stringTag;
        (*(int*)&formattedString[2]) = (int)((int)g_01667bae);
        ((eastl::string16*)(formattedStringAddr))->sprintf((const wchar_t*)g_014039d4, selfAddr);
        labelStringAddr = (int)((int)&labelString);
        (*(int*)&labelString[0]) = (int)((int)0);
        (*(int*)&labelString[1]) = (int)((int)0);
        (*(int*)&labelString[2]) = (int)((int)0);
        ((cWString*)(labelStringAddr))->RangeInitialize((const wchar_t*)g_01467cec);
        formattedStringArg = (int)((int)&formattedString);
        labelStringArg = (int)((int)&labelString);
        queryBufferArg = (int)((int)&queryBuffer);
        assignedString = ((int(__cdecl*)(int, int, int))(WString(__cdecl*)(const WString&, const WString&))&port_00688f00::operator+)(queryBufferArg, labelStringArg, formattedStringArg);
        ((StringAssignment*)((int)(constraintObj + (int)44)))->f(assignedString);
        ((QueryBufferCleanup*)((int)&queryBuffer))->f();
        ((LabelBufferCleanup*)((int)&labelString))->f();
        constraintObj = ((ValueVectorInsert*)((int)(a4 + (int)4)))->f(scratchPtr, constraintObj);
        ((ValueVectorAppend*)((int)(constraintObj + (int)24)))->f(a4, scratchPtr);
        *(unsigned char*)&(scratchPtr) = (unsigned char)((int)0);
        queryArg = scratchPtr;
        queryDataArg = (int)((int)&queryBuffer);
        labelArg = (int)((int)&labelString);
        queryManager2 = (int)((int)g_0152d69c);
        (*(int*)&queryBuffer[0]) = selfAddr;
        (*(int*)&queryBuffer[1]) = constraintObj;
        ((C_007c3990*)(queryManager2))->FUN_007c3990((unsigned int)(labelArg), (unsigned int)(queryDataArg), (unsigned int)(queryArg));
        serializerAddr = (int)((int)&serializerBuffer);
        ((SP::cVarListSerializer*)(serializerAddr))->SP::cVarListSerializer::cVarListSerializer((const void*)selfAddr, (SP::cDataSerializerGeneric*)g_0156dc20, 27790630);
        serializerThis1 = (int)((int)&serializerBuffer);
        firstExecuteResult = (int)((VarListSerializer*)(serializerThis1))->Execute((FieldReport*)constraintObj);
        serializerThis2 = (int)((int)&serializerBuffer);
        firstValid = (unsigned char)(firstExecuteResult != (int)((int)0));
        ((SP::cVarListSerializer*)(serializerThis2))->SP::cVarListSerializer::cVarListSerializer((const void*)selfAddr, (SP::cDataSerializerGeneric*)g_01567e48, 27790630);
        serializerThis3 = (int)((int)&serializerBuffer);
        secondExecuteResult = (int)((VarListSerializer*)(serializerThis3))->Execute((FieldReport*)constraintObj);
        do {
            if (secondExecuteResult != (int)0) {
                if (firstValid != (unsigned char)0) {
                    secondValid = (unsigned char)((int)1);
                    break;
                }
            }
            secondValid = (unsigned char)((int)0);
        } while (0);
        serializerThis4 = (int)((int)&serializerBuffer);
        ((SP::cVarListSerializer*)(serializerThis4))->SP::cVarListSerializer::cVarListSerializer((const void*)selfAddr, (SP::cDataSerializerGeneric*)g_01574258, 27790630);
        serializerThis5 = (int)((int)&serializerBuffer);
        thirdExecuteResult = (int)((VarListSerializer*)(serializerThis5))->Execute((FieldReport*)constraintObj);
        do {
            if (thirdExecuteResult != (int)0) {
                if (secondValid != (unsigned char)0) {
                    thirdValid = (unsigned char)((int)1);
                    break;
                }
            }
            thirdValid = (unsigned char)((int)0);
        } while (0);
        serializerThis6 = (int)((int)&serializerBuffer);
        ((SP::cVarListSerializer*)(serializerThis6))->SP::cVarListSerializer::cVarListSerializer((const void*)selfAddr, (SP::cDataSerializerGeneric*)g_01570858, 27790630);
        serializerThis7 = (int)((int)&serializerBuffer);
        fourthExecuteResult = (int)((VarListSerializer*)(serializerThis7))->Execute((FieldReport*)constraintObj);
        do {
            if (fourthExecuteResult != (int)0) {
                if (thirdValid != (unsigned char)0) {
                    fourthValid = true;
                    break;
                }
            }
            fourthValid = false;
        } while (0);
        ((FormattedBufferCleanup*)((int)&formattedString))->f();
        success = fourthValid;
        return success;
    }
    valuePtr = ((ValueVector*)((int)(a4 + (int)4)))->f(queryResult);
    ownerObject = (int)(*(int*)(valuePtr));
    listAddr = (int)(ownerObject + (int)24);
    listEnd = (int)(*(int*)(listAddr + 4));
    scratchPtr = a4;
    if ((unsigned int)(listEnd) < (unsigned int)*(int*)(listAddr + 8)) {
        listNextEnd = (int)(listEnd + (int)4);
        *(int*)(listAddr + 4) = listNextEnd;
        if (listEnd != (int)0) {
            *(int*)(listEnd) = a4;
            insertedFlag = true;
            return (bool)(insertedFlag);
        }
    } else {
        valueSlotAddr = (int)((int)&scratchPtr);
        ((void(__thiscall*)(void*, unsigned int, unsigned int))&WaitingList1_Insert)((void*)(listAddr), (unsigned int)(listEnd), (unsigned int)(valueSlotAddr));
    }
    resultFlag = true;
    return (bool)(resultFlag);
}
