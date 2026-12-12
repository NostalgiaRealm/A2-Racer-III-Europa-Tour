
/* ==== FUN_00412fd0 @ 00412fd0 ==== 
 * signature: int __cdecl FUN_00412fd0(int param_1)
 * body: 00412fd0-00413077
 */

int __cdecl FUN_00412fd0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = FUN_00412a80(param_1);
  if (-1 < iVar2) {
    return -2;
  }
  iVar3 = FUN_00412ab0();
  iVar2 = DAT_004e40e0;
  if (-1 < iVar3) {
    (&DAT_004a4dc0)[iVar3 * 6] = param_1;
    iVar1 = DAT_004da510;
    (&DAT_004a4dc4)[iVar3 * 6] = *(undefined4 *)(iVar2 + 0x1c + param_1 * 0xc4);
    (&DAT_004a4dd0)[iVar3 * 6] = 1;
    if (iVar1 != 1) {
      (&DAT_004a4dd4)[iVar3 * 6] = 1;
      iVar2 = FUN_004496d0((&DAT_004a4dc0)[iVar3 * 6],1);
      (&DAT_004a4dc8)[iVar3 * 6] = iVar2;
      return iVar3;
    }
    (&DAT_004a4dd4)[iVar3 * 6] = 0xffffffff;
    iVar2 = FUN_004496d0((&DAT_004a4dc0)[iVar3 * 6],0);
    (&DAT_004a4dc8)[iVar3 * 6] = iVar2;
  }
  return iVar3;
}


