
/* ==== FUN_00471350 @ 00471350 ==== 
 * signature: undefined4 * __fastcall FUN_00471350(int param_1)
 * body: 00471350-0047135c
 */

undefined4 * __fastcall FUN_00471350(int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)(param_1 + 0x10);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = &DAT_004812ac;
  }
  return puVar1;
}


