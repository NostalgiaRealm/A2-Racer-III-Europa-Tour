
/* ==== FUN_0045d9c0 @ 0045d9c0 ==== 
 * signature: undefined __fastcall FUN_0045d9c0(int * param_1)
 * body: 0045d9c0-0045dc01
 */

void __fastcall FUN_0045d9c0(int *param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  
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
  if (*param_1 == 1) {
    iVar2 = (**(code **)(*DAT_0050b4e4 + 0x78))
                      (DAT_0050b4e4,4,1,param_1[0x1e],param_1[0x1f],param_1[0x26],param_1[0x27],8);
    if (iVar2 == 0) goto LAB_0045db9b;
    if (param_1[0x2b] == 0) {
      FUN_00463cf0((byte *)s__s__d____string_is_not_initialis_00498b60);
    }
    FUN_0045ea60(iVar2);
  }
  else {
    if (*param_1 != 2) goto LAB_0045db9b;
    iVar2 = (**(code **)(*DAT_0050b4e4 + 0x78))
                      (DAT_0050b4e4,4,2,param_1[0x20],param_1[0x21],param_1[0x26],param_1[0x27],8);
    if (iVar2 == 0) goto LAB_0045db9b;
    if (param_1[0x2b] == 0) {
      FUN_00463cf0((byte *)s__s__d____string_is_not_initialis_00498b60);
    }
    FUN_0045ea60(iVar2);
  }
  FUN_00463cf0((byte *)s__s__d____D3DError_DrawPrimitive___0049a478);
LAB_0045db9b:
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


