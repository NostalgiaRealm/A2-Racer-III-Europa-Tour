
/* ==== FUN_00436720 @ 00436720 ==== 
 * signature: undefined __stdcall FUN_00436720(void)
 * body: 00436720-004367a5
 */

void FUN_00436720(void)

{
  int iVar1;
  int unaff_retaddr;
  
  if ((DAT_004da44c < 0) || (DAT_004da2a4 <= DAT_004da44c)) {
    FUN_00463cf0((byte *)s__s___d__Illegal_index_music___d_o_00493b2c);
  }
  iVar1 = FUN_0042de90();
  if (0 < iVar1) {
    if (17000000 < DAT_00510bd4) {
      FUN_004362d0(&DAT_004da2a8 + DAT_004da44c * 0xe,1,unaff_retaddr);
      FUN_00436220();
      return;
    }
    FUN_0042de80(0);
    FUN_00463b40((byte *)s__d_total_memory___d_needed_for_m_00493b54);
  }
  return;
}


