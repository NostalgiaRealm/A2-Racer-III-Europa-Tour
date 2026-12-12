
/* ==== FUN_00471038 @ 00471038 ==== 
 * signature: undefined4 __fastcall FUN_00471038(int param_1)
 * body: 00471038-00471050
 */

undefined4 __fastcall FUN_00471038(int param_1)

{
  int iVar1;
  
  if (*(int **)(param_1 + 0x50) != (int *)0x0) {
    iVar1 = FUN_00474522(*(int **)(param_1 + 0x50));
    if (iVar1 < 0) {
      return 0xffffffff;
    }
  }
  return 0;
}


