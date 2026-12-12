
/* ==== FUN_0043719c @ 0043719c ==== 
 * signature: undefined FUN_0043719c(void)
 * body: 0043719c-00437219;00437238-00437244
 */

char FUN_0043719c(int *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  undefined *puStack_1c;
  undefined1 *puStack_18;
  char cStack_5;
  
  cStack_5 = '\x01';
  if (param_1[0x16] != 0) {
    puStack_18 = (undefined1 *)param_4;
    puStack_1c = (undefined *)0x4371b9;
    cStack_5 = FUN_0043719c();
  }
  if (cStack_5 == '\x01') {
    if (*(char *)((int)param_1 + 0x2d) == '\0') {
      cStack_5 = '\0';
    }
    else {
      puStack_1c = &UNK_0043721a;
      uStack_20 = *in_FS_OFFSET;
      *in_FS_OFFSET = &uStack_20;
      puStack_18 = &stack0xfffffffc;
      if ((*(byte *)(*(int *)(param_4 + -4) + 0x20) & 0x10) == 0) {
        puStack_18 = &stack0xfffffffc;
        FUN_00436afc((int)param_1);
      }
      (**(code **)(*param_1 + 0x3c))();
      if ((param_1 != *(int **)(param_4 + -8)) &&
         (*(short *)(*(int *)(param_4 + -8) + 0x54) != *(short *)(param_4 + -10))) {
        cStack_5 = '\x02';
      }
      *in_FS_OFFSET = uStack_20;
    }
  }
  return cStack_5;
}


