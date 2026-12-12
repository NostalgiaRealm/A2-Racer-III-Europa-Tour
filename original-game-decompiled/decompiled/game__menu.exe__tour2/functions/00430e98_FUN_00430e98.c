
/* ==== FUN_00430e98 @ 00430e98 ==== 
 * signature: undefined FUN_00430e98(void)
 * body: 00430e98-00430f00
 */

void FUN_00430e98(int *param_1,int param_2,int param_3)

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
    iVar1 = FUN_0042f4bc((int)param_1,param_2,param_3);
    if (iVar1 == 0) {
      FUN_0040e720(*(undefined4 *)(param_2 + 0x30),*(undefined4 *)(param_2 + 0x34),aiStack_14);
      iVar1 = FUN_0042fc64((int)param_1,aiStack_14,&uStack_18);
      if (iVar1 == 0) {
        uVar3 = 0;
      }
      else {
        uVar3 = *(undefined4 *)(iVar1 + 4);
      }
      uVar2 = FUN_00430e1c(param_2,uVar3);
      (**(code **)(*param_1 + 8))(param_1,param_2,uVar2,uVar3);
    }
  }
  return;
}


