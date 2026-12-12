
/* ==== FUN_00429bc4 @ 00429bc4 ==== 
 * signature: undefined __register FUN_00429bc4(byte param_1, undefined4 param_2, undefined4 param_3, int param_4)
 * body: 00429bc4-00429d1c
 */

void FUN_00429bc4(byte param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  undefined4 extraout_ECX;
  int iVar6;
  undefined4 local_c;
  
  FUN_0040304c(*(int **)(param_4 + -8),param_2,param_3);
  if (((*(int *)(param_4 + -0xc) != 0) &&
      (((param_1 == 0 || (*(char *)(*(int *)(param_4 + -0xc) + 0x47) != '\0')) ||
       (((*(byte *)(*(int *)(param_4 + -0xc) + 0x20) & 0x10) != 0 &&
        ((*(byte *)(*(int *)(param_4 + -0xc) + 0x41) & 4) == 0)))))) &&
     (*(byte *)(*(int *)(param_4 + -0xc) + 0x4b) == param_1)) {
    FUN_0040f000(*(undefined4 **)(param_4 + -8),*(undefined4 *)(param_4 + -0xc));
  }
  iVar1 = FUN_0042a3c0(*(int *)(param_4 + -0x10));
  if (-1 < iVar1 + -1) {
    local_c = 0;
    do {
      iVar2 = FUN_0042a384(*(int *)(param_4 + -0x10),local_c);
      if (((*(byte *)(iVar2 + 0x4b) == param_1) &&
          ((((param_1 == 0 || (*(char *)(iVar2 + 0x47) != '\0')) ||
            ((*(uint *)(iVar2 + 0x40) & 0x401) == 0x401)) ||
           (((*(byte *)(iVar2 + 0x20) & 0x10) != 0 && ((*(byte *)(iVar2 + 0x41) & 4) == 0)))))) &&
         (iVar2 != *(int *)(param_4 + -0xc))) {
        for (iVar6 = 0; iVar6 < *(int *)(*(int *)(param_4 + -8) + 8); iVar6 = iVar6 + 1) {
          iVar3 = FUN_0040f118(*(int **)(param_4 + -8),iVar6);
          uVar4 = FUN_004298f8(iVar2,iVar3,param_1);
          if ((char)uVar4 != '\0') break;
        }
        FUN_0040f1d0(*(int **)(param_4 + -8),iVar6,iVar2);
      }
      local_c = local_c + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  iVar1 = *(int *)(*(int *)(param_4 + -8) + 8);
  if (-1 < iVar1 + -1) {
    local_c = 0;
    do {
      iVar2 = param_4;
      piVar5 = (int *)FUN_0040f118(*(int **)(param_4 + -8),local_c);
      FUN_00429958(piVar5,param_1,extraout_ECX,iVar2);
      local_c = local_c + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return;
}


