
/* ==== FUN_0040a510 @ 0040a510 ==== 
 * signature: undefined __register FUN_0040a510(void)
 * body: 0040a510-0040a61d
 */

void FUN_0040a510(void)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_28;
  code *pcStack_24;
  code *pcStack_20;
  undefined4 *local_10;
  int local_c;
  LCID local_8;
  
  pcStack_20 = (code *)&stack0xfffffffc;
  local_10 = (undefined4 *)0x0;
  pcStack_24 = thunk_FUN_004034d0;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  local_8 = GetThreadLocale();
  iVar1 = 1;
  piVar2 = (int *)&DAT_00475518;
  piVar3 = (int *)&DAT_00475548;
  do {
    FUN_0040a4d4(iVar1 + 0x43,iVar1 + -1,0x473164,(int *)&local_10,0xb,(int)&stack0xfffffffc);
    FUN_00403a80(piVar2,local_10);
    FUN_0040a4d4(iVar1 + 0x37,iVar1 + -1,0x473194,(int *)&local_10,0xb,(int)&stack0xfffffffc);
    FUN_00403a80(piVar3,local_10);
    iVar1 = iVar1 + 1;
    piVar3 = piVar3 + 1;
    piVar2 = piVar2 + 1;
  } while (iVar1 != 0xd);
  iVar1 = 1;
  piVar2 = (int *)&DAT_00475578;
  piVar3 = (int *)&DAT_00475594;
  do {
    local_c = (iVar1 + 5) % 7;
    FUN_0040a4d4(local_c + 0x31,iVar1 + -1,0x4731c4,(int *)&local_10,6,(int)&stack0xfffffffc);
    FUN_00403a80(piVar2,local_10);
    FUN_0040a4d4(local_c + 0x2a,iVar1 + -1,0x4731e0,(int *)&local_10,6,(int)&stack0xfffffffc);
    FUN_00403a80(piVar3,local_10);
    iVar1 = iVar1 + 1;
    piVar3 = piVar3 + 1;
    piVar2 = piVar2 + 1;
  } while (iVar1 != 8);
  *in_FS_OFFSET = uStack_28;
  pcStack_20 = FUN_0040a625;
  pcStack_24 = (code *)0x40a61d;
  FUN_00403a2c((int *)&local_10);
  return;
}


