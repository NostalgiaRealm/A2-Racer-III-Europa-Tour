
/* ==== FUN_00479726 @ 00479726 ==== 
 * signature: undefined __cdecl FUN_00479726(DWORD param_1)
 * body: 00479726-00479878
 */

void __cdecl FUN_00479726(DWORD param_1)

{
  undefined4 *puVar1;
  DWORD *pDVar2;
  DWORD DVar3;
  size_t sVar4;
  HANDLE hFile;
  int iVar5;
  uint *_Dest;
  undefined1 auStackY_1e3 [7];
  LPCVOID lpBuffer;
  LPOVERLAPPED lpOverlapped;
  uint local_1a8 [65];
  uint local_a4 [40];
  
  iVar5 = 0;
  pDVar2 = &DAT_004a0028;
  do {
    if (param_1 == *pDVar2) break;
    pDVar2 = pDVar2 + 2;
    iVar5 = iVar5 + 1;
  } while ((int)pDVar2 < 0x4a00b8);
  if (param_1 == (&DAT_004a0028)[iVar5 * 2]) {
    if ((DAT_0051bb30 == 1) || ((DAT_0051bb30 == 0 && (DAT_0049f9f4 == 1)))) {
      pDVar2 = &param_1;
      puVar1 = (undefined4 *)(iVar5 * 8 + 0x4a002c);
      lpOverlapped = (LPOVERLAPPED)0x0;
      sVar4 = _strlen((char *)*puVar1);
      lpBuffer = (LPCVOID)*puVar1;
      hFile = GetStdHandle(0xfffffff4);
      WriteFile(hFile,lpBuffer,sVar4,pDVar2,lpOverlapped);
    }
    else if (param_1 != 0xfc) {
      DVar3 = GetModuleFileNameA((HMODULE)0x0,(LPSTR)local_1a8,0x104);
      if (DVar3 == 0) {
        FUN_00477730(local_1a8,(uint *)"<program name unknown>");
      }
      _Dest = local_1a8;
      sVar4 = _strlen((char *)local_1a8);
      if (0x3c < sVar4 + 1) {
        sVar4 = _strlen((char *)local_1a8);
        _Dest = (uint *)(auStackY_1e3 + sVar4);
        _strncpy((char *)_Dest,"...",3);
      }
      FUN_00477730(local_a4,(uint *)"Runtime Error!\n\nProgram: ");
      FUN_00477740(local_a4,_Dest);
      FUN_00477740(local_a4,(uint *)&DAT_00482198);
      FUN_00477740(local_a4,*(uint **)(iVar5 * 8 + 0x4a002c));
      auStackY_1e3._3_4_ = 0x47984a;
      FUN_0047d4af(local_a4,"Microsoft Visual C++ Runtime Library",0x12010);
    }
  }
  return;
}


