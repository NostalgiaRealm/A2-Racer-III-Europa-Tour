
/* ==== FUN_004498d4 @ 004498d4 ==== 
 * signature: undefined __register FUN_004498d4(undefined4 * param_1, int * param_2)
 * body: 004498d4-00449930;0044994f-00449955
 */

void FUN_004498d4(undefined4 *param_1,int *param_2)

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
  if (DAT_00473ae8 != '\0') {
    pcStack_30 = thunk_FUN_004032c8;
    uStack_34 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_34;
    local_8 = param_2;
    FUN_0040514c(param_2);
    piVar1 = DAT_0047585c;
    iVar2 = (**(code **)(*DAT_0047585c + 0xc))();
    FUN_004497f0(iVar2,0x449960);
    *in_FS_OFFSET = piVar1;
  }
  return;
}


