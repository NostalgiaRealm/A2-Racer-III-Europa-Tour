
/* ==== FUN_00427d30 @ 00427d30 ==== 
 * signature: int __cdecl FUN_00427d30(undefined4 param_1)
 * body: 00427d30-00427daf
 */

int __cdecl FUN_00427d30(undefined4 param_1)

{
  DWORD DVar1;
  int iVar2;
  int iVar3;
  int unaff_EDI;
  int iVar4;
  
  DVar1 = GetTickCount();
  iVar2 = DVar1 * 0x1b4e81b5;
  if ((DVar1 / 300 & 1) != 0) {
    if (DAT_004da490 == 0) {
      iVar3 = -((int)(DAT_0049baa0 + (DAT_0049baa0 >> 0x1f & 3U)) >> 2) * DAT_004da450;
      iVar4 = ((int)(DAT_0049baa4 + (DAT_0049baa4 >> 0x1f & 3U)) >> 2) * DAT_004da450;
    }
    else {
      iVar3 = 0;
      iVar4 = 0;
    }
    iVar2 = FUN_004189e0(DAT_004da8a0);
    if (iVar2 == 0) {
      iVar2 = FUN_00428e30(param_1,0x1d,0,1,iVar3,iVar4,unaff_EDI);
    }
  }
  return iVar2;
}


