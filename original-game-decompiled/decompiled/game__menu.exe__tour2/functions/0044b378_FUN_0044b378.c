
/* ==== FUN_0044b378 @ 0044b378 ==== 
 * signature: undefined __register FUN_0044b378(undefined4 * param_1, undefined4 param_2, undefined4 param_3, int * param_4, int * param_5)
 * body: 0044b378-0044b445
 */

void FUN_0044b378(undefined4 *param_1,undefined4 param_2,undefined4 param_3,int *param_4,
                 int *param_5)

{
  int iVar1;
  uint uVar2;
  undefined4 *in_FS_OFFSET;
  char **ppcVar3;
  int *piVar4;
  code *pcStack_28;
  code *pcStack_24;
  undefined1 *puStack_20;
  int local_14;
  char *local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0;
  local_10 = (char *)0x0;
  pcStack_24 = thunk_FUN_004034d0;
  pcStack_28 = (code *)*in_FS_OFFSET;
  *in_FS_OFFSET = &pcStack_28;
  piVar4 = param_4;
  local_c = param_3;
  local_8 = param_2;
  (**(code **)*param_1)(param_1,param_2,param_3,param_4,0);
  FUN_00403ac4((int *)&local_10,*param_4);
  (**(code **)(*param_5 + 0x40))();
  iVar1 = FUN_00403f34((char *)FUN_0044b460,local_10);
  while (iVar1 != 0) {
    FUN_00403eac((int)local_10,0,iVar1 - 1,&local_14);
    (**(code **)(*param_5 + 0x34))(param_5,local_14);
    ppcVar3 = &local_10;
    uVar2 = FUN_00403ca8((int)local_10);
    FUN_00403eac((int)local_10,iVar1 + 1,uVar2,(int *)ppcVar3);
    iVar1 = FUN_00403f34((char *)FUN_0044b460,local_10);
  }
  (**(code **)(*param_5 + 0x34))(param_5,local_10);
  *in_FS_OFFSET = piVar4;
  pcStack_28 = FUN_0044b44d;
  FUN_00403a50(&local_14,2);
  return;
}


