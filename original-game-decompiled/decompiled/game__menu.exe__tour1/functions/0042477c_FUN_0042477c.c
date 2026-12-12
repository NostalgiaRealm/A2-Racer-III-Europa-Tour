
/* ==== FUN_0042477c @ 0042477c ==== 
 * signature: undefined FUN_0042477c(void)
 * body: 0042477c-00424783
 */

char * FUN_0042477c(char *param_1,undefined2 param_2)

{
  HANDLE pvVar1;
  undefined4 uVar2;
  undefined4 *unaff_EBX;
  int unaff_EBP;
  undefined4 *unaff_ESI;
  
  out(*unaff_ESI,param_2);
  if (unaff_EBP != 1) {
    SetPropA(*(HWND *)(unaff_EBP + 7),(LPCSTR)(uint)DAT_00476736,DAT_00474680);
    SetPropA(*(HWND *)(unaff_EBP + 7),(LPCSTR)(uint)DAT_00476734,DAT_00474680);
    pvVar1 = DAT_00474680;
    DAT_00474680 = (HANDLE)0x0;
    uVar2 = (**(code **)((int)pvVar1 + 0x160))();
    *(undefined4 *)(unaff_EBP + -5) = uVar2;
    return (char *)*unaff_EBX;
  }
  if (*param_1 == '\0') {
    *param_1 = '\x01';
    return param_1;
  }
  if (*param_1 == '\x01') {
    *param_1 = '\0';
  }
  return param_1;
}


