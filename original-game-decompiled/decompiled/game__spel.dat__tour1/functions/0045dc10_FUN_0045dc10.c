
/* ==== FUN_0045dc10 @ 0045dc10 ==== 
 * signature: undefined __fastcall FUN_0045dc10(int * param_1)
 * body: 0045dc10-0045ddd4
 */

void __fastcall FUN_0045dc10(int *param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  
  FUN_0045cd50(param_1);
  iVar3 = DAT_0050b54c;
  bVar1 = false;
  if (param_1[2] == 1) {
    if (DAT_0050b54c != 2) {
      bVar1 = true;
      if (DAT_0050b4fc != 1) {
        FUN_00463cf0((byte *)s__s__d____device_was_not_initiali_00499a54);
      }
      if (DAT_0050b54c != 2) {
        DAT_0050b54c = 2;
        iVar2 = (**(code **)(*DAT_0050b4e4 + 0x5c))(DAT_0050b4e4,8,2);
        if (iVar2 != 0) {
          FUN_0045ea60(iVar2);
          FUN_00463cf0((byte *)s__s__d_____FILL_MODE__error_setti_0049a4a8);
        }
      }
    }
  }
  else if ((param_1[2] == 2) && (DAT_0050b54c != 1)) {
    if (DAT_0050b4fc != 1) {
      FUN_00463cf0((byte *)s__s__d____device_was_not_initiali_00499a54);
    }
    if (DAT_0050b54c != 1) {
      DAT_0050b54c = 1;
      iVar2 = (**(code **)(*DAT_0050b4e4 + 0x5c))(DAT_0050b4e4,8,1);
      if (iVar2 != 0) {
        FUN_0045ea60(iVar2);
        FUN_00463cf0((byte *)s__s__d_____FILL_MODE__error_setti_0049a4a8);
      }
    }
    bVar1 = true;
  }
  if (((param_1[0x29] != 0) && (0 < *param_1)) && (*param_1 < 3)) {
    iVar2 = (**(code **)(*DAT_0050b4e4 + 0x78))
                      (DAT_0050b4e4,4,3,param_1[0x22],param_1[0x23],param_1[0x28],param_1[0x29],8);
    if (iVar2 != 0) {
      FUN_0045ea60(iVar2);
      FUN_00463cf0((byte *)s__s__d____D3DError_DrawPrimitive___004984c4);
    }
  }
  if (bVar1) {
    if (DAT_0050b4fc != 1) {
      FUN_00463cf0((byte *)s__s__d____device_was_not_initiali_00499a54);
    }
    if (DAT_0050b54c != iVar3) {
      DAT_0050b54c = iVar3;
      iVar3 = (**(code **)(*DAT_0050b4e4 + 0x5c))(DAT_0050b4e4,8,iVar3);
      if (iVar3 != 0) {
        FUN_0045ea60(iVar3);
        FUN_00463cf0((byte *)s__s__d_____FILL_MODE__error_setti_0049a4a8);
      }
    }
  }
  return;
}


