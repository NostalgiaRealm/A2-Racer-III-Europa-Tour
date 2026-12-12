
/* ==== FUN_0046fbcd @ 0046fbcd ==== 
 * signature: undefined4 * __fastcall FUN_0046fbcd(undefined4 * param_1)
 * body: 0046fbcd-0046fbeb
 */

undefined4 * __fastcall FUN_0046fbcd(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = FUN_004719a7();
  *param_1 = puVar1;
  if (*(int *)(DAT_0051bad0 + 4) != -1) {
    *(int *)(DAT_0051bad0 + 4) = *(int *)(DAT_0051bad0 + 4) + 1;
  }
  return param_1;
}


