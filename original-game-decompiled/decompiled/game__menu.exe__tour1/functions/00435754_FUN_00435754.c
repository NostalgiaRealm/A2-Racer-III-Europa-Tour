
/* ==== FUN_00435754 @ 00435754 ==== 
 * signature: undefined __register FUN_00435754(int * param_1, int param_2, uint param_3)
 * body: 00435754-0043579d
 */

void FUN_00435754(int *param_1,int param_2,uint param_3)

{
  short sVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  undefined *local_8;
  
  pcStack_14 = (code *)&stack0xfffffffc;
  local_8 = (undefined *)0x0;
  pcStack_18 = thunk_FUN_004034e0;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  FUN_004136bc(param_2,(int *)&local_8,param_3);
  sVar1 = FUN_00434e14(local_8);
  TMenuItem_set_ShortCut(param_1,sVar1);
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_004357a5;
  pcStack_18 = (code *)0x43579d;
  FUN_00403a3c((int *)&local_8);
  return;
}


