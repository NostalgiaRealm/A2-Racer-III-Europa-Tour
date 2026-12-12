
/* ==== FUN_0040981a @ 0040981a ==== 
 * signature: undefined __fastcall FUN_0040981a(int * param_1, char * param_2, int param_3)
 * body: 0040981a-0040981b
 */

void __fastcall FUN_0040981a(int *param_1,char *param_2,int param_3)

{
  int *piVar1;
  undefined4 unaff_EBX;
  int *piVar2;
  int unaff_ESI;
  int iVar3;
  int unaff_EDI;
  
  *(byte *)(unaff_ESI + -0x6990ffc0) = *(byte *)(unaff_ESI + -0x6990ffc0) & (byte)param_2;
  piVar2 = (int *)CONCAT31((int3)((uint)unaff_EBX >> 8),(char)unaff_EBX + (char)param_1);
  *param_2 = *param_2 + (char)((uint)(unaff_ESI + 1) >> 8);
  piVar1 = (int *)(unaff_EDI + 1);
  *(char *)piVar1 = *(char *)piVar1 + (char)piVar1;
  *(char *)piVar1 = *(char *)piVar1 + (char)piVar1;
  iVar3 = *param_1 + *piVar2 + *piVar2 + *piVar2 + *piVar2 + *piVar1;
  *param_1 = (int)((int)piVar1 + *param_1 + iVar3);
  *piVar2 = (int)((int)piVar1 + *piVar2 + iVar3);
  FUN_00463b40((byte *)s_FRAME___06d__00487a48);
  FUN_00463b40((byte *)s_Handling_collision_for_object__d_00487a58);
  iVar3 = param_3 * 0xc4;
  FUN_00463b40((byte *)s_Object_speed____f__f__f___00487a7c);
  *(float *)(iVar3 + 0x90 + DAT_004e40e0) = *(float *)(iVar3 + 0x90 + DAT_004e40e0) * 0.95;
  *(float *)(iVar3 + 0x94 + DAT_004e40e0) = *(float *)(iVar3 + 0x94 + DAT_004e40e0) * 0.95;
  *(float *)(iVar3 + 0x98 + DAT_004e40e0) = *(float *)(iVar3 + 0x98 + DAT_004e40e0) * 0.95;
  FUN_00463b40((byte *)s_After_handling__00487a98);
  FUN_00463b40((byte *)s_Object_speed____f__f__f___00487aac);
  return;
}


