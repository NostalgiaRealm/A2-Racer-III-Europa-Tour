
/* ==== TfrmGarage.btnOkClick @ 00465468 ==== 
 * signature: undefined TfrmGarage.btnOkClick(void)
 * body: 00465468-00465522
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmGarage_btnOkClick(int *param_1)

{
  undefined *puVar1;
  int iVar2;
  bool bVar3;
  byte abStack_2c [36];
  
  puVar1 = PTR_DAT_004750ac;
  (**(code **)(**(int **)(*(int *)PTR_DAT_004750ac + 0x3c) + 4))
            (*(int **)(*(int *)PTR_DAT_004750ac + 0x3c),param_1[0xe0]);
  iVar2 = FUN_004651ac((int)param_1);
  FUN_0046b674(*(int *)(*(int *)puVar1 + 0x3c),iVar2);
  FUN_0046d520(*(int *)puVar1,param_1[0xdd]);
  FUN_0046d2a4(*(int *)puVar1,abStack_2c);
  bVar3 = abStack_2c[0] + 1 == 0;
  FUN_00402b18((int *)abStack_2c,(int *)"\ndebugger23",abStack_2c[0] + 1);
  if (bVar3) {
    FUN_004468d4((uint *)"freeing newgarage");
  }
  FUN_00402e80((int *)param_1[0xe0]);
  FUN_0046d2a4(*(int *)puVar1,abStack_2c);
  bVar3 = abStack_2c[0] + 1 == 0;
  FUN_00402b18((int *)abStack_2c,(int *)"\ndebugger23",abStack_2c[0] + 1);
  if (bVar3) {
    FUN_004468d4((uint *)"setting music volume");
  }
  FUN_0044e6b8(*(int *)PTR_DAT_00474d78,*(int *)(*(int *)(*(int *)puVar1 + 0x40) + 0xc),
               *(char *)(*(int *)(*(int *)puVar1 + 0x40) + 0x15));
  (**(code **)(*param_1 + 0xd8))();
  return;
}


