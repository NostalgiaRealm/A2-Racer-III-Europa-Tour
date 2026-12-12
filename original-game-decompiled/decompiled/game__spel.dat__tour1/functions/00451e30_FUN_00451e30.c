
/* ==== FUN_00451e30 @ 00451e30 ==== 
 * signature: undefined __fastcall FUN_00451e30(int param_1)
 * body: 00451e30-00451e44
 */

void __fastcall FUN_00451e30(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)(param_1 + 4);
  iVar2 = 2;
  do {
    *puVar1 = 0xffffffff;
    puVar1 = (undefined4 *)((int)puVar1 + 9);
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}


