
/* ==== FUN_004367b0 @ 004367b0 ==== 
 * signature: undefined __stdcall FUN_004367b0(void)
 * body: 004367b0-0043681f
 */

void FUN_004367b0(void)

{
  int iVar1;
  
  iVar1 = FUN_0042de90();
  if (iVar1 != 0) {
    iVar1 = FUN_00436280(&DAT_004da2a8 + DAT_004da44c * 0xe);
    if (iVar1 == -1) {
      FUN_00463cf0((byte *)s__s___d__Static_sound_source_for_m_00493bb4);
    }
    iVar1 = FUN_00453380(&DAT_004da964,iVar1);
    FUN_00452da0(iVar1);
  }
  return;
}


