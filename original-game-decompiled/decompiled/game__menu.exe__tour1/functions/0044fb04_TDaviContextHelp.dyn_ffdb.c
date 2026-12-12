
/* ==== TDaviContextHelp.dyn_ffdb @ 0044fb04 ==== 
 * signature: undefined __register TDaviContextHelp.dyn_ffdb(int * param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * body: 0044fb04-0044fc1f
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TDaviContextHelp_dyn_ffdb
               (int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int extraout_ECX;
  undefined4 *in_FS_OFFSET;
  undefined4 *puVar4;
  undefined4 uStack_4c;
  code *pcStack_48;
  code *pcStack_44;
  undefined4 local_34 [4];
  int local_24 [2];
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  undefined1 local_6;
  undefined1 local_5;
  
  pcStack_44 = (code *)&stack0xfffffffc;
  local_1c = 0;
  local_6 = (undefined1)param_3;
  local_5 = (undefined1)param_2;
  pcStack_48 = thunk_FUN_004034e0;
  uStack_4c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_4c;
  TControl_dyn_ffdb((int)param_1,param_2,param_3,param_4,param_5);
  if ((char)param_1[0x7c] == '\0') {
    if (*(short *)((int)param_1 + 0x1f6) != 0) {
      FUN_0040e730(param_5,param_4,local_24);
      FUN_00427084(param_1,local_24,&local_10);
      piVar1 = (int *)FUN_0043b2bc(param_1);
      piVar1 = FUN_0044fc60(param_1,piVar1,&local_10);
      FUN_00403a3c(&local_1c);
      local_14 = 100;
      local_18 = 100;
      (*(code *)param_1[0x7d])(param_1[0x7e],piVar1,&local_1c,&local_18,&local_14);
      if (local_1c != 0) {
        uVar2 = local_c + local_18;
        if (SCARRY4(local_c,local_18)) {
          uVar2 = thunk_FUN_00402738(uVar2);
        }
        puVar4 = local_34;
        iVar3 = local_10 + local_14;
        if (SCARRY4(local_10,local_14)) {
          thunk_FUN_00402738((uint)puVar4);
          iVar3 = extraout_ECX;
        }
        FUN_0040e748(local_10,local_c,iVar3,puVar4,uVar2);
        FUN_0044fd14(param_1,local_1c,local_34);
      }
    }
  }
  else {
    FUN_0044fda8((int)param_1);
  }
  FUN_004420a0(*(int *)PTR_DAT_00475090,0);
  *in_FS_OFFSET = uStack_4c;
  pcStack_44 = FUN_0044fc27;
  pcStack_48 = (code *)0x44fc1f;
  FUN_00403a3c(&local_1c);
  return;
}


