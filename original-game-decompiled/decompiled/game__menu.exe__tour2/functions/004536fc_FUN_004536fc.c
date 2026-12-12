
/* ==== FUN_004536fc @ 004536fc ==== 
 * signature: undefined __register FUN_004536fc(int param_1)
 * body: 004536fc-004537b1
 */

void FUN_004536fc(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  
  pcStack_14 = (code *)&stack0xfffffffc;
  pcStack_18 = (code *)0x45370c;
  piVar1 = (int *)FUN_00453668();
  pcStack_18 = thunk_FUN_004034d0;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  pcStack_14 = (code *)&stack0xfffffffc;
  iVar2 = (**(code **)(*piVar1 + 0xc))(piVar1,0x30,0);
  if (iVar2 == 0x30) {
    FUN_00410f3c(piVar1,param_1 + 0x1f8,4);
  }
  iVar2 = (**(code **)(*piVar1 + 0xc))(piVar1,0x40,0);
  if (iVar2 == 0x40) {
    FUN_00410f3c(piVar1,param_1 + 0x200,4);
  }
  iVar2 = (**(code **)(*piVar1 + 0xc))(piVar1,0x44,0);
  if (iVar2 == 0x44) {
    FUN_00410f3c(piVar1,param_1 + 0x1fc,4);
  }
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_004537b9;
  pcStack_18 = (code *)0x4537b1;
  FUN_00402e70(piVar1);
  return;
}


