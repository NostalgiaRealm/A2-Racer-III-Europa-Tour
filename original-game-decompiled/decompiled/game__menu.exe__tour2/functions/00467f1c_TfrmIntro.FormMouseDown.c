
/* ==== TfrmIntro.FormMouseDown @ 00467f1c ==== 
 * signature: undefined TfrmIntro.FormMouseDown(void)
 * body: 00467f1c-00467f81
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmIntro_FormMouseDown(int *param_1)

{
  char cVar1;
  int extraout_ECX;
  int extraout_ECX_00;
  int iVar2;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 uVar3;
  
  cVar1 = FUN_00456750(param_1[0xba]);
  if (cVar1 != '\x02') {
    cVar1 = FUN_00456750(param_1[0xba]);
    iVar2 = extraout_ECX;
    uVar3 = extraout_EDX;
    if ((cVar1 == '\x06') ||
       (cVar1 = FUN_00456750(param_1[0xba]), iVar2 = extraout_ECX_00, uVar3 = extraout_EDX_00,
       cVar1 == '\x01')) {
      FUN_0045578c((int *)param_1[0xba],uVar3,iVar2);
    }
    (**(code **)(*param_1 + 0xdc))();
    FUN_00468744(*(undefined4 *)PTR_DAT_00473ea0);
    return;
  }
  FUN_00455a3c(param_1[0xba]);
  return;
}


