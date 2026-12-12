
/* ==== FUN_00432e98 @ 00432e98 ==== 
 * signature: undefined __register FUN_00432e98(int * param_1, int * param_2, int * param_3)
 * body: 00432e98-00432f29
 */

void FUN_00432e98(int *param_1,int *param_2,int *param_3)

{
  int *piVar1;
  int *piVar2;
  HBITMAP hbmMask;
  HBITMAP hbmImage;
  undefined4 extraout_ECX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_34;
  code *pcStack_30;
  code *pcStack_2c;
  undefined4 uStack_28;
  code *pcStack_24;
  undefined1 *puStack_20;
  
  puStack_20 = (undefined1 *)0x432eb3;
  piVar1 = TBitmap_vmt_00c((int *)FUN_004159bc,'\x01',param_3);
  pcStack_24 = thunk_FUN_004034d0;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  pcStack_2c = (code *)0x432ed0;
  puStack_20 = &stack0xfffffffc;
  piVar2 = TBitmap_vmt_00c((int *)FUN_004159bc,'\x01',extraout_ECX);
  pcStack_30 = thunk_FUN_004034d0;
  uStack_34 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_34;
  pcStack_2c = (code *)&stack0xfffffffc;
  FUN_00432bb0(param_1);
  hbmMask = (HBITMAP)FUN_00432cf4((int)param_1,param_3,piVar2);
  hbmImage = (HBITMAP)FUN_00432cf4((int)param_1,param_2,piVar1);
  ImageList_Add((HIMAGELIST)param_1[0xc],hbmImage,hbmMask);
  *in_FS_OFFSET = uStack_34;
  pcStack_2c = FUN_00432f31;
  pcStack_30 = (code *)0x432f29;
  FUN_00402e70(piVar2);
  return;
}


