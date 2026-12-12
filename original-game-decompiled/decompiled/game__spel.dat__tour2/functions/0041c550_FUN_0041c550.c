
/* ==== FUN_0041c550 @ 0041c550 ==== 
 * signature: undefined __stdcall FUN_0041c550(void)
 * body: 0041c550-0041c70f
 */

void FUN_0041c550(void)

{
  char *pcVar1;
  
  FUN_0041c020();
  if (DAT_004da958 == 0) {
    pcVar1 = s_Transmission_menu_for_default_ge_0048a5e4;
  }
  else {
    pcVar1 = s_Transmission_menu_for_upgraded_g_0048a5bc;
  }
  FUN_004657d0(0,0,0,(byte *)pcVar1);
  FUN_004657d0(0,0x14,0x28,(byte *)s___Gear_1___f_0048a60c);
  FUN_004657d0(0,0x14,0x3c,(byte *)s___Gear_2___f_0048a61c);
  FUN_004657d0(0,0x14,0x50,(byte *)s___Gear_3___f_0048a62c);
  FUN_004657d0(0,0x14,100,(byte *)s___Gear_4___f_0048a63c);
  FUN_004657d0(0,0x14,0x78,(byte *)s___Gear_5___f_0048a64c);
  FUN_004657d0(0,0x14,0x8c,(byte *)s___Gear_6___f_0048a65c);
  FUN_004657d0(0,0,0x28,&DAT_0048a66c);
  FUN_004657d0(0,0,0xb4,(byte *)s_Escape_to_leave_menu_0048a670);
  return;
}


