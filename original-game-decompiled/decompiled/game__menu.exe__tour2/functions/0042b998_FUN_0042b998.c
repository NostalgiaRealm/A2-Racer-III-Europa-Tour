
/* ==== FUN_0042b998 @ 0042b998 ==== 
 * signature: undefined __register FUN_0042b998(int * param_1)
 * body: 0042b998-0042b9f2
 */

void FUN_0042b998(int *param_1)

{
  int iVar1;
  
  if (PTR_DAT_004740b0[8] != '\0') {
    if (param_1[0x53] != 0) {
      iVar1 = FUN_004079f0((undefined *)param_1[0x53],
                           *(undefined **)(*(int *)PTR_DAT_00474090 + 0x2c));
      if (iVar1 != 0) {
        ActivateKeyboardLayout(*(HKL *)(*(int *)PTR_DAT_00474090 + 0x30),1);
      }
    }
    if ((char)param_1[0x52] == '\0') {
      FUN_0042d23c(param_1);
      FUN_004317a8();
    }
  }
  return;
}


