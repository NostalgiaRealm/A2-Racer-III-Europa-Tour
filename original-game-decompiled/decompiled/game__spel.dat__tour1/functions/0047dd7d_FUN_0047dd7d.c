
/* ==== FUN_0047dd7d @ 0047dd7d ==== 
 * signature: undefined __cdecl FUN_0047dd7d(uint * param_1)
 * body: 0047dd7d-0047ddaa
 */

void __cdecl FUN_0047dd7d(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = *param_1;
  uVar2 = param_1[1];
  *param_1 = uVar1 * 2;
  param_1[1] = uVar2 * 2 | uVar1 >> 0x1f;
  param_1[2] = param_1[2] << 1 | uVar2 >> 0x1f;
  return;
}


