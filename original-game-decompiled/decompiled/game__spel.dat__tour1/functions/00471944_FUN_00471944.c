
/* ==== FUN_00471944 @ 00471944 ==== 
 * signature: undefined __fastcall FUN_00471944(void * param_1)
 * body: 00471944-00471985
 */

void __fastcall FUN_00471944(void *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  FUN_004718b5(param_1,0);
  puVar2 = *(undefined4 **)((int)param_1 + 0x18);
  while (puVar2 != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)*puVar2;
    FUN_00471287(puVar2);
    puVar2 = puVar1;
  }
  *(undefined4 *)((int)param_1 + 0x18) = 0;
  puVar2 = *(undefined4 **)((int)param_1 + 0x1c);
  while (puVar2 != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)*puVar2;
    FUN_00471287(puVar2);
    puVar2 = puVar1;
  }
  *(undefined4 *)((int)param_1 + 0x1c) = 0;
  return;
}


