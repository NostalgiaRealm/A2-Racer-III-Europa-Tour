
/* ==== TfrmIntro.FormShow @ 004689f8 ==== 
 * signature: undefined TfrmIntro.FormShow(void)
 * body: 004689f8-00468a98;00468aba-00468acb
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmIntro_FormShow(int *param_1)

{
  undefined1 *puVar1;
  int extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_30;
  undefined *puStack_2c;
  undefined1 *puStack_28;
  undefined4 auStack_18 [4];
  int *piStack_8;
  
  puStack_28 = (undefined1 *)0x468a0c;
  piStack_8 = param_1;
  TGameMenuScreen_FormShow();
  puStack_2c = &UNK_00468a99;
  uStack_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_30;
  puStack_28 = &stack0xfffffffc;
  FUN_00403a90((int *)(piStack_8[0xba] + 0x2f8),(undefined4 *)piStack_8[0xbb]);
  FUN_004559cc((int *)piStack_8[0xba],extraout_EDX,extraout_ECX);
  TMediaPlayer_set_Display(piStack_8[0xba],piStack_8);
  (**(code **)(*piStack_8 + 0x44))(piStack_8,auStack_18);
  FUN_004568c0(piStack_8[0xba],auStack_18);
  FUN_00456730(piStack_8[0xba],1);
  FUN_00455ce8((int *)piStack_8[0xba]);
  puVar1 = puStack_28;
  *in_FS_OFFSET = uStack_30;
  puStack_28 = (undefined1 *)0x468ac5;
  (**(code **)(*piStack_8 + 0xb4))(piStack_8,*piStack_8,puVar1);
  return;
}


