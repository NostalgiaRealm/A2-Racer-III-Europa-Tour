
/* ==== TControl.vmt_080 @ 00426c64 ==== 
 * signature: undefined TControl.vmt_080(void)
 * body: 00426c64-00426d08
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TControl_vmt_080(int *param_1,int param_2,int param_3,int param_4,int param_5)

{
  char cVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  
  cVar1 = FUN_00428a78(param_1,&param_5,&param_4);
  if ((cVar1 != '\0') &&
     ((((param_2 != param_1[0xc] || (param_3 != param_1[0xd])) || (param_5 != param_1[0xe])) ||
      (param_4 != param_1[0xf])))) {
    FUN_00427954((int)param_1,*(char *)((int)param_1 + 0x47),'\0');
    (**(code **)(*param_1 + 0x30))(param_1,param_5,param_4);
    param_1[0xc] = param_2;
    param_1[0xd] = param_3;
    param_1[0xe] = param_5;
    param_1[0xf] = param_4;
    (**(code **)(*param_1 + 0x78))();
    FUN_00428514((int)param_1,0x47,0,0);
    FUN_0040304c(param_1,extraout_EDX,extraout_ECX);
    if ((*(byte *)(param_1 + 8) & 1) == 0) {
      FUN_0040304c(param_1,extraout_EDX_00,extraout_ECX_00);
    }
  }
  return;
}


