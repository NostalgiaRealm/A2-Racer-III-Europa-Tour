
/* ==== TIcon.vmt_050 @ 0041d34c ==== 
 * signature: undefined TIcon.vmt_050(void)
 * body: 0041d34c-0041d3da;0041d3f2-0041d401
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TIcon_vmt_050(int *param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_28;
  code *pcStack_24;
  undefined1 *puStack_20;
  undefined1 auStack_e [2];
  ushort uStack_c;
  int *piStack_8;
  
  puStack_20 = (undefined1 *)0x41d365;
  piStack_8 = (int *)FUN_00402e40((int *)&PTR_TMemoryStream_vmt_000_0040e0e8,'\x01',param_3);
  pcStack_24 = thunk_FUN_004032c8;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  puStack_20 = &stack0xfffffffc;
  iVar1 = FUN_00410f04(param_2);
  iVar2 = FUN_00410ee8(param_2);
  (**(code **)*piStack_8)(piStack_8,iVar1 - iVar2);
  iVar1 = FUN_00410f04(piStack_8);
  FUN_00410f3c(param_2,piStack_8[1],iVar1);
  FUN_00410f3c(piStack_8,auStack_e,6);
  if (1 < uStack_c) {
    FUN_00417dcc();
  }
  FUN_0041d404((int)param_1,0,piStack_8);
  *in_FS_OFFSET = uStack_28;
  puStack_20 = (undefined1 *)0x41d3fb;
  (**(code **)(*param_1 + 0x10))(param_1,param_1);
  return;
}


