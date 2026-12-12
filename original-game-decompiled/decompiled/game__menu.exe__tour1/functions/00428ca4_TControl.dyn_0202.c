
/* ==== TControl.dyn_0202 @ 00428ca4 ==== 
 * signature: undefined TControl.dyn_0202(void)
 * body: 00428ca4-00428d18
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TControl_dyn_0202(int *param_1,int param_2)

{
  POINT pt;
  BOOL BVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  LONG LStack_24;
  LONG LStack_20;
  RECT RStack_1c;
  
  (**(code **)(*param_1 + -0x10))(param_1,param_2);
  if ((*(byte *)(param_1 + 0x10) & 2) != 0) {
    FUN_00427754(param_1,'\0');
  }
  if ((*(byte *)(param_1 + 0x11) & 2) != 0) {
    *(ushort *)(param_1 + 0x11) = *(ushort *)(param_1 + 0x11) & 0xfffd;
    FUN_004068b8(*(undefined4 *)(param_2 + 8),&LStack_24);
    (**(code **)(*param_1 + 0x44))(param_1,&RStack_1c);
    pt.y = LStack_20;
    pt.x = LStack_24;
    BVar1 = PtInRect(&RStack_1c,pt);
    if (BVar1 != 0) {
      FUN_0040305c(param_1,extraout_EDX,extraout_ECX);
    }
  }
  FUN_00428c68(param_1,param_2,0);
  return;
}


