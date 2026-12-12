
/* ==== FUN_00473db3 @ 00473db3 ==== 
 * signature: undefined __cdecl FUN_00473db3(int * param_1)
 * body: 00473db3-00473e06
 */

void __cdecl FUN_00473db3(int *param_1)

{
  uint uVar1;
  undefined *puVar2;
  
  uVar1 = param_1[4];
  FUN_0047455d(param_1);
  param_1[3] = param_1[3] & 0xffffffcf;
  if (uVar1 == 0xffffffff) {
    puVar2 = &DAT_004a0020;
  }
  else {
    puVar2 = (undefined *)((&DAT_0051c0a0)[(int)uVar1 >> 5] + (uVar1 & 0x1f) * 8);
  }
  puVar2[4] = puVar2[4] & 0xfd;
  if ((param_1[3] & 0x80U) != 0) {
    param_1[3] = param_1[3] & 0xfffffffc;
  }
  FUN_0047a2b9(uVar1,0,0);
  return;
}


