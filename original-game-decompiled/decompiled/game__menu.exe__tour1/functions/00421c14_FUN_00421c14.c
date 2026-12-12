
/* ==== FUN_00421c14 @ 00421c14 ==== 
 * signature: undefined __register FUN_00421c14(int * param_1)
 * body: 00421c14-00421c4b
 */

void FUN_00421c14(int *param_1)

{
  if ((*(char *)((int)param_1 + 499) != '\0') && ((char)param_1[0x7c] == '\x01')) {
    param_1[0x10] = param_1[0x10] | 0x200;
    FUN_00421c50(param_1);
    return;
  }
  param_1[0x10] = param_1[0x10] & 0xfffffdff;
  return;
}


