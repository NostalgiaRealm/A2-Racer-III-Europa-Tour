
/* ==== FUN_00453a40 @ 00453a40 ==== 
 * signature: undefined FUN_00453a40(void)
 * body: 00453a40-00453a7e
 */

void FUN_00453a40(int param_1,undefined4 *param_2)

{
  FUN_00403a90((int *)(param_1 + 0x1f0),(undefined4 *)*param_2);
  *(undefined1 *)(param_1 + 0x1f5) = *(undefined1 *)(param_2 + 1);
  *(undefined4 *)(param_1 + 0x20c) = param_2[2];
  FUN_00403a90((int *)(param_1 + 0x214),(undefined4 *)param_2[3]);
  *(undefined4 *)(param_1 + 0x210) = param_2[4];
  return;
}


