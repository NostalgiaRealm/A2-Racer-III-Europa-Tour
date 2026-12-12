
/* ==== FUN_0040a668 @ 0040a668 ==== 
 * signature: undefined FUN_0040a668(void)
 * body: 0040a668-0040a6af
 */

undefined4 FUN_0040a668(undefined4 param_1,undefined4 param_2,int param_3,byte *param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iStack_8;
  
  iVar3 = 1;
  iStack_8 = param_3;
  do {
    uVar1 = FUN_00402ba8(param_4,&iStack_8);
    *(undefined4 *)(iVar3 * 4 + 0x4755d4) = uVar1;
    if (iStack_8 != 0) {
      *(undefined4 *)(iVar3 * 4 + 0x4755d4) = 0;
    }
    iVar2 = FUN_00408114((char *)param_4);
    param_4 = param_4 + iVar2 + 1;
    iVar3 = iVar3 + 1;
  } while (*param_4 != 0);
  return 0;
}


