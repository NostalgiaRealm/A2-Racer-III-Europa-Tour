
/* ==== FUN_00429d20 @ 00429d20 ==== 
 * signature: undefined __fastcall FUN_00429d20(int param_1)
 * body: 00429d20-00429d52
 */

void __fastcall FUN_00429d20(int param_1)

{
  int *piVar1;
  uint uVar2;
  
  if (*(int *)(param_1 + 0xe0) != 0) {
    piVar1 = *(int **)(DAT_0050b1d8 + 4 + *(int *)(param_1 + 4) * 0x48);
    uVar2 = FUN_00468e20(0xfe,8);
    FUN_00464830(piVar1,uVar2);
  }
  return;
}


