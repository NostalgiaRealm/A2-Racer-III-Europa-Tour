
/* ==== FUN_004407a0 @ 004407a0 ==== 
 * signature: undefined __fastcall FUN_004407a0(int param_1)
 * body: 004407a0-004407d0
 */

void __fastcall FUN_004407a0(int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)
           (*(int *)(*(int *)(*(int *)(param_1 + 0x60) * 9 + 4 + DAT_0050af98) +
                    *(int *)(param_1 + 100) * 4) * 0x10 + DAT_0050af50);
  FUN_0045bfd0(*puVar1,puVar1[1]);
  return;
}


