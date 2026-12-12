
/* ==== FUN_00442ef8 @ 00442ef8 ==== 
 * signature: undefined4 __register FUN_00442ef8(int param_1, int * param_2)
 * body: 00442ef8-00442f46
 */

undefined4 FUN_00442ef8(int param_1,int *param_2)

{
  if (*param_2 == 0x1a) {
    if (*(char *)(param_1 + 0x41) != '\0') {
      SetThreadLocale(0x400);
      FUN_0040b868();
    }
    if (*(char *)(param_1 + 0x42) != '\0') {
      FUN_00442120(DAT_004757b0);
      if (*(char *)(param_1 + 0x70) != '\0') {
        FUN_00444120(param_1,'\0');
        FUN_00444120(param_1,'\x01');
      }
    }
  }
  return 0;
}


