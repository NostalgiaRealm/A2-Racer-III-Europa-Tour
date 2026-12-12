
/* ==== FUN_00417eb0 @ 00417eb0 ==== 
 * signature: undefined __register FUN_00417eb0(void)
 * body: 00417eb0-00417f4b
 */

void FUN_00417eb0(void)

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
  pcStack_114 = thunk_FUN_004034d0;
  uStack_118 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_118;
  DVar1 = GetLastError();
  if (DVar1 != 0) {
    DVar1 = FormatMessageA(0x1000,(LPCVOID)0x0,DVar1,0x400,local_104,0x100,(va_list *)0x0);
    if (DVar1 != 0) {
      FUN_00403c58((int *)&local_108,local_104,0x100);
      piVar2 = FUN_0040aba0((int *)&DAT_0040da84,'\x01',local_108);
      FUN_00403508(piVar2);
      goto LAB_00417f33;
    }
  }
  FUN_00417e5c();
LAB_00417f33:
  *in_FS_OFFSET = uStack_118;
  pcStack_110 = FUN_00417f53;
  pcStack_114 = (code *)0x417f4b;
  FUN_00403a2c((int *)&local_108);
  return;
}


