
/* ==== TIcon.vmt_050 @ 0041d35c ==== 
 * signature: undefined TIcon.vmt_050(void)
 * body: 0041d35c-0041d3ea;0041d402-0041d411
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
  
  puStack_20 = (undefined1 *)0x41d375;
  piStack_8 = (int *)FUN_00402e50((int *)&PTR_TMemoryStream_vmt_000_0040e0f8,'\x01',param_3);
  pcStack_24 = thunk_FUN_004032d8;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  puStack_20 = &stack0xfffffffc;
  iVar1 = FUN_00410f14(param_2);
  iVar2 = FUN_00410ef8(param_2);
  (**(code **)*piStack_8)(piStack_8,iVar1 - iVar2);
  iVar1 = FUN_00410f14(piStack_8);
  FUN_00410f4c(param_2,piStack_8[1],iVar1);
  FUN_00410f4c(piStack_8,auStack_e,6);
  if (1 < uStack_c) {
    FUN_00417ddc();
  }
  FUN_0041d414((int)param_1,0,piStack_8);
  *in_FS_OFFSET = uStack_28;
  puStack_20 = (undefined1 *)0x41d40b;
  (**(code **)(*param_1 + 0x10))(param_1,param_1);
  return;
}


