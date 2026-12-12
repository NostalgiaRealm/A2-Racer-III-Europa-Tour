
/* ==== FUN_00404960 @ 00404960 ==== 
 * signature: undefined __register FUN_00404960(VARIANT * param_1, VARIANTARG * param_2, undefined4 param_3)
 * body: 00404960-004049d8;004049e0-00404a3d;00404a45-00404a53
 */

void FUN_00404960(VARIANT *param_1,VARIANTARG *param_2,undefined4 param_3)

{
  VARTYPE VVar1;
  VARTYPE VVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_28;
  code *pcStack_24;
  undefined1 *puStack_20;
  _union_2683 local_14;
  
  VVar1 = (param_2->n1).n2.vt;
  VVar2 = (VARTYPE)param_3;
  if (VVar2 == VVar1) {
    puStack_20 = (undefined1 *)0x40497c;
    FUN_00404750(param_1,param_2);
  }
  else if (VVar1 == 0x100) {
    if (VVar2 != 8) {
      local_14.n2.vt = 0;
      puStack_20 = (undefined1 *)0x4049a8;
      FUN_00404940((VARIANTARG *)&local_14.n2,(int)param_2);
      pcStack_24 = thunk_FUN_004034e0;
      uStack_28 = *in_FS_OFFSET;
      *in_FS_OFFSET = &uStack_28;
      puStack_20 = &stack0xfffffffc;
      FUN_0040486c(param_1,(VARIANTARG *)&local_14.n2,param_3);
      *in_FS_OFFSET = uStack_28;
      puStack_20 = (undefined1 *)0x404a4f;
      pcStack_24 = (code *)0x4049d8;
      FUN_0040470c((VARIANTARG *)&local_14.n2);
      return;
    }
    puStack_20 = (undefined1 *)0x404995;
    FUN_00404940(param_1,(int)param_2);
  }
  else if ((VVar2 == 0x100) && (VVar1 != 0x101)) {
    if (VVar1 != 8) {
      local_14.n2.vt = 0;
      puStack_20 = (undefined1 *)0x404a0f;
      FUN_0040486c((VARIANTARG *)&local_14.n2,param_2,CONCAT22((short)((uint)param_3 >> 0x10),8));
      pcStack_24 = thunk_FUN_004034e0;
      uStack_28 = *in_FS_OFFSET;
      *in_FS_OFFSET = &uStack_28;
      puStack_20 = &stack0xfffffffc;
      FUN_00404910(param_1,(int)&local_14);
      *in_FS_OFFSET = uStack_28;
      puStack_20 = (undefined1 *)0x404a4f;
      pcStack_24 = (code *)0x404a3d;
      FUN_0040470c((VARIANTARG *)&local_14.n2);
      return;
    }
    puStack_20 = (undefined1 *)0x4049fb;
    FUN_00404910(param_1,(int)param_2);
  }
  else {
    puStack_20 = (undefined1 *)0x404a4f;
    FUN_0040486c(param_1,param_2,param_3);
  }
  return;
}


