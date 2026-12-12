
/* ==== FUN_0044e288 @ 0044e288 ==== 
 * signature: undefined __register FUN_0044e288(int param_1, int param_2, uint param_3)
 * body: 0044e288-0044e37f
 */

void FUN_0044e288(int param_1,int param_2,uint param_3)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  int *local_8;
  
  pcStack_18 = (code *)&stack0xfffffffc;
  local_8 = (int *)0x0;
  pcStack_1c = thunk_FUN_004034d0;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  FUN_0044e390(param_1,param_2,param_3);
  if ((*PTR_DAT_00473ccc != '\0') &&
     ((DAT_00475884 == 0 || (*(char *)(*(int *)(DAT_00475884 + 0x40) + 0x14) != '\0')))) {
    FUN_00449ac8(param_2,(int *)&local_8);
    if (local_8 != (int *)0x0) {
      FUN_00449b50(param_2,local_8);
      if (param_3 == 0xffffffff) {
        if (DAT_00475884 == 0) {
          (**(code **)(*local_8 + 0x3c))();
        }
        else {
          FUN_0044e524();
          (**(code **)(*local_8 + 0x3c))();
        }
      }
      else {
        FUN_0044e524();
        (**(code **)(*local_8 + 0x3c))();
      }
      uVar1 = FUN_0044dab8((int *)&DAT_0044da8c,'\x01',local_8,param_2);
      FUN_0040f000(*(undefined4 **)(param_1 + 0x120),uVar1);
      (**(code **)(*local_8 + 0x30))();
    }
  }
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_0044e387;
  pcStack_1c = (code *)0x44e37f;
  FUN_0040514c((int *)&local_8);
  return;
}


