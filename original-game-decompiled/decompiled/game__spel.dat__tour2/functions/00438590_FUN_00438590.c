
/* ==== FUN_00438590 @ 00438590 ==== 
 * signature: undefined __cdecl FUN_00438590(int param_1, int param_2)
 * body: 00438590-004385da
 */

void __cdecl FUN_00438590(int param_1,int param_2)

{
  undefined4 uVar1;
  
  FUN_00463b40((byte *)s_Adding_object__d_with_type_play_s_004941b8);
  if (param_2 != -1) {
    uVar1 = FUN_00453520(&DAT_004da964,param_2);
    *(undefined4 *)(param_1 * 0xc4 + 0x18 + DAT_004e40e0) = uVar1;
    *(undefined4 *)(param_1 * 0xc4 + 0x48 + DAT_004e40e0) = 1;
  }
  return;
}


