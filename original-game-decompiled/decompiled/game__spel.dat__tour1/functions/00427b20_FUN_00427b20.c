
/* ==== FUN_00427b20 @ 00427b20 ==== 
 * signature: undefined __stdcall FUN_00427b20(void)
 * body: 00427b20-00427b98
 */

void FUN_00427b20(void)

{
  int iVar1;
  int iVar2;
  
  FUN_00463b40((byte *)s_draw_dashboard___0048e404);
  iVar1 = FUN_0042e090();
  if (DAT_004da484 == 0) {
    FUN_00427d30(iVar1);
    FUN_00427560();
    FUN_004277e0(iVar1);
    FUN_00427810(iVar1);
  }
  if (DAT_004da498 != 0) {
    FUN_004261b0(iVar1);
  }
  if (DAT_004da50c != 0) {
    iVar2 = FUN_004656f0(0x43);
    if (iVar2 != 0) {
      FUN_00427db0(iVar1);
    }
  }
  FUN_00463b40((byte *)s_end_of_draw_dashboard___0048e418);
  return;
}


