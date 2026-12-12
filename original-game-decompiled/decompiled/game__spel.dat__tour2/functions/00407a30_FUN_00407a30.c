
/* ==== FUN_00407a30 @ 00407a30 ==== 
 * signature: undefined __cdecl FUN_00407a30(int param_1, undefined4 param_2, uint param_3, int param_4, int param_5, undefined4 param_6)
 * body: 00407a30-00407de4
 */

void __cdecl
FUN_00407a30(int param_1,undefined4 param_2,uint param_3,int param_4,int param_5,undefined4 param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int unaff_retaddr;
  
  if (DAT_00486f34 == 0xffffffff) {
    DAT_00486f34 = FUN_004392a0();
  }
  iVar2 = DAT_004a3b18;
  if (DAT_004a3b1c == 0) {
    FUN_00463cf0((byte *)s__s__d____T_ARRAY__get_new__s__d__00487d28);
    iVar2 = DAT_004a3b18;
  }
  for (; iVar2 < DAT_004a3b14; iVar2 = iVar2 + 1) {
    if (*(char *)(DAT_004a3b20 + iVar2) == '\0') goto LAB_00407ba9;
  }
  iVar2 = 0;
  if (0 < DAT_004a3b18) {
    do {
      if (*(char *)(DAT_004a3b20 + iVar2) == '\0') goto LAB_00407ba9;
      iVar2 = iVar2 + 1;
    } while (iVar2 < DAT_004a3b18);
  }
  FUN_00463cf0((byte *)s__s__d____T_ARRAY__new_array__s_0_00487cdc);
  iVar2 = -1;
LAB_00407adb:
  iVar3 = iVar2 * 0x6c;
  *(undefined4 *)(iVar3 + 0x5c + DAT_004a3b10) = 0x3f800000;
  param_1 = 8;
  iVar4 = param_3 * 0xc4;
  iVar1 = *(int *)(iVar4 + 0x30 + DAT_004e40e0);
  if ((iVar1 != 1) && (iVar1 != 0)) {
    FUN_00463cf0((byte *)s__s__d___obj_side__d_____d_is_ill_00486f94);
  }
  iVar1 = param_4;
  if (*(int *)(iVar4 + 0x30 + DAT_004e40e0) == 1) {
    unaff_retaddr = 0x12;
  }
  if (*(int *)(iVar4 + 0x30 + DAT_004e40e0) == 0) {
    unaff_retaddr = 0x28;
  }
  FUN_00463b40((byte *)s_Adding_ai_to_object__d__at_waypo_00486fbc);
  *(int *)(iVar3 + 0x24 + DAT_004a3b10) = iVar1;
  *(int *)(iVar3 + DAT_004a3b10) = param_5;
  *(int *)(iVar3 + 4 + DAT_004a3b10) = param_5;
  if (iVar1 == 0) {
    *(undefined4 *)(iVar3 + 0x18 + DAT_004a3b10) = 0;
  }
  else {
    *(undefined4 *)(iVar3 + 0x18 + DAT_004a3b10) = 0x43fa0000;
  }
  *(undefined4 *)(iVar3 + 0x20 + DAT_004a3b10) = 0xf;
  param_5 = iVar1 * 0x2c;
  FUN_00463b40((byte *)s_bh_top_speed_p_behavior_____f__00487004);
  *(undefined4 *)(iVar3 + 0x1c + DAT_004a3b10) = *(undefined4 *)(param_5 + 0x14 + DAT_004a3b58);
  FUN_00463b40((byte *)s_ai_chosen_speed_l_ai_____f__00487024);
  *(undefined4 *)(iVar3 + 0x14 + DAT_004a3b10) = param_6;
  *(undefined4 *)(iVar3 + 0x10 + DAT_004a3b10) = 10;
  *(undefined4 *)(iVar3 + 8 + DAT_004a3b10) = 0;
  *(undefined4 *)(iVar3 + 0xc + DAT_004a3b10) = 0;
  *(undefined4 *)(iVar3 + 0x2c + DAT_004a3b10) = 0;
  *(undefined4 *)(iVar3 + 0x30 + DAT_004a3b10) = 0;
  *(undefined4 *)(iVar3 + 0x34 + DAT_004a3b10) = 0;
  *(undefined4 *)(iVar3 + 0x38 + DAT_004a3b10) = 1;
  *(undefined4 *)(iVar3 + 0x40 + DAT_004a3b10) = 0;
  *(undefined4 *)(iVar3 + 0x3c + DAT_004a3b10) = 2;
  *(int *)(iVar4 + 0x10 + DAT_004e40e0) = iVar2;
  *(undefined4 *)(iVar4 + 0x40 + DAT_004e40e0) = 1;
  if ((1 < iVar1) && (iVar1 < 6)) {
    FUN_004094c0(param_3,&param_1,(int *)&stack0x00000000);
    FUN_00409040(iVar2,*(int *)(iVar4 + 0x30 + DAT_004e40e0),param_1);
    FUN_00409040(iVar2,*(int *)(iVar4 + 0x30 + DAT_004e40e0),unaff_retaddr);
    iVar2 = iVar3 + DAT_004a3b10;
    param_3 = FUN_00471ea1();
    *(float *)(iVar2 + 0x5c) = (float)(int)param_3 * 3.051851e-05 * 0.2 + 0.9;
  }
  if (iVar1 == 0xe) {
    *(undefined4 *)(iVar3 + 0x18 + DAT_004a3b10) = 0;
  }
  else {
    *(undefined4 *)(iVar3 + 0x44 + DAT_004a3b10) = 0xffffffff;
  }
  *(undefined4 *)(iVar3 + 0x48 + DAT_004a3b10) = *(undefined4 *)(iVar4 + 0x18 + DAT_004e40e0);
  *(undefined4 *)(iVar3 + 0x4c + DAT_004a3b10) = 1;
  *(undefined4 *)(iVar3 + 0x50 + DAT_004a3b10) = 0;
  *(undefined4 *)(iVar3 + 0x54 + DAT_004a3b10) = 0;
  *(undefined4 *)(iVar3 + 0x58 + DAT_004a3b10) = 0;
  iVar2 = iVar3 + DAT_004a3b10;
  iVar1 = FUN_00403fa0(*(int *)(iVar4 + 0x1c + DAT_004e40e0),
                       *(int *)(DAT_004e40e0 + 0x1c + DAT_004da8a0 * 0xc4));
  *(int *)(iVar2 + 0x60) = iVar1;
  *(undefined4 *)(iVar3 + 100 + DAT_004a3b10) = *(undefined4 *)(iVar4 + 0x1c + DAT_004e40e0);
  *(undefined4 *)(iVar3 + 0x68 + DAT_004a3b10) = 0;
  return;
LAB_00407ba9:
  *(undefined1 *)(DAT_004a3b20 + iVar2) = 1;
  DAT_004a3b18 = iVar2;
  goto LAB_00407adb;
}


