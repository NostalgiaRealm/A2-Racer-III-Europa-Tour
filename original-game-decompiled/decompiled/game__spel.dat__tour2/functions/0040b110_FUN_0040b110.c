
/* ==== FUN_0040b110 @ 0040b110 ==== 
 * signature: int __stdcall FUN_0040b110(void)
 * body: 0040b110-0040b1f0
 */

int FUN_0040b110(void)

{
  char *pcVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined1 *puVar5;
  int iVar6;
  bool bVar7;
  
  uVar3 = FUN_00471ea1();
  if (DAT_004a4a1c == 0) {
    iVar6 = (int)DAT_004a462c;
    iVar4 = 0;
    if (iVar6 <= DAT_004a4a20) {
      puVar5 = &DAT_004a462c;
      do {
        bVar7 = iVar4 == DAT_004a4a18;
        if (DAT_004a4a18 <= iVar4) goto LAB_0040b1b9;
        pcVar1 = puVar5 + 0x28;
        puVar5 = puVar5 + 0x28;
        iVar4 = iVar4 + 1;
        iVar6 = iVar6 + *pcVar1;
        FUN_00463b40((byte *)s_Trying_new_entry_0048801c);
      } while (iVar6 <= DAT_004a4a20);
    }
    bVar7 = iVar4 == DAT_004a4a18;
LAB_0040b1b9:
    if (bVar7) {
      FUN_00463cf0((byte *)s___s___d_Total_traffic_types_do_n_00488054);
    }
    DAT_004a4a20 = DAT_004a4a20 + 1;
    FUN_00463b40((byte *)s_Added__d_cars_0048808c);
    return iVar4;
  }
  iVar4 = (int)DAT_004a462c;
  iVar6 = 0;
  if (iVar4 < (int)uVar3 % 100) {
    puVar5 = &DAT_004a462c;
    do {
      iVar2 = iVar6 - DAT_004a4a18;
      if (DAT_004a4a18 <= iVar6) goto LAB_0040b155;
      pcVar1 = puVar5 + 0x28;
      puVar5 = puVar5 + 0x28;
      iVar4 = iVar4 + *pcVar1;
      iVar6 = iVar6 + 1;
    } while (iVar4 < (int)uVar3 % 100);
  }
  iVar2 = iVar6 - DAT_004a4a18;
LAB_0040b155:
  if (iVar6 != DAT_004a4a18 && SBORROW4(iVar6,DAT_004a4a18) == iVar2 < 0) {
    FUN_00463cf0((byte *)s___s___d_Total_traffic_types_do_n_00487fe8);
  }
  return iVar6;
}


