
/* ==== FUN_0040416c @ 0040416c ==== 
 * signature: undefined __register FUN_0040416c(int * param_1, UINT param_2)
 * body: 0040416c-004041ac
 */

void FUN_0040416c(int *param_1,UINT param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)0x0;
  if (0 < (int)param_2) {
    puVar2 = (undefined4 *)FUN_00404154(param_2);
    uVar1 = FUN_00404148(*param_1);
    if (0 < (int)uVar1) {
      if ((int)param_2 < (int)uVar1) {
        uVar1 = param_2;
      }
      FUN_00402808((undefined4 *)*param_1,puVar2,uVar1 * 2);
    }
  }
  FUN_00404020(param_1,puVar2);
  return;
}


