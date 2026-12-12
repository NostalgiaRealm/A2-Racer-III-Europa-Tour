
/* ==== FUN_00407df0 @ 00407df0 ==== 
 * signature: undefined __cdecl FUN_00407df0(int param_1, int param_2, undefined4 param_3)
 * body: 00407df0-00407f13
 */

void __cdecl FUN_00407df0(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int unaff_retaddr;
  int local_4;
  
  local_4 = 8;
  iVar4 = param_1 * 0xc4;
  iVar1 = *(int *)(iVar4 + 0x30 + DAT_004e40e0);
  if ((iVar1 != 1) && (iVar1 != 0)) {
    FUN_00463cf0((byte *)s__s__d___obj_side__d_____d_is_ill_00487068);
  }
  if (*(int *)(iVar4 + 0x30 + DAT_004e40e0) == 1) {
    local_4 = 0x12;
  }
  if (*(int *)(iVar4 + 0x30 + DAT_004e40e0) == 0) {
    local_4 = 0x28;
  }
  iVar1 = *(int *)(iVar4 + 0x10 + DAT_004e40e0);
  iVar3 = iVar1 * 0x6c;
  iVar2 = *(int *)(iVar3 + 0x24 + DAT_004a3b10);
  *(undefined4 *)(iVar3 + 0x14 + DAT_004a3b10) = param_3;
  if (*(int *)(iVar3 + 0x24 + DAT_004a3b10) == 0) {
    *(undefined4 *)(iVar3 + 0x18 + DAT_004a3b10) = 0;
  }
  else {
    *(undefined4 *)(iVar3 + 0x18 + DAT_004a3b10) =
         *(undefined4 *)(DAT_004a3b58 + 0x14 + iVar2 * 0x2c);
    param_1 = param_2;
  }
  *(undefined4 *)(iVar4 + 0x40 + DAT_004e40e0) = 1;
  if ((1 < iVar2) && (iVar2 < 6)) {
    FUN_00463b40((byte *)s_my_fault_00487090);
    FUN_004094c0(param_1,(int *)&stack0x00000000,&local_4);
    FUN_00409040(iVar1,*(int *)(iVar4 + 0x30 + DAT_004e40e0),unaff_retaddr);
    FUN_00409040(iVar1,*(int *)(iVar4 + 0x30 + DAT_004e40e0),local_4);
  }
  return;
}


