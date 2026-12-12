
/* ==== FUN_0041ce90 @ 0041ce90 ==== 
 * signature: undefined __stdcall FUN_0041ce90(void)
 * body: 0041ce90-0041cfbc
 */

void FUN_0041ce90(void)

{
  byte *pbVar1;
  
  FUN_0041c020();
  FUN_004657d0(0,0,0,(byte *)s_Tweak_settings_menu_0048aaa4);
  FUN_004657d0(0,0x14,0x28,(byte *)s___Upgrade_motor_0048aab8);
  if (DAT_004da948 == 0) {
    pbVar1 = &DAT_0048aad0;
  }
  else {
    pbVar1 = &DAT_0048aac8;
  }
  FUN_004657d0(0,200,0x28,pbVar1);
  FUN_004657d0(0,0x14,0x3c,(byte *)s___Upgrade_gearbox_0048aad4);
  if (DAT_004da958 == 0) {
    pbVar1 = &DAT_0048aaf0;
  }
  else {
    pbVar1 = &DAT_0048aae8;
  }
  FUN_004657d0(0,200,0x3c,pbVar1);
  FUN_004657d0(0,0x14,0x50,(byte *)s___Tires_0048aaf4);
  if (DAT_004da94c == 0) {
    pbVar1 = &DAT_0048ab04;
  }
  else {
    pbVar1 = &DAT_0048aafc;
  }
  FUN_004657d0(0,200,0x50,pbVar1);
  FUN_004657d0(0,0x14,100,(byte *)s___Player_car_0048ab08);
  FUN_004657d0(0,200,100,&DAT_0048ab18);
  FUN_004657d0(0,0x14,0x78,(byte *)s___Copy_current_to_car_F12____0048ab1c);
  FUN_004657d0(0,200,0x78,&DAT_0048ab3c);
  FUN_004657d0(0,0,0xa0,(byte *)s_Escape_to_leave_menu_0048ab40);
  return;
}


