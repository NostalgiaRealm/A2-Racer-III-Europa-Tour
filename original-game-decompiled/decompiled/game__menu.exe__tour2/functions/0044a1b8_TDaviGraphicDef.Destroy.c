
/* ==== TDaviGraphicDef.Destroy @ 0044a1b8 ==== 
 * signature: undefined TDaviGraphicDef.Destroy(void)
 * body: 0044a1b8-0044a22a
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TDaviGraphicDef_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_004031bc(param_1,param_2);
  FUN_0044a390((int)piVar1,0x4403);
  FUN_00402e70((int *)piVar1[9]);
  FUN_00402e70((int *)piVar1[10]);
  FUN_00402e70((int *)piVar1[0xc]);
  FUN_00402e70((int *)piVar1[0xd]);
  FUN_00402e70((int *)piVar1[0xe]);
  if ((HGDIOBJ)piVar1[0xf] != (HGDIOBJ)0x0) {
    DeleteObject((HGDIOBJ)piVar1[0xf]);
    piVar1[0xf] = 0;
  }
  FUN_00402e70((int *)piVar1[0x12]);
  TComponent_Destroy(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_004031ac(piVar1);
  }
  return;
}


