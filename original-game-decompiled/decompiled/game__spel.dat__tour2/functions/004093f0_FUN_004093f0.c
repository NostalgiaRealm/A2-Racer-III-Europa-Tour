
/* ==== FUN_004093f0 @ 004093f0 ==== 
 * signature: undefined __cdecl FUN_004093f0(int param_1)
 * body: 004093f0-004094b0
 */

void __cdecl FUN_004093f0(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = param_1 * 0xc4;
  iVar1 = *(int *)(iVar2 + 0x10 + DAT_004e40e0);
  FUN_00409040(iVar1,*(int *)(iVar2 + 0x30 + DAT_004e40e0),
               *(undefined4 *)(DAT_004e5e40 + 0xec + *(int *)(iVar2 + 0x1c + DAT_004e40e0) * 0x984))
  ;
  FUN_00409040(iVar1,*(int *)(iVar2 + 0x30 + DAT_004e40e0),
               *(undefined4 *)(DAT_004e5e40 + 0xf0 + *(int *)(iVar2 + 0x1c + DAT_004e40e0) * 0x984))
  ;
  FUN_00409040(iVar1,*(int *)(iVar2 + 0x30 + DAT_004e40e0),
               *(undefined4 *)(*(int *)(iVar2 + 0x24 + DAT_004e40e0) * 0x50 + 4 + DAT_004e5df8));
  FUN_00463b40((byte *)s_Current_ai_state____d__Max_speed_00487784);
  return;
}


