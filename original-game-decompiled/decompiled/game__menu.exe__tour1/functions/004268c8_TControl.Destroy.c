
/* ==== TControl.Destroy @ 004268c8 ==== 
 * signature: undefined __register TControl.Destroy(int * param_1, char param_2)
 * body: 004268c8-00426974
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TControl_Destroy(int *param_1,char param_2)

{
  int iVar1;
  int *piVar2;
  byte extraout_DL;
  undefined4 auStack_18 [4];
  
  piVar2 = FUN_004031cc(param_1,param_2);
  FUN_00442d08(*(int *)PTR_DAT_00474f5c,(int)piVar2);
  (**(code **)(*piVar2 + 100))(piVar2,0);
  iVar1 = piVar2[0x23];
  if ((iVar1 != 0) && ((*(byte *)(iVar1 + 0x20) & 8) == 0)) {
    FUN_00428524(iVar1,0xb039,0,piVar2);
    FUN_00426f14((int)piVar2,auStack_18);
    FUN_0040305c(piVar2,0xffffffff,auStack_18);
    piVar2[0x23] = 0;
  }
  FUN_00402e80((int *)piVar2[0x17]);
  piVar2[0x17] = 0;
  FUN_00402e80((int *)piVar2[0x1a]);
  FUN_00402e80((int *)piVar2[0x16]);
  FUN_00408384(piVar2[0x15]);
  TComponent_Destroy(piVar2,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_004031bc(piVar2);
  }
  return;
}


