
/* ==== FUN_004423ac @ 004423ac ==== 
 * signature: undefined __register FUN_004423ac(char param_1, undefined4 param_2, undefined4 param_3, int param_4)
 * body: 004423ac-004424fa
 */

void FUN_004423ac(char param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  undefined4 extraout_ECX;
  int iVar6;
  undefined4 local_c;
  
  FUN_0040305c(*(int **)(param_4 + -8),param_2,param_3);
  if ((((*(int *)(param_4 + -0xc) != 0) && (*(int *)(*(int *)(param_4 + -0xc) + 0x24) == 0)) &&
      ((*(byte *)(*(int *)(param_4 + -0xc) + 0x20) & 0x10) == 0)) &&
     (((*(char *)(*(int *)(param_4 + -0xc) + 0x47) != '\0' &&
       (*(char *)(*(int *)(param_4 + -0xc) + 0x4b) == param_1)) &&
      (*(char *)(*(int *)(param_4 + -0xc) + 0x20b) != '\x01')))) {
    FUN_0040f010(*(undefined4 **)(param_4 + -8),*(undefined4 *)(param_4 + -0xc));
  }
  iVar1 = FUN_00441c8c(*(int *)(param_4 + -0x10));
  if (-1 < iVar1 + -1) {
    local_c = 0;
    do {
      iVar2 = FUN_00441c78(*(int *)(param_4 + -0x10),local_c);
      if (((*(int *)(iVar2 + 0x24) == 0) && (*(char *)(iVar2 + 0x4b) == param_1)) &&
         (((*(byte *)(iVar2 + 0x20) & 0x10) == 0 &&
          (((*(char *)(iVar2 + 0x47) != '\0' && (*(char *)(iVar2 + 0x20b) != '\x01')) &&
           (iVar2 != *(int *)(param_4 + -0xc))))))) {
        for (iVar6 = 0; iVar6 < *(int *)(*(int *)(param_4 + -8) + 8); iVar6 = iVar6 + 1) {
          iVar3 = FUN_0040f128(*(int **)(param_4 + -8),iVar6);
          uVar4 = FUN_0044219c(iVar2,iVar3,param_1);
          if ((char)uVar4 != '\0') break;
        }
        FUN_0040f1e0(*(int **)(param_4 + -8),iVar6,iVar2);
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
      piVar5 = (int *)FUN_0040f128(*(int **)(param_4 + -8),local_c);
      FUN_004421fc(piVar5,param_1,extraout_ECX,iVar2);
      local_c = local_c + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return;
}


