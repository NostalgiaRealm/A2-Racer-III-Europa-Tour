
/* ==== FUN_00424040 @ 00424040 ==== 
 * signature: bool __stdcall FUN_00424040(void)
 * body: 00424040-004240c9
 */

bool FUN_00424040(void)

{
  uint uVar1;
  int iVar2;
  int unaff_EDI;
  undefined4 *puVar3;
  undefined4 local_400 [256];
  
  if (DAT_004da454 != 0) {
    puVar3 = local_400;
    for (iVar2 = 0x100; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar3 = 0xebebeb;
      puVar3 = puVar3 + 1;
    }
    FUN_00465ea0(local_400,0,0xff,unaff_EDI);
    DAT_004a7a0c = DAT_004a7a0c + 1;
    return 1 < DAT_004a7a0c;
  }
  uVar1 = FUN_00468e20(0xf,8);
  iVar2 = FUN_0042e090();
  FUN_00464ab0(iVar2,uVar1);
  return true;
}


