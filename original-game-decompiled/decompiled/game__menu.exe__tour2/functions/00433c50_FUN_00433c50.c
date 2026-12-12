
/* ==== FUN_00433c50 @ 00433c50 ==== 
 * signature: undefined FUN_00433c50(void)
 * body: 00433c50-00433cd6
 */

void FUN_00433c50(int *param_1,int *param_2)

{
  char cVar1;
  int iStack_1c;
  int iStack_18;
  char cStack_14;
  undefined4 uStack_10;
  
  FUN_00432d48(param_1);
  uStack_10 = FUN_00410ee8(param_2);
  (**(code **)(*param_2 + 4))(param_2,&iStack_1c,4);
  (**(code **)(*param_2 + 4))(param_2,&iStack_18,4);
  cVar1 = (char)iStack_1c;
  cStack_14 = (char)((uint)iStack_1c >> 8);
  FUN_00410ef8(param_2,uStack_10);
  if (((iStack_1c == iStack_18) || (cVar1 != 'I')) || (cStack_14 != 'L')) {
    FUN_004338fc(param_1,param_2);
  }
  else {
    FUN_00433b8c(param_1,(int)param_2);
  }
  return;
}


