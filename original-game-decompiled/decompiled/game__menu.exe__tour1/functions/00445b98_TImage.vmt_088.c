
/* ==== TImage.vmt_088 @ 00445b98 ==== 
 * signature: undefined TImage.vmt_088(void)
 * body: 00445b98-00445c48
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TImage_vmt_088(int *param_1)

{
  int *piVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStackY_2c;
  int aiStack_1c [4];
  undefined1 uStack_9;
  int *piStack_8;
  
  piStack_8 = param_1;
  if ((*(byte *)(param_1 + 8) & 0x10) != 0) {
    piVar1 = (int *)param_1[0x45];
    TPen_set_Style((int *)piVar1[4],1);
    TBrush_set_Style((int *)piVar1[5],'\x01');
    uStackY_2c = 0x445be1;
    FUN_004177b0(piVar1,0,0,piStack_8[0xf],piStack_8[0xe]);
  }
  uStack_9 = (undefined1)piStack_8[0x4a];
  *(undefined1 *)(piStack_8 + 0x4a) = 1;
  uStackY_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStackY_2c;
  piVar1 = (int *)piStack_8[0x45];
  FUN_00445af8(piStack_8,aiStack_1c);
  FUN_00417848(piVar1,aiStack_1c,*(int **)(piStack_8[0x46] + 4));
  *in_FS_OFFSET = uStackY_2c;
  *(undefined1 *)(piStack_8 + 0x4a) = uStack_9;
  return;
}


