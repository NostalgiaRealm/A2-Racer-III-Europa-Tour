
/* ==== TBitmap.vmt_058 @ 0041c244 ==== 
 * signature: undefined __register TBitmap.vmt_058(int * param_1, short param_2, HBITMAP param_3, HPALETTE param_4)
 * body: 0041c244-0041c2f3
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TBitmap_vmt_058(int *param_1,short param_2,HBITMAP param_3,HPALETTE param_4)

{
  code *pcVar1;
  int iVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_70;
  code *pcStack_6c;
  code *pcStack_68;
  undefined4 *local_5c;
  undefined4 local_58 [5];
  int local_44;
  undefined4 local_40;
  
  pcStack_68 = (code *)&stack0xfffffffc;
  local_5c = (undefined4 *)0x0;
  pcStack_6c = thunk_FUN_004034e0;
  uStack_70 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_70;
  if ((param_2 != 2) || (pcVar1 = (code *)&stack0xfffffffc, param_3 == (HBITMAP)0x0)) {
    FUN_00405104((undefined4 *)PTR_PTR_00474f70,(int *)&local_5c);
    FUN_00417d7c(local_5c);
    pcVar1 = pcStack_68;
  }
  pcStack_68 = pcVar1;
  FUN_0041c02c((int)param_1);
  FUN_00402b88(local_58,0x54,0);
  GetObjectA(param_3,0x54,local_58);
  if (local_44 == 0) {
    local_40 = 0;
  }
  FUN_0041bae0((int)param_1,param_3,param_4,local_58);
  *(undefined1 *)(param_1[6] + 0x6c) = 0;
  iVar2 = (**(code **)(*param_1 + 0x24))();
  *(bool *)((int)param_1 + 0x16) = iVar2 != 0;
  (**(code **)(*param_1 + 0x10))(param_1,param_1);
  *in_FS_OFFSET = uStack_70;
  pcStack_68 = FUN_0041c2fb;
  pcStack_6c = (code *)0x41c2f3;
  FUN_00403a3c((int *)&local_5c);
  return;
}


