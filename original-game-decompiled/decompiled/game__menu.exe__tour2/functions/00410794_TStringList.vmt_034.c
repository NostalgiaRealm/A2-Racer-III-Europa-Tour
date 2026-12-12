
/* ==== TStringList.vmt_034 @ 00410794 ==== 
 * signature: undefined TStringList.vmt_034(void)
 * body: 00410794-00410819
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TStringList_vmt_034(int *param_1,undefined4 *param_2)

{
  char cVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  code *pcStack_20;
  code *pcStack_1c;
  int iStack_c;
  int iStack_8;
  
  pcStack_1c = (code *)&stack0xfffffffc;
  iStack_c = 0;
  pcStack_20 = thunk_FUN_004034d0;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  if ((char)param_1[6] == '\0') {
    iStack_8 = param_1[4];
    pcStack_1c = (code *)&stack0xfffffffc;
  }
  else {
    cVar1 = (**(code **)(*param_1 + 0x78))(param_1,param_2,&iStack_8);
    if (cVar1 != '\0') {
      if (*(char *)((int)param_1 + 0x19) == '\0') goto LAB_00410804;
      if (*(char *)((int)param_1 + 0x19) == '\x02') {
        FUN_004050f4((undefined4 *)PTR_PTR_00473dc0,&iStack_c);
        FUN_0040fda0(param_1,iStack_c,0);
      }
    }
  }
  FUN_00410c3c(param_1,iStack_8,param_2);
LAB_00410804:
  *in_FS_OFFSET = uStack_24;
  pcStack_1c = FUN_00410821;
  pcStack_20 = (code *)0x410819;
  FUN_00403a2c(&iStack_c);
  return;
}


