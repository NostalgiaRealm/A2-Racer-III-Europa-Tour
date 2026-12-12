
/* ==== FUN_0046dcd0 @ 0046dcd0 ==== 
 * signature: undefined __stdcall FUN_0046dcd0(void)
 * body: 0046dcd0-0046defc
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0046dcd0(void)

{
  MMRESULT MVar1;
  tagJOYCAPSA local_194;
  
  _DAT_00510c50 = 0x34;
  _DAT_00510c54 = 0x83;
  MVar1 = joyGetPosEx(0,(LPJOYINFOEX)&DAT_00510c50);
  switch(MVar1) {
  case 0:
    FUN_00463b40((byte *)s_Joystick_One_Found_0049f0f0);
    DAT_00510ce4 = 1;
    _DAT_00510d28 = DAT_00510c58;
    _DAT_00510d2c = DAT_00510c5c;
    FUN_00463b40((byte *)s__1_Xbase____d_0049f0e0);
    FUN_00463b40((byte *)s__1_Ybase____d_0049f0d0);
    break;
  case 2:
  case 6:
  case 0xa6:
  case 0xa7:
    DAT_00510ce4 = 0;
    break;
  case 0xb:
    FUN_00463cf0((byte *)(s__Joystick_invalid_params_0049efe7 + 1));
  }
  MVar1 = joyGetDevCapsA(0,&local_194,0x194);
  if (MVar1 == 0) {
    _DAT_00510d30 = local_194.wXmax;
    _DAT_00510d34 = local_194.wXmin;
    _DAT_00510d3c = local_194.wYmin;
    _DAT_00510d38 = local_194.wYmax;
    FUN_00463b40((byte *)s__1_Xmin____d_0049f0c0);
    FUN_00463b40((byte *)s__1_Xmax____d_0049f0b0);
    FUN_00463b40((byte *)s__1_Ymin____d_0049f0a0);
    FUN_00463b40((byte *)s__1_Ymax____d_0049f090);
  }
  _DAT_00510c50 = 0x34;
  _DAT_00510c54 = 0x83;
  MVar1 = joyGetPosEx(1,(LPJOYINFOEX)&DAT_00510c50);
  switch(MVar1) {
  case 0:
    FUN_00463b40((byte *)s_Joystick_Two_Found_0049f064);
    DAT_00510d40 = 1;
    _DAT_00510d84 = DAT_00510c58;
    _DAT_00510d88 = DAT_00510c5c;
    FUN_00463b40((byte *)s__2_Xbase____d_0049f054);
    FUN_00463b40((byte *)s__2_Ybase____d_0049f044);
    break;
  case 2:
  case 6:
  case 0xa6:
  case 0xa7:
    DAT_00510d40 = 0;
    break;
  case 0xb:
    FUN_00463cf0((byte *)s_Joystick_invalid_param_0049f078);
  }
  MVar1 = joyGetDevCapsA(1,&local_194,0x194);
  if (MVar1 == 0) {
    _DAT_00510d8c = local_194.wXmax;
    _DAT_00510d90 = local_194.wXmin;
    _DAT_00510d98 = local_194.wYmin;
    _DAT_00510d94 = local_194.wYmax;
    FUN_00463b40((byte *)s__2_Xmin____d_0049f034);
    FUN_00463b40((byte *)s__2_Xmax____d_0049f024);
    FUN_00463b40((byte *)s__2_Ymin____d_0049f014);
    FUN_00463b40((byte *)s__2_Ymax____d_0049f004);
  }
  return;
}


