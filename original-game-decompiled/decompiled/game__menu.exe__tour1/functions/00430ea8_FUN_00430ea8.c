
/* ==== FUN_00430ea8 @ 00430ea8 ==== 
 * signature: undefined FUN_00430ea8(void)
 * body: 00430ea8-00430f10
 */

void FUN_00430ea8(int *param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uStack_18;
  int aiStack_14 [2];
  
  if ((char)param_3 == '\0') {
    (**(code **)(*param_1 + 0x18))(param_1,param_2);
  }
  else {
    iVar1 = FUN_0042f4cc((int)param_1,param_2,param_3);
    if (iVar1 == 0) {
      FUN_0040e730(*(undefined4 *)(param_2 + 0x30),*(undefined4 *)(param_2 + 0x34),aiStack_14);
      iVar1 = FUN_0042fc74((int)param_1,aiStack_14,&uStack_18);
      if (iVar1 == 0) {
        uVar3 = 0;
      }
      else {
        uVar3 = *(undefined4 *)(iVar1 + 4);
      }
      uVar2 = FUN_00430e2c(param_2,uVar3);
      (**(code **)(*param_1 + 8))(param_1,param_2,uVar2,uVar3);
    }
  }
  return;
}


