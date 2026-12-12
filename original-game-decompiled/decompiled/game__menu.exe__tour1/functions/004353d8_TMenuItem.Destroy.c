
/* ==== TMenuItem.Destroy @ 004353d8 ==== 
 * signature: undefined TMenuItem.Destroy(void)
 * body: 004353d8-0043547b
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TMenuItem_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  byte extraout_DL;
  
  piVar1 = FUN_004031cc(param_1,param_2);
  if ((int *)piVar1[0x16] != (int *)0x0) {
    FUN_0043692c((int *)piVar1[0x16],(int)piVar1);
    piVar1[0x16] = 0;
  }
  while( true ) {
    iVar3 = FUN_00436598((int)piVar1);
    if (iVar3 < 1) break;
    piVar2 = (int *)FUN_004365a8((int)piVar1,0);
    FUN_00402e80(piVar2);
  }
  if (piVar1[10] != 0) {
    FUN_004357ac(piVar1,0);
    DestroyMenu((HMENU)piVar1[10]);
  }
  FUN_00402e80((int *)piVar1[0x14]);
  FUN_00402e80((int *)piVar1[0xe]);
  piVar1[0xe] = 0;
  if (*(ushort *)(piVar1 + 0x11) != 0) {
    FUN_0040f78c(DAT_004767a4,(undefined4 *)(uint)*(ushort *)(piVar1 + 0x11),(undefined1 *)0x0);
  }
  if ((int *)piVar1[0x10] != (int *)0x0) {
    FUN_00402e80((int *)piVar1[0x10]);
  }
  TComponent_Destroy(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_004031bc(piVar1);
  }
  return;
}


