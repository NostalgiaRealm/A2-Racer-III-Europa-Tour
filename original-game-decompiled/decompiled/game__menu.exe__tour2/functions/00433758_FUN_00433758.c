
/* ==== FUN_00433758 @ 00433758 ==== 
 * signature: undefined1 __register FUN_00433758(int * param_1, int * param_2)
 * body: 00433758-00433816;0043383b-00433844
 */

undefined1 FUN_00433758(int *param_1,int *param_2)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar6;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_34;
  code *pcStack_30;
  code *pcStack_2c;
  undefined4 uStack_28;
  code *pcStack_24;
  undefined1 *puStack_20;
  
  if (param_2 != (int *)0x0) {
    puStack_20 = (undefined1 *)0x433770;
    iVar2 = FUN_00432f64(param_1);
    puStack_20 = (undefined1 *)0x433779;
    iVar3 = FUN_00432f64(param_2);
    if (iVar2 == iVar3) {
      puStack_20 = (undefined1 *)0x43378d;
      iVar2 = FUN_00432f64(param_1);
      uVar6 = extraout_ECX;
      if (iVar2 == 0) {
        puStack_20 = (undefined1 *)0x433798;
        iVar2 = FUN_00432f64(param_2);
        uVar6 = extraout_ECX_00;
        if (iVar2 == 0) {
          return 1;
        }
      }
      puStack_20 = (undefined1 *)0x4337b1;
      piVar4 = (int *)FUN_00402e40((int *)&PTR_TMemoryStream_vmt_000_0040e0e8,'\x01',uVar6);
      pcStack_24 = thunk_FUN_004034d0;
      uStack_28 = *in_FS_OFFSET;
      *in_FS_OFFSET = &uStack_28;
      pcStack_2c = (code *)0x4337cc;
      puStack_20 = &stack0xfffffffc;
      FUN_00433e64(param_1,piVar4,extraout_ECX_01);
      pcStack_2c = (code *)0x4337d8;
      piVar5 = (int *)FUN_00402e40((int *)&PTR_TMemoryStream_vmt_000_0040e0e8,'\x01',extraout_ECX_02
                                  );
      pcStack_30 = thunk_FUN_004034d0;
      uStack_34 = *in_FS_OFFSET;
      *in_FS_OFFSET = &uStack_34;
      pcStack_2c = (code *)&stack0xfffffffc;
      FUN_00433e64(param_2,piVar5,extraout_ECX_03);
      FUN_00433718(piVar4,piVar5);
      *in_FS_OFFSET = uStack_34;
      pcStack_2c = FUN_0043381e;
      pcStack_30 = (code *)0x433816;
      uVar1 = FUN_00402e70(piVar5);
      return uVar1;
    }
  }
  return 0;
}


