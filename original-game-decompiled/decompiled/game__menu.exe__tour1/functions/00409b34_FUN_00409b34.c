
/* ==== FUN_00409b34 @ 00409b34 ==== 
 * signature: undefined __register FUN_00409b34(int param_1, int * param_2, undefined * param_3)
 * body: 00409b34-00409bac
 */

void FUN_00409b34(int param_1,int *param_2,undefined *param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 *in_FS_OFFSET;
  undefined **ppuVar3;
  undefined4 uStack_24;
  code *pcStack_20;
  code *pcStack_1c;
  undefined *local_c;
  int local_8;
  
  pcStack_1c = (code *)&stack0xfffffffc;
  local_c = (undefined *)0x0;
  pcStack_20 = thunk_FUN_004034e0;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  local_8 = param_1;
  if (param_3 != (undefined *)0x0) {
    FUN_00409a7c(param_1,param_2);
    ppuVar3 = &local_c;
    uVar1 = FUN_00403cb8((int)param_3);
    FUN_00403ebc(local_8,*param_2,uVar1,(int *)ppuVar3);
    iVar2 = FUN_00407a00(param_3,local_c);
    if (iVar2 == 0) {
      iVar2 = FUN_00403cb8((int)param_3);
      *param_2 = *param_2 + iVar2;
    }
  }
  *in_FS_OFFSET = uStack_24;
  pcStack_1c = FUN_00409bb4;
  pcStack_20 = (code *)0x409bac;
  FUN_00403a3c((int *)&local_c);
  return;
}


