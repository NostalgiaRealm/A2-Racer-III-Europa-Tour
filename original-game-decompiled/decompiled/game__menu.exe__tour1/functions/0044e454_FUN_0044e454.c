
/* ==== FUN_0044e454 @ 0044e454 ==== 
 * signature: undefined __register FUN_0044e454(int param_1, int param_2, uint param_3)
 * body: 0044e454-0044e54b
 */

void FUN_0044e454(int param_1,int param_2,uint param_3)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  int *local_8;
  
  pcStack_18 = (code *)&stack0xfffffffc;
  local_8 = (int *)0x0;
  pcStack_1c = thunk_FUN_004034e0;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  FUN_0044e55c(param_1,param_2,param_3);
  if ((*PTR_DAT_00474ccc != '\0') &&
     ((DAT_00476884 == 0 || (*(char *)(*(int *)(DAT_00476884 + 0x40) + 0x14) != '\0')))) {
    FUN_00449b80(param_2,(int *)&local_8);
    if (local_8 != (int *)0x0) {
      FUN_00449c08(param_2,local_8);
      if (param_3 == 0xffffffff) {
        if (DAT_00476884 == 0) {
          (**(code **)(*local_8 + 0x3c))();
        }
        else {
          FUN_0044e708(param_1,*(int *)(*(int *)(DAT_00476884 + 0x40) + 8));
          (**(code **)(*local_8 + 0x3c))();
        }
      }
      else {
        FUN_0044e708(param_1,param_3);
        (**(code **)(*local_8 + 0x3c))();
      }
      uVar1 = FUN_0044dc7c((int *)&DAT_0044dc50,'\x01',local_8,param_2);
      FUN_0040f010(*(undefined4 **)(param_1 + 0x120),uVar1);
      (**(code **)(*local_8 + 0x30))();
    }
  }
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_0044e553;
  pcStack_1c = (code *)0x44e54b;
  FUN_0040515c((int *)&local_8);
  return;
}


