
/* ==== FUN_0041df20 @ 0041df20 ==== 
 * signature: undefined __stdcall FUN_0041df20(void)
 * body: 0041df20-0041dfd4
 */

void FUN_0041df20(void)

{
  char cVar1;
  int iVar2;
  undefined1 *puVar3;
  LPCSTR pCVar4;
  FILE *pFVar5;
  undefined1 local_2c [4];
  LPCSTR local_28;
  undefined1 local_1c [4];
  int local_18;
  void *local_c;
  code *pcStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_0048041a;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00405910(local_2c,'\0');
  local_4 = 0;
  FUN_0041de20();
  do {
    do {
      iVar2 = FUN_004656f0(0x52);
    } while (iVar2 != 0);
    iVar2 = FUN_004656f0(0x11);
  } while ((iVar2 != 0) || (iVar2 = FUN_004656f0(0x20), iVar2 != 0));
  iVar2 = FUN_0041c130(0xc);
  while (iVar2 < 8) {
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
    FUN_0041de20();
    iVar2 = FUN_0041c130(0xc);
  }
  if (iVar2 == 0xb) {
    puVar3 = FUN_004527c0(local_1c,(byte *)s_CARS_d_DAT_0048b0c0);
    local_4._0_1_ = 1;
    FUN_00405710(local_2c,puVar3,0,0xffffffff);
    local_4 = (uint)local_4._1_3_ << 8;
    if (local_18 != 0) {
      cVar1 = *(char *)(local_18 + -1);
      if ((cVar1 == '\0') || (cVar1 == -1)) {
        FUN_00471287((char *)(local_18 + -1));
      }
      else {
        *(char *)(local_18 + -1) = cVar1 + -1;
      }
    }
    pCVar4 = local_28;
    if (local_28 == (LPCSTR)0x0) {
      pCVar4 = "";
    }
    pFVar5 = (FILE *)FUN_00472b95(pCVar4,&DAT_0048b0cc);
    if (pFVar5 == (FILE *)0x0) {
      FUN_00463cf0((byte *)s___s___d_Could_not_save__s_file_0048b0f4);
    }
    FUN_00472a6b(&DAT_004a4f18,0x7c,0x14,(int *)pFVar5);
    FUN_00472a15(pFVar5);
  }
  if (local_28 != (LPCSTR)0x0) {
    cVar1 = local_28[-1];
    if ((cVar1 != '\0') && (cVar1 != -1)) {
      local_28[-1] = cVar1 + -1;
      ExceptionList = local_c;
      return;
    }
    FUN_00471287(local_28 + -1);
  }
  ExceptionList = local_c;
  return;
}


