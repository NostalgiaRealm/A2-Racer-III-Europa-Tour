
/* ==== TGameMenuScreen.vmt_0e0 @ 004526e0 ==== 
 * signature: undefined __register TGameMenuScreen.vmt_0e0(int * param_1)
 * body: 004526e0-00452716
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TGameMenuScreen_vmt_0e0(int *param_1)

{
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  
  (**(code **)(*param_1 + 100))(param_1,*(undefined4 *)(*(int *)PTR_DAT_00473f5c + 0x30));
  TForm_set_Visible(param_1,CONCAT31((int3)((uint)extraout_EDX >> 8),1),extraout_ECX);
  if (*(short *)((int)param_1 + 0x2e2) != 0) {
    (*(code *)param_1[0xb8])(param_1[0xb9],param_1);
  }
  return;
}


