
/* ==== FUN_004046fc @ 004046fc ==== 
 * signature: undefined __register FUN_004046fc(VARIANTARG * param_1)
 * body: 004046fc-0040473d
 */

void FUN_004046fc(VARIANTARG *param_1)

{
  ushort uVar1;
  
  uVar1 = (param_1->n1).n2.vt;
  if (((uVar1 & 0x4000) != 0) || (uVar1 < 8)) {
    (param_1->n1).n2.vt = 0;
    return;
  }
  if (uVar1 == 0x100) {
    (param_1->n1).n2.vt = 0;
    FUN_00403a2c((int *)((int)&param_1->n1 + 8));
    return;
  }
  if (uVar1 == 0x101) {
                    /* WARNING: Could not recover jumptable at 0x0040471e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*DAT_004753e4)();
    return;
  }
  VariantClear(param_1);
  return;
}


