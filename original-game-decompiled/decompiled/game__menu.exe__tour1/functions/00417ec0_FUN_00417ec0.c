
/* ==== FUN_00417ec0 @ 00417ec0 ==== 
 * signature: undefined __register FUN_00417ec0(void)
 * body: 00417ec0-00417f5b
 */

void FUN_00417ec0(void)

{
  DWORD DVar1;
  int *piVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_118;
  code *pcStack_114;
  code *pcStack_110;
  undefined4 *local_108;
  CHAR local_104 [256];
  
  pcStack_110 = (code *)&stack0xfffffffc;
  local_108 = (undefined4 *)0x0;
  pcStack_114 = thunk_FUN_004034e0;
  uStack_118 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_118;
  DVar1 = GetLastError();
  if (DVar1 != 0) {
    DVar1 = FormatMessageA(0x1000,(LPCVOID)0x0,DVar1,0x400,local_104,0x100,(va_list *)0x0);
    if (DVar1 != 0) {
      FUN_00403c68((int *)&local_108,local_104,0x100);
      piVar2 = FUN_0040abb0((int *)&DAT_0040da94,'\x01',local_108);
      FUN_00403518(piVar2);
      goto LAB_00417f43;
    }
  }
  FUN_00417e6c();
LAB_00417f43:
  *in_FS_OFFSET = uStack_118;
  pcStack_110 = FUN_00417f63;
  pcStack_114 = (code *)0x417f5b;
  FUN_00403a3c((int *)&local_108);
  return;
}


