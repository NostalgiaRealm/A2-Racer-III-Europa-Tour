
/* ==== FUN_0046fff6 @ 0046fff6 ==== 
 * signature: uint __fastcall FUN_0046fff6(basic_streambuf<char,std::char_traits<char>_> * param_1)
 * body: 0046fff6-0047010a
 */

uint __fastcall FUN_0046fff6(basic_streambuf<char,std::char_traits<char>_> *param_1)

{
  void *pvVar1;
  void *pvVar2;
  byte *pbVar3;
  uint uVar4;
  int iVar5;
  undefined1 local_14 [4];
  undefined1 local_10 [4];
  int local_c;
  byte local_5;
  
  uVar4 = **(uint **)(param_1 + 0x1c);
  if ((uVar4 != 0) && (uVar4 < **(int **)(param_1 + 0x2c) + uVar4)) {
    pbVar3 = (byte *)std::basic_streambuf<char,std::char_traits<char>_>::_Gninc(param_1);
    return (uint)*pbVar3;
  }
  if (*(undefined4 **)(param_1 + 0x50) != (undefined4 *)0x0) {
    if (*(int *)(param_1 + 0x38) == 0) {
      uVar4 = FUN_00473cdb(*(undefined4 **)(param_1 + 0x50));
      if (uVar4 != 0xffffffff) {
        return uVar4 & 0xff;
      }
    }
    else {
      *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(param_1 + 0x40);
      FUN_0040d6e0(*(void **)(param_1 + 0x44),0,0xffffffff);
      while (uVar4 = FUN_00473cdb(*(undefined4 **)(param_1 + 0x50)), uVar4 != 0xffffffff) {
        FUN_004701c8(*(void **)(param_1 + 0x44),1,(char)uVar4);
        pvVar1 = *(void **)(param_1 + 0x44);
        *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(param_1 + 0x3c);
        FUN_00470330(pvVar1);
        pvVar2 = *(void **)(param_1 + 0x44);
        local_c = *(int *)((int)pvVar1 + 4);
        FUN_00470330(pvVar2);
        iVar5 = (**(code **)(**(int **)(param_1 + 0x38) + 0x10))
                          (param_1 + 0x40,*(undefined4 *)((int)pvVar2 + 4),
                           -(uint)(local_c != 0) & *(int *)((int)pvVar1 + 8) + local_c,local_14,
                           &local_5,&stack0xfffffffc,local_10);
        if (iVar5 == 0) goto LAB_00470102;
        if (iVar5 != 1) {
          if (iVar5 != 3) {
            return 0xffffffff;
          }
          pvVar1 = *(void **)(param_1 + 0x44);
          if (*(int *)((int)pvVar1 + 8) != 0) {
            FUN_00470330(pvVar1);
            FUN_00474080((undefined4 *)&local_5,*(undefined4 **)((int)pvVar1 + 4),1);
LAB_00470102:
            return (uint)local_5;
          }
        }
      }
    }
  }
  return 0xffffffff;
}


