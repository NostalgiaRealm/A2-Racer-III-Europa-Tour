
/* ==== FUN_00441e1c @ 00441e1c ==== 
 * signature: undefined __register FUN_00441e1c(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 00441e1c-00441e40
 */

void FUN_00441e1c(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_004026ac(0xc);
  *puVar1 = *(undefined4 *)(param_1 + 0x50);
  puVar1[1] = param_2;
  puVar1[2] = param_3;
  *(undefined4 **)(param_1 + 0x50) = puVar1;
  return;
}


