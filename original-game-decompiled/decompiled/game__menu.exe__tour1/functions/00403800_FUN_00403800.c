
/* ==== FUN_00403800 @ 00403800 ==== 
 * signature: undefined __register FUN_00403800(undefined4 param_1, int param_2)
 * body: 00403800-0040382e
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00403800(undefined4 param_1,int param_2)

{
  DAT_004764ac = 0;
  DAT_0047601c = *(undefined4 *)(param_2 + 4);
  DAT_004764a8 = param_1;
  _DAT_004764b0 = param_2;
  FUN_004036f8();
  DAT_00476024 = 0;
  FUN_004037a0();
  return;
}


