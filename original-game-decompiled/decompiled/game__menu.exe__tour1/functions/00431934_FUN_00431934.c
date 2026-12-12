
/* ==== FUN_00431934 @ 00431934 ==== 
 * signature: undefined __register FUN_00431934(void)
 * body: 00431934-00431a20
 */

void FUN_00431934(void)

{
  byte *pbVar1;
  int *piVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar3;
  byte local_38 [32];
  DWORD local_18;
  undefined1 local_14;
  undefined4 local_10;
  undefined1 local_c;
  DWORD local_8;
  undefined1 local_4;
  
  uVar3 = 0;
  local_18 = GetCurrentProcessId();
  local_14 = 0;
  pbVar1 = FUN_00408804(local_38,(byte *)"Delphi%.8X",&local_18,uVar3);
  DAT_00476734 = GlobalAddAtomA((LPCSTR)pbVar1);
  uVar3 = 1;
  local_10 = *(undefined4 *)PTR_DAT_00474f08;
  local_c = 0;
  local_8 = GetCurrentThreadId();
  local_4 = 0;
  pbVar1 = FUN_00408804(local_38,(byte *)"ControlOfs%.8X%.8X",&local_10,uVar3);
  DAT_00476736 = GlobalAddAtomA((LPCSTR)pbVar1);
  DAT_00476768 = FUN_0040f4bc((int *)&DAT_0040dbb4,'\x01',extraout_ECX);
  FUN_00431550();
  DAT_00476728 = FUN_00431388((int *)FUN_0042477c,'\x01',extraout_ECX_00);
  uVar3 = TScreen_vmt_02c((int *)&PTR_TPersistent_vmt_000_0043a85c,'\x01',(int *)0x0);
  *(undefined4 *)PTR_DAT_00475090 = uVar3;
  piVar2 = TApplication_vmt_02c((int *)&PTR_TPersistent_vmt_000_0043a934,'\x01',(int *)0x0);
  *(int **)PTR_DAT_00474f5c = piVar2;
  FUN_0043acfc();
  FUN_00444130(*(int *)PTR_DAT_00474f5c,'\x01');
  FUN_0040ec5c((int)&DAT_00422c88,0x424a40,0x424a30);
  return;
}


