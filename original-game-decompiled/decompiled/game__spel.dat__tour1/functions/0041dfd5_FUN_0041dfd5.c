
/* ==== FUN_0041dfd5 @ 0041dfd5 ==== 
 * signature: undefined __cdecl FUN_0041dfd5(undefined4 param_1, LPCSTR param_2)
 * body: 0041dfd5-0041dfdb
 */

void __cdecl FUN_0041dfd5(undefined4 param_1,LPCSTR param_2)

{
  char cVar1;
  int iVar2;
  undefined1 *puVar3;
  LPCSTR pCVar4;
  FILE *pFVar5;
  int in_stack_00000018;
  void *in_stack_00000024;
  undefined1 in_stack_0000002c;
  
  FUN_0041ddc0();
  while( true ) {
    FUN_0041de20();
    iVar2 = FUN_0041c130(0xc);
    if (7 < iVar2) break;
    switch(iVar2) {
    case 0:
      FUN_0041d560();
      break;
    case 1:
      FUN_0041d630();
      break;
    case 2:
      FUN_0041d670();
      break;
    case 3:
      FUN_0041d6b0();
      break;
    case 4:
      FUN_0041d6f0();
      break;
    case 5:
      FUN_0041d730();
      break;
    case 6:
      FUN_0041d890();
      break;
    case 7:
      FUN_0041dc10();
    }
  }
  if (iVar2 == 0xb) {
    puVar3 = FUN_004527c0(&stack0x00000014,(byte *)s_CARS_d_DAT_0048b0c0);
    in_stack_0000002c = 1;
    FUN_00405710(&param_1,puVar3,0,0xffffffff);
    in_stack_0000002c = 0;
    if (in_stack_00000018 != 0) {
      cVar1 = *(char *)(in_stack_00000018 + -1);
      if ((cVar1 == '\0') || (cVar1 == -1)) {
        FUN_00471287((char *)(in_stack_00000018 + -1));
      }
      else {
        *(char *)(in_stack_00000018 + -1) = cVar1 + -1;
      }
    }
    pCVar4 = param_2;
    if (param_2 == (LPCSTR)0x0) {
      pCVar4 = "";
    }
    pFVar5 = (FILE *)FUN_00472b95(pCVar4,&DAT_0048b0cc);
    if (pFVar5 == (FILE *)0x0) {
      FUN_00463cf0((byte *)s___s___d_Could_not_save__s_file_0048b0f4);
    }
    FUN_00472a6b(&DAT_004a4f18,0x7c,0x14,(int *)pFVar5);
    FUN_00472a15(pFVar5);
  }
  if (param_2 != (LPCSTR)0x0) {
    cVar1 = param_2[-1];
    if ((cVar1 != '\0') && (cVar1 != -1)) {
      param_2[-1] = cVar1 + -1;
      ExceptionList = in_stack_00000024;
      return;
    }
    FUN_00471287(param_2 + -1);
  }
  ExceptionList = in_stack_00000024;
  return;
}


