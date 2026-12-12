
/* ==== FUN_00409860 @ 00409860 ==== 
 * signature: undefined __cdecl FUN_00409860(int param_1)
 * body: 00409860-00409954
 */

void __cdecl FUN_00409860(int param_1)

{
  int iVar1;
  
  FUN_00463b40((byte *)s_FRAME___06d__00487a48);
  FUN_00463b40((byte *)s_Handling_collision_for_object__d_00487a58);
  iVar1 = param_1 * 0xc4;
  FUN_00463b40((byte *)s_Object_speed____f__f__f___00487a7c);
  *(float *)(iVar1 + 0x90 + DAT_004e40e0) = *(float *)(iVar1 + 0x90 + DAT_004e40e0) * 0.95;
  *(float *)(iVar1 + 0x94 + DAT_004e40e0) = *(float *)(iVar1 + 0x94 + DAT_004e40e0) * 0.95;
  *(float *)(iVar1 + 0x98 + DAT_004e40e0) = *(float *)(iVar1 + 0x98 + DAT_004e40e0) * 0.95;
  FUN_00463b40((byte *)s_After_handling__00487a98);
  FUN_00463b40((byte *)s_Object_speed____f__f__f___00487aac);
  return;
}


