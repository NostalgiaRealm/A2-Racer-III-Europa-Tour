
/* ==== TDaviScrollbarThumb.dyn_ffdb @ 00450814 ==== 
 * signature: undefined TDaviScrollbarThumb.dyn_ffdb(void)
 * body: 00450814-00450868
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TDaviScrollbarThumb_dyn_ffdb
               (int *param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = TControl_dyn_ffdb((int)param_1,param_2,param_3,param_4,param_5);
  iVar1 = param_1[0xc];
  if (SCARRY4(param_5,param_1[0xc])) {
    uVar2 = thunk_FUN_00402738(uVar2);
  }
  param_1[0x8a] = param_5 + iVar1;
  iVar1 = param_1[0xd];
  if (SCARRY4(param_4,param_1[0xd])) {
    thunk_FUN_00402738(uVar2);
  }
  param_1[0x8b] = param_4 + iVar1;
  FUN_00427754(param_1,'\x01');
  return;
}


