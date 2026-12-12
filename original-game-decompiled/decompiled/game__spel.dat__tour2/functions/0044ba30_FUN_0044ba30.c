
/* ==== FUN_0044ba30 @ 0044ba30 ==== 
 * signature: undefined4 __stdcall FUN_0044ba30(int param_1, int param_2)
 * body: 0044ba30-0044ba8e
 */

undefined4 FUN_0044ba30(int param_1,int param_2)

{
  int iVar1;
  
  if (param_1 == 0) {
    iVar1 = FUN_0044be90(DAT_004e5e88,param_2,2);
    return *(undefined4 *)(iVar1 + 0x10);
  }
  if (param_1 != 1) {
    if (param_1 != 2) {
      return 0xffffff;
    }
    iVar1 = FUN_0044c080(DAT_004e5e88,param_2,2);
    return *(undefined4 *)(iVar1 + 0x10);
  }
  iVar1 = FUN_0044bf40(DAT_004e5e88,param_2,2);
  return *(undefined4 *)(iVar1 + 0x10);
}


