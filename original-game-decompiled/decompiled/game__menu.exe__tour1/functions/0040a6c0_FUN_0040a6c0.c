
/* ==== FUN_0040a6c0 @ 0040a6c0 ==== 
 * signature: undefined __register FUN_0040a6c0(void)
 * body: 0040a6c0-0040a740
 */

void FUN_0040a6c0(void)

{
  LCID LVar1;
  CALID Calendar;
  int extraout_ECX;
  undefined4 *in_FS_OFFSET;
  CALID Calendar_00;
  byte **ppbVar2;
  CALTYPE CVar3;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  byte *local_8;
  
  pcStack_10 = (code *)&stack0xfffffffc;
  local_8 = (byte *)0x0;
  pcStack_14 = thunk_FUN_004034e0;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  ppbVar2 = &local_8;
  LVar1 = GetThreadLocale();
  FUN_0040a470(LVar1,0x100b,0x40a754,(int *)ppbVar2);
  Calendar = FUN_00407cc0(local_8,1,extraout_ECX);
  if (Calendar - 3 < 3) {
    CVar3 = 4;
    Calendar_00 = Calendar;
    LVar1 = GetThreadLocale();
    EnumCalendarInfoA(FUN_0040a63c,LVar1,Calendar_00,CVar3);
    CVar3 = 3;
    LVar1 = GetThreadLocale();
    EnumCalendarInfoA(FUN_0040a678,LVar1,Calendar,CVar3);
  }
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_0040a748;
  pcStack_14 = (code *)0x40a740;
  FUN_00403a3c((int *)&local_8);
  return;
}


