
/* ==== FUN_0041b1bf @ 0041b1bf ==== 
 * signature: undefined __stdcall FUN_0041b1bf(void)
 * body: 0041b1bf-0041b219
 */

void FUN_0041b1bf(void)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  
  uVar2 = 0;
  puVar3 = &DAT_004a7540;
  for (iVar1 = 10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  (&DAT_004a7540)[DAT_004da8a4] = 1;
  do {
    if ((uVar2 & 1) == 0) {
      iVar1 = FUN_0041b130(uVar2);
      if (iVar1 == 0) {
        FUN_0041b180(uVar2);
      }
    }
    else {
      iVar1 = FUN_0041b180(uVar2);
      if (iVar1 == 0) {
        FUN_0041b130(uVar2);
      }
    }
    uVar2 = uVar2 + 1;
  } while ((int)uVar2 < 6);
  return;
}


