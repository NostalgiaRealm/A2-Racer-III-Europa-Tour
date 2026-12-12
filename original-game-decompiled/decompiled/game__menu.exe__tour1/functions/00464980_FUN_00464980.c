
/* ==== FUN_00464980 @ 00464980 ==== 
 * signature: undefined __register FUN_00464980(int param_1, undefined4 param_2)
 * body: 00464980-004649a1
 */

void FUN_00464980(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 extraout_EDX;
  
  iVar1 = FUN_00470e20(*(int *)PTR_DAT_00474fb0,
                       CONCAT31((int3)((uint)param_2 >> 8),*(undefined1 *)(param_1 + 0x348)));
  FUN_004707e4(iVar1,CONCAT31((int3)((uint)extraout_EDX >> 8),*(undefined1 *)(param_1 + 0x349)));
  return;
}


