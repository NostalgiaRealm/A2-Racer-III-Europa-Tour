
/* ==== FUN_00418900 @ 00418900 ==== 
 * signature: undefined __cdecl FUN_00418900(undefined4 * param_1, int param_2, int param_3)
 * body: 00418900-00418951
 */

void __cdecl FUN_00418900(undefined4 *param_1,int param_2,int param_3)

{
  int iVar1;
  
  iVar1 = FUN_004462b0((void *)(DAT_004e40e0 + param_2 * 0xc4),param_3);
  iVar1 = DAT_0050af00 + iVar1 * 0xa9;
  *param_1 = *(undefined4 *)(iVar1 + 0x50);
  param_1[1] = *(undefined4 *)(iVar1 + 0x54);
  param_1[2] = *(undefined4 *)(iVar1 + 0x58);
  return;
}


