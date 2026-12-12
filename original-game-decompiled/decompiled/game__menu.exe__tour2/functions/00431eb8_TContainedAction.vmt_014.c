
/* ==== TContainedAction.vmt_014 @ 00431eb8 ==== 
 * signature: undefined __register TContainedAction.vmt_014(int * param_1, int * param_2, uint param_3)
 * body: 00431eb8-00431ee8
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TContainedAction_vmt_014(int *param_1,int *param_2,uint param_3)

{
  int *piVar1;
  undefined4 uVar2;
  
  TComponent_vmt_014(param_1,param_2,param_3);
  piVar1 = (int *)param_2[10];
  uVar2 = FUN_00402fe8(piVar1,(int)&PTR_TPersistent_vmt_000_00431c1c);
  if ((char)uVar2 != '\0') {
    FUN_00431f60((int)param_1,(int)piVar1);
  }
  return;
}


