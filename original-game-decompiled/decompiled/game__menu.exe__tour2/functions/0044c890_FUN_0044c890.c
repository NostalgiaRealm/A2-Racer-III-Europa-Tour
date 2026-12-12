
/* ==== FUN_0044c890 @ 0044c890 ==== 
 * signature: undefined FUN_0044c890(void)
 * body: 0044c890-0044c8ce
 */

void FUN_0044c890(int param_1,int *param_2)

{
  (**(code **)(*param_2 + 4))(param_2,param_1 + 0x2c,4);
  FUN_004026dc((int *)(param_1 + 0x30),*(int *)(param_1 + 0x2c));
  if (*(int *)(param_1 + 0x2c) != 0) {
    (**(code **)(*param_2 + 4))(param_2,*(undefined4 *)(param_1 + 0x30),*(int *)(param_1 + 0x2c));
  }
  FUN_0044c900(param_1);
  return;
}


