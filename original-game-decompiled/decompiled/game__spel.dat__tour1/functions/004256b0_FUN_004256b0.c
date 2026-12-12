
/* ==== FUN_004256b0 @ 004256b0 ==== 
 * signature: undefined4 __stdcall FUN_004256b0(void)
 * body: 004256b0-004256cb
 */

undefined4 FUN_004256b0(void)

{
  bool bVar1;
  undefined3 extraout_var;
  undefined4 unaff_ESI;
  int iVar2;
  
  switch(DAT_004a8090) {
  case 0:
    FUN_0044e130((void *)(DAT_004a7590 * 0x160 + DAT_004e5eb8),(&DAT_004a7bbc)[DAT_004a808c * 3],
                 (&DAT_004a7bc0)[DAT_004a808c * 3],(&DAT_004a7bc4)[DAT_004a808c * 3],unaff_ESI);
    DAT_004a808c = DAT_004a808c + 1;
    if (DAT_004a8088 <= DAT_004a808c) {
      FUN_00425670();
      return 0;
    }
    break;
  case 1:
    if (DAT_004da8a8 < 1) {
      DAT_004a8090 = 2;
      return 0;
    }
    bVar1 = FUN_0042ede0(2);
    if (CONCAT31(extraout_var,bVar1) != 0) {
      iVar2 = 10;
      FUN_00435ed0(10);
      FUN_0042ecb0(2,200,iVar2);
      return 0;
    }
    break;
  case 2:
    FUN_0044e130((void *)(DAT_004a7590 * 0x160 + DAT_004e5eb8),(&DAT_004a7bbc)[DAT_004a808c * 3],
                 (&DAT_004a7bc0)[DAT_004a808c * 3],(&DAT_004a7bc4)[DAT_004a808c * 3],unaff_ESI);
    DAT_004a808c = DAT_004a808c + -2;
    if (DAT_004a808c < 0) {
      return 1;
    }
    break;
  case 3:
    break;
  default:
    FUN_00463cf0((byte *)s__s___d__Illegal_mode_for_fuel_st_0048ccd4);
  }
  return 0;
}


