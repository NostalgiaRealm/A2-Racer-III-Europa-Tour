
/* ==== FUN_00460ac0 @ 00460ac0 ==== 
 * signature: undefined __stdcall FUN_00460ac0(void)
 * body: 00460ac0-00460b33
 */

void FUN_00460ac0(void)

{
  undefined4 *puVar1;
  
  puVar1 = DAT_0050b5b0;
  if (DAT_0050b5b4 != 0) {
    if (DAT_0050b5b0 != (undefined4 *)0x0) {
      if (DAT_0050b5b0[3] == 1) {
        FUN_00463b40((byte *)s_T_ARRAY___deleting___16_16s___16_00487c18);
        FUN_00471287((LPVOID)*puVar1);
      }
      if (puVar1[3] != 0) {
        FUN_00471287((LPVOID)puVar1[4]);
        puVar1[3] = 0;
      }
      FUN_00463b40((byte *)s___done_deleting_T_ARRAY_00487bfc);
      FUN_00471287(puVar1);
    }
    DAT_0050b5b4 = 1;
  }
  return;
}


