
/* ==== FUN_0042ff34 @ 0042ff34 ==== 
 * signature: undefined __register FUN_0042ff34(char param_1, undefined4 param_2, undefined4 param_3, int param_4)
 * body: 0042ff34-0043001c
 */

void FUN_0042ff34(char param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  int *piVar2;
  
  piVar2 = (int *)(param_4 + -0x14);
  piVar1 = (int *)(param_4 + -4);
  TPen_set_Color(*(int **)(*piVar1 + 0x10),0x80000014);
  if (param_1 == '\0') {
    FUN_00417774((int *)*piVar1,*piVar2,*(int *)(param_4 + -0x10) + 2);
    FUN_00417714((int *)*piVar1,*piVar2,*(int *)(param_4 + -0x10));
    FUN_00417714((int *)*piVar1,*(int *)(param_4 + -0xc) + 1,*(int *)(param_4 + -0x10));
    TPen_set_Color(*(int **)(*piVar1 + 0x10),0x80000010);
    FUN_00417774((int *)*piVar1,*piVar2,*(int *)(param_4 + -8));
    FUN_00417714((int *)*piVar1,*(int *)(param_4 + -0xc),*(int *)(param_4 + -8));
    FUN_00417714((int *)*piVar1,*(int *)(param_4 + -0xc),*(int *)(param_4 + -0x10));
  }
  else {
    FUN_00417774((int *)*piVar1,*piVar2 + 2,*(int *)(param_4 + -0x10));
    FUN_00417714((int *)*piVar1,*piVar2,*(int *)(param_4 + -0x10));
    FUN_00417714((int *)*piVar1,*piVar2,*(int *)(param_4 + -8) + 1);
    TPen_set_Color(*(int **)(*piVar1 + 0x10),0x80000010);
    FUN_00417774((int *)*piVar1,*(int *)(param_4 + -0xc),*(int *)(param_4 + -0x10));
    FUN_00417714((int *)*piVar1,*(int *)(param_4 + -0xc),*(int *)(param_4 + -8));
    FUN_00417714((int *)*piVar1,*piVar2,*(int *)(param_4 + -8));
  }
  return;
}


