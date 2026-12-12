
/* ==== FUN_004093c5 @ 004093c5 ==== 
 * signature: undefined __fastcall FUN_004093c5(undefined4 param_1)
 * body: 004093c5-004093c7
 */

/* WARNING: Unable to track spacebase fully for stack */

void __fastcall FUN_004093c5(undefined4 param_1)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int in_EAX;
  int unaff_EBX;
  char *unaff_ESI;
  int iVar5;
  undefined4 unaff_EDI;
  
  *unaff_ESI = *unaff_ESI + (char)((uint)param_1 >> 8);
  unaff_ESI[-0x6d] = unaff_ESI[-0x6d] + (char)((uint)&stack0x00000001 >> 8);
  *(char *)(unaff_EBX + -0x75ffbf6b) = *(char *)(unaff_EBX + -0x75ffbf6b) + (char)unaff_EBX + '\x02'
  ;
  pcVar1 = (char *)(unaff_EBX + -0x6f6fffbe + (int)&stack0x00000001 * 4);
  *pcVar1 = *pcVar1 + (char)&stack0x00000001;
  iVar4 = DAT_004e40e0;
  *(char **)(in_EAX + -4) = unaff_ESI;
  *(undefined4 *)(in_EAX + -8) = unaff_EDI;
  iVar5 = *(int *)(in_EAX + 4) * 0xc4;
  iVar2 = *(int *)(iVar5 + 0x10 + iVar4);
  uVar3 = *(undefined4 *)(iVar5 + 0x30 + iVar4);
  *(undefined4 *)(in_EAX + -0xc) =
       *(undefined4 *)(DAT_004e5e40 + 0xec + *(int *)(iVar5 + 0x1c + iVar4) * 0x984);
  *(undefined4 *)(in_EAX + -0x10) = uVar3;
  *(int *)(in_EAX + -0x14) = iVar2;
  *(undefined4 *)(in_EAX + -0x18) = 0x409432;
  FUN_00409040(*(int *)(in_EAX + -0x14),*(int *)(in_EAX + -0x10),*(undefined4 *)(in_EAX + -0xc));
  uVar3 = *(undefined4 *)(iVar5 + 0x30 + DAT_004e40e0);
  *(undefined4 *)(in_EAX + -0x18) =
       *(undefined4 *)(DAT_004e5e40 + 0xf0 + *(int *)(iVar5 + 0x1c + DAT_004e40e0) * 0x984);
  *(undefined4 *)(in_EAX + -0x1c) = uVar3;
  *(int *)(in_EAX + -0x20) = iVar2;
  *(undefined4 *)(in_EAX + -0x24) = 0x40945f;
  FUN_00409040(*(int *)(in_EAX + -0x20),*(int *)(in_EAX + -0x1c),*(undefined4 *)(in_EAX + -0x18));
  uVar3 = *(undefined4 *)(iVar5 + 0x30 + DAT_004e40e0);
  *(undefined4 *)(in_EAX + -0x24) =
       *(undefined4 *)(*(int *)(iVar5 + 0x24 + DAT_004e40e0) * 0x50 + 4 + DAT_004e5df8);
  *(undefined4 *)(in_EAX + -0x28) = uVar3;
  *(int *)(in_EAX + -0x2c) = iVar2;
  *(undefined4 *)(in_EAX + -0x30) = 0x409484;
  FUN_00409040(*(int *)(in_EAX + -0x2c),*(int *)(in_EAX + -0x28),*(undefined4 *)(in_EAX + -0x24));
  uVar3 = *(undefined4 *)(DAT_004a3b10 + iVar2 * 0x6c + 8);
  *(double *)(in_EAX + -0x10) = (double)*(float *)(DAT_004a3b10 + 0x18 + iVar2 * 0x6c);
  *(undefined4 *)(in_EAX + -0x14) = uVar3;
  *(char **)(in_EAX + -0x18) = s_Current_ai_state____d__Max_speed_00487784;
  *(undefined4 *)(in_EAX + -0x1c) = 0x4094ab;
  FUN_00463b40(*(byte **)(in_EAX + -0x18));
  return;
}


