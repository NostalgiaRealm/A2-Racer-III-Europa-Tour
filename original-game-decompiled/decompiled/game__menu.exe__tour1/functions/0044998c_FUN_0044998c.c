
/* ==== FUN_0044998c @ 0044998c ==== 
 * signature: undefined __register FUN_0044998c(undefined4 * param_1, int * param_2)
 * body: 0044998c-004499e8;00449a07-00449a0d
 */

void FUN_0044998c(undefined4 *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_34;
  code *pcStack_30;
  undefined1 *puStack_2c;
  undefined4 local_1c [5];
  int *local_8;
  
  puStack_2c = &stack0xfffffffc;
  puVar3 = local_1c;
  for (iVar2 = 5; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = *param_1;
    param_1 = param_1 + 1;
    puVar3 = puVar3 + 1;
  }
  if (DAT_00474ae8 != '\0') {
    pcStack_30 = thunk_FUN_004032d8;
    uStack_34 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_34;
    local_8 = param_2;
    FUN_0040515c(param_2);
    piVar1 = DAT_0047685c;
    iVar2 = (**(code **)(*DAT_0047685c + 0xc))();
    FUN_004498a8(iVar2,0x449a18);
    *in_FS_OFFSET = piVar1;
  }
  return;
}


