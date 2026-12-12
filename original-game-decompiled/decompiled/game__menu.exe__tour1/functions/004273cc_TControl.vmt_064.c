
/* ==== TControl.vmt_064 @ 004273cc ==== 
 * signature: undefined __register TControl.vmt_064(int * param_1, int * param_2, undefined4 param_3)
 * body: 004273cc-00427441
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TControl_vmt_064(int *param_1,int *param_2,undefined4 param_3)

{
  code *pcVar1;
  int *piVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  undefined4 *local_8;
  
  pcStack_14 = (code *)&stack0xfffffffc;
  local_8 = (undefined4 *)0x0;
  pcStack_18 = thunk_FUN_004034e0;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  if (param_2 != (int *)param_1[9]) {
    pcVar1 = (code *)&stack0xfffffffc;
    if (param_1 == (int *)param_1[9]) {
      FUN_00405104((undefined4 *)PTR_PTR_00474f98,(int *)&local_8);
      piVar2 = FUN_0040abb0((int *)&DAT_0040daf0,'\x01',local_8);
      FUN_00403518(piVar2);
      param_3 = extraout_ECX;
      pcVar1 = pcStack_14;
    }
    pcStack_14 = pcVar1;
    if ((int *)param_1[9] != (int *)0x0) {
      FUN_0042a318((int *)param_1[9],param_1);
      param_3 = extraout_ECX_00;
    }
    if (param_2 != (int *)0x0) {
      FUN_0042a244(param_2,param_1,param_3);
    }
  }
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_00427449;
  pcStack_18 = (code *)0x427441;
  FUN_00403a3c((int *)&local_8);
  return;
}


