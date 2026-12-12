
/* ==== FUN_00404a90 @ 00404a90 ==== 
 * signature: undefined __register FUN_00404a90(VARIANTARG * param_1, undefined4 * param_2)
 * body: 00404a90-00404ace
 */

void FUN_00404a90(VARIANTARG *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  if (7 < (param_1->n1).n2.vt) {
    FUN_0040470c(param_1);
  }
  puVar1 = param_2;
  if (param_2 != (undefined4 *)0x0) {
    iVar2 = param_2[-2] + 1;
    if (iVar2 == 0 || (int)param_2[-2] < -1) {
      puVar1 = FUN_00403afc(param_2[-1]);
      FUN_00402808(param_2,puVar1,puVar1[-1]);
    }
    else {
      param_2[-2] = iVar2;
    }
  }
  (param_1->n1).n2.vt = 0x100;
  *(undefined4 **)((int)&param_1->n1 + 8) = puVar1;
  return;
}


