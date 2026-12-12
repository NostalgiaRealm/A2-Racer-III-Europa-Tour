
/* ==== TMetafile.vmt_050 @ 0041a214 ==== 
 * signature: undefined TMetafile.vmt_050(void)
 * body: 0041a214-0041a267
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TMetafile_vmt_050(int *param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  uVar1 = FUN_0041a6f0(param_1,param_2);
  if ((char)uVar1 == '\0') {
    iVar3 = FUN_00410f04(param_2);
    iVar2 = FUN_00410ee8(param_2);
    FUN_0041a3bc((int)param_1,param_2,iVar3 - iVar2);
  }
  else {
    FUN_0041a2ec((int)param_1,param_2);
  }
  iVar3 = (**(code **)(*param_1 + 0x24))();
  *(bool *)((int)param_1 + 0x16) = iVar3 != 0;
  (**(code **)(*param_1 + 0x10))(param_1,param_1);
  return;
}


