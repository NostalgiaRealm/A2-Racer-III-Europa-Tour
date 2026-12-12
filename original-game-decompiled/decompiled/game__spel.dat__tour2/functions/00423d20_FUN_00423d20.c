
/* ==== FUN_00423d20 @ 00423d20 ==== 
 * signature: undefined4 __cdecl FUN_00423d20(byte param_1, uint param_2, int param_3)
 * body: 00423d20-00423d59
 */

/* WARNING: Removing unreachable block (ram,0x00423d57) */

undefined4 __cdecl FUN_00423d20(byte param_1,uint param_2,int param_3)

{
  int iVar1;
  
  iVar1 = (int)(((param_2 & 0xff) - (uint)param_1) * param_3) / 100;
  return CONCAT31((int3)((uint)iVar1 >> 8),(char)iVar1 + param_1);
}


