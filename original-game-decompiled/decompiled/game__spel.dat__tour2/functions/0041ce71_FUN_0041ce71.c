
/* ==== FUN_0041ce71 @ 0041ce71 ==== 
 * signature: undefined __stdcall FUN_0041ce71(void)
 * body: 0041ce71-0041ce73
 */

void FUN_0041ce71(void)

{
  char cVar1;
  code *pcVar2;
  char extraout_AH;
  int iVar3;
  char *extraout_ECX;
  char extraout_DL;
  char extraout_DL_00;
  char cVar4;
  char unaff_BL;
  int unaff_EBP;
  byte *pbVar5;
  
  pcVar2 = (code *)swi(0x41);
  (*pcVar2)();
  *(char *)(unaff_EBP + -0x21ffbe33) = *(char *)(unaff_EBP + -0x21ffbe33) + extraout_AH;
  pcVar2 = (code *)swi(0x41);
  iVar3 = (*pcVar2)();
  cVar1 = *extraout_ECX;
  *extraout_ECX = *extraout_ECX + unaff_BL;
  pcVar2 = (code *)swi(4);
  cVar4 = extraout_DL;
  if (SCARRY1(cVar1,unaff_BL)) {
    iVar3 = (*pcVar2)();
    cVar4 = extraout_DL_00;
  }
  *(char *)(iVar3 + -0x6f6f6f70) = *(char *)(iVar3 + -0x6f6f6f70) + cVar4;
  FUN_0041c020();
  FUN_004657d0(0,0,0,(byte *)s_Tweak_settings_menu_0048aaa4);
  FUN_004657d0(0,0x14,0x28,(byte *)s___Upgrade_motor_0048aab8);
  if (DAT_004da948 == 0) {
    pbVar5 = &DAT_0048aad0;
  }
  else {
    pbVar5 = &DAT_0048aac8;
  }
  FUN_004657d0(0,200,0x28,pbVar5);
  FUN_004657d0(0,0x14,0x3c,(byte *)s___Upgrade_gearbox_0048aad4);
  if (DAT_004da958 == 0) {
    pbVar5 = &DAT_0048aaf0;
  }
  else {
    pbVar5 = &DAT_0048aae8;
  }
  FUN_004657d0(0,200,0x3c,pbVar5);
  FUN_004657d0(0,0x14,0x50,(byte *)s___Tires_0048aaf4);
  if (DAT_004da94c == 0) {
    pbVar5 = &DAT_0048ab04;
  }
  else {
    pbVar5 = &DAT_0048aafc;
  }
  FUN_004657d0(0,200,0x50,pbVar5);
  FUN_004657d0(0,0x14,100,(byte *)s___Player_car_0048ab08);
  FUN_004657d0(0,200,100,&DAT_0048ab18);
  FUN_004657d0(0,0x14,0x78,(byte *)s___Copy_current_to_car_F12____0048ab1c);
  FUN_004657d0(0,200,0x78,&DAT_0048ab3c);
  FUN_004657d0(0,0,0xa0,(byte *)s_Escape_to_leave_menu_0048ab40);
  return;
}


