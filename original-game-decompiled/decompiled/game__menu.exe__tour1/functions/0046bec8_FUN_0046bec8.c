
/* ==== FUN_0046bec8 @ 0046bec8 ==== 
 * signature: undefined4 __register FUN_0046bec8(uint param_1, uint param_2, uint param_3)
 * body: 0046bec8-0046bedf
 */

/* WARNING: Removing unreachable block (ram,0x0046bed3) */

undefined4 FUN_0046bec8(uint param_1,uint param_2,uint param_3)

{
  int iVar1;
  
  iVar1 = param_1 + (param_2 & 0x7f) * 10;
  return CONCAT31((int3)((uint)iVar1 >> 8),*(undefined1 *)(iVar1 + 4 + (param_3 & 0x7f)));
}


