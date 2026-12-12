
/* ==== FUN_0042d830 @ 0042d830 ==== 
 * signature: undefined __stdcall FUN_0042d830(void)
 * body: 0042d830-0042d885
 */

void FUN_0042d830(void)

{
  int iVar1;
  
  FUN_00463b40((byte *)s_Entry_init_clouds_0048fb54);
  if (DAT_004da490 != 0) {
    iVar1 = FUN_0042d800();
    if (iVar1 == 0) {
      FUN_00463b40((byte *)s_Clouds_disabled__Hardware_doesn__0048fb68);
      DAT_004da4c4 = 0;
      return;
    }
  }
  FUN_0042d6a0();
  FUN_0042d780();
  DAT_004d3cf0 = FUN_00457490(&DAT_004e3a48,s_S_SFX_PCX_0048fba4);
  return;
}


