
/* ==== TfrmIntro.FormShow @ 00467de0 ==== 
 * signature: undefined TfrmIntro.FormShow(void)
 * body: 00467de0-00467e80;00467ea2-00467eb3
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
  
  puStack_28 = (undefined1 *)0x467df4;
  piStack_8 = param_1;
  TGameMenuScreen_FormShow();
  puStack_2c = &UNK_00467e81;
  uStack_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_30;
  puStack_28 = &stack0xfffffffc;
  FUN_00403a80((int *)(piStack_8[0xba] + 0x2f8),(undefined4 *)piStack_8[0xbb]);
  FUN_00455538((int *)piStack_8[0xba],extraout_EDX,extraout_ECX);
  TMediaPlayer_set_Display(piStack_8[0xba],piStack_8);
  (**(code **)(*piStack_8 + 0x44))(piStack_8,auStack_18);
  FUN_0045642c(piStack_8[0xba],auStack_18);
  FUN_0045629c(piStack_8[0xba],1);
  FUN_00455854((int *)piStack_8[0xba]);
  puVar1 = puStack_28;
  *in_FS_OFFSET = uStack_30;
  puStack_28 = (undefined1 *)0x467ead;
  (**(code **)(*piStack_8 + 0xb4))(piStack_8,*piStack_8,puVar1);
  return;
}


