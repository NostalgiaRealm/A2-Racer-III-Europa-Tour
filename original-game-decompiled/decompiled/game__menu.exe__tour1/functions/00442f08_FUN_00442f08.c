
/* ==== FUN_00442f08 @ 00442f08 ==== 
 * signature: undefined4 __register FUN_00442f08(int param_1, int * param_2)
 * body: 00442f08-00442f56
 */

undefined4 FUN_00442f08(int param_1,int *param_2)

{
  if (*param_2 == 0x1a) {
    if (*(char *)(param_1 + 0x41) != '\0') {
      SetThreadLocale(0x400);
      FUN_0040b878();
    }
    if (*(char *)(param_1 + 0x42) != '\0') {
      FUN_00442130(DAT_004767b0);
      if (*(char *)(param_1 + 0x70) != '\0') {
        FUN_00444130(param_1,'\0');
        FUN_00444130(param_1,'\x01');
      }
    }
  }
  return 0;
}


