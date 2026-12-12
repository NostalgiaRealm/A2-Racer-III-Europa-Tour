
/* ==== FUN_00431924 @ 00431924 ==== 
 * signature: undefined __register FUN_00431924(void)
 * body: 00431924-00431a10
 */

void FUN_00431924(void)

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
  pbVar1 = FUN_004087f4(local_38,(byte *)"Delphi%.8X",&local_18,uVar3);
  DAT_00475734 = GlobalAddAtomA((LPCSTR)pbVar1);
  uVar3 = 1;
  local_10 = *(undefined4 *)PTR_DAT_00473f08;
  local_c = 0;
  local_8 = GetCurrentThreadId();
  local_4 = 0;
  pbVar1 = FUN_004087f4(local_38,(byte *)"ControlOfs%.8X%.8X",&local_10,uVar3);
  DAT_00475736 = GlobalAddAtomA((LPCSTR)pbVar1);
  DAT_00475768 = FUN_0040f4ac((int *)&DAT_0040dba4,'\x01',extraout_ECX);
  FUN_00431540();
  DAT_00475728 = FUN_00431378((int *)FUN_0042476c,'\x01',extraout_ECX_00);
  uVar3 = TScreen_vmt_02c((int *)&PTR_TPersistent_vmt_000_0043a84c,'\x01',(int *)0x0);
  *(undefined4 *)PTR_DAT_00474090 = uVar3;
  piVar2 = TApplication_vmt_02c((int *)&PTR_TPersistent_vmt_000_0043a924,'\x01',(int *)0x0);
  *(int **)PTR_DAT_00473f5c = piVar2;
  FUN_0043acec();
  FUN_00444120(*(int *)PTR_DAT_00473f5c,'\x01');
  FUN_0040ec4c((int)&DAT_00422c78,0x424a30,0x424a20);
  return;
}


