
/* ==== FUN_004719a7 @ 004719a7 ==== 
 * signature: undefined4 * __stdcall FUN_004719a7(void)
 * body: 004719a7-00471a5f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_004719a7(void)

{
  void *pvVar1;
  size_t sVar2;
  undefined4 *puVar3;
  int unaff_EBP;
  
  FUN_0047405c();
  puVar3 = DAT_0051bad0;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  if (puVar3 == (undefined4 *)0x0) {
    pvVar1 = operator_new(0x28);
    *(void **)(unaff_EBP + -0x10) = pvVar1;
    *(undefined1 *)(unaff_EBP + -4) = 1;
    if (pvVar1 == (void *)0x0) {
      DAT_0051bad0 = (undefined4 *)0x0;
    }
    else {
      DAT_0051bad0 = FUN_00471aa9();
    }
    *(undefined1 *)(unaff_EBP + -4) = 0;
    FUN_00471dde(0x471a61);
    DAT_0051bad0[4] = 0x3f;
    puVar3 = DAT_0051bad0 + 6;
    sVar2 = _strlen("C");
    FUN_00414df0(puVar3,(undefined4 *)&DAT_00481ccc,sVar2);
    DAT_0051bacc = DAT_0051bad0;
    if (DAT_0051bad0[1] != -1) {
      DAT_0051bad0[1] = DAT_0051bad0[1] + 1;
    }
    _DAT_0051bac8 = DAT_0051bacc;
    puVar3 = DAT_0051bad0;
  }
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return puVar3;
}


