
/* ==== FUN_004506e0 @ 004506e0 ==== 
 * signature: int __cdecl FUN_004506e0(byte * param_1)
 * body: 004506e0-0045084b
 */

int __cdecl FUN_004506e0(byte *param_1)

{
  undefined4 *puVar1;
  byte bVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  byte *pbVar7;
  int iVar8;
  
  uVar5 = 0xffffffff;
  iVar6 = 0;
  pbVar7 = param_1;
  do {
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    bVar2 = *pbVar7;
    pbVar7 = pbVar7 + 1;
  } while (bVar2 != 0);
  bVar3 = false;
  FUN_00463b40((byte *)s_Zoeken_naar___s_00498bc4);
  if (0 < DAT_0050b1dc) {
    iVar8 = 0;
    do {
      if (bVar3) {
        return iVar6;
      }
      if ((iVar8 < 0) || (DAT_0050b1dc <= iVar6)) {
        FUN_00463cf0((byte *)s__s__d____T_ARRAY__get_used___ill_004979e4);
      }
      if (*(char *)(DAT_0050b1e8 + iVar6) == '\0') {
LAB_00450814:
        iVar6 = iVar6 + 1;
        iVar8 = iVar8 + 0x48;
      }
      else {
        FUN_00463b40((byte *)s_Compare__s_with_00498bb4);
        FUN_00463b40(&DAT_00498bac);
        puVar1 = (undefined4 *)(iVar8 + 0x14 + DAT_0050b1d8);
        if (*(int *)(iVar8 + 0x18 + DAT_0050b1d8) == 0) {
          FUN_00463cf0((byte *)s__s__d____string_is_not_initialis_00498b60);
        }
        iVar4 = FUN_0047fdf0(param_1,(char *)*puVar1,(void *)(~uVar5 - 5));
        if (iVar4 != 0) goto LAB_00450814;
        bVar3 = true;
        FUN_00463b40((byte *)s_Found__s_00498b54);
      }
    } while (iVar6 < DAT_0050b1dc);
    if (bVar3) {
      return iVar6;
    }
  }
  FUN_00463b40((byte *)s_Need_to_create_new_texture__s_00498b34);
  return -1;
}


