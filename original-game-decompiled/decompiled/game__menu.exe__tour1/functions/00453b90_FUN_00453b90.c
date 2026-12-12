
/* ==== FUN_00453b90 @ 00453b90 ==== 
 * signature: undefined __register FUN_00453b90(int param_1)
 * body: 00453b90-00453c45
 */

void FUN_00453b90(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  
  pcStack_14 = (code *)&stack0xfffffffc;
  pcStack_18 = (code *)0x453ba0;
  piVar1 = (int *)FUN_00453afc();
  pcStack_18 = thunk_FUN_004034e0;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  pcStack_14 = (code *)&stack0xfffffffc;
  iVar2 = (**(code **)(*piVar1 + 0xc))(piVar1,0x30,0);
  if (iVar2 == 0x30) {
    FUN_00410f4c(piVar1,param_1 + 0x1f8,4);
  }
  iVar2 = (**(code **)(*piVar1 + 0xc))(piVar1,0x40,0);
  if (iVar2 == 0x40) {
    FUN_00410f4c(piVar1,param_1 + 0x200,4);
  }
  iVar2 = (**(code **)(*piVar1 + 0xc))(piVar1,0x44,0);
  if (iVar2 == 0x44) {
    FUN_00410f4c(piVar1,param_1 + 0x1fc,4);
  }
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_00453c4d;
  pcStack_18 = (code *)0x453c45;
  FUN_00402e80(piVar1);
  return;
}


