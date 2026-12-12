
/* ==== FUN_00409c80 @ 00409c80 ==== 
 * signature: undefined4 __register FUN_00409c80(undefined * param_1)
 * body: 00409c80-00409cd1
 */

undefined4 FUN_00409c80(undefined *param_1)

{
  char *pcVar1;
  byte *pbVar2;
  PCNZCH pCVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  
  iVar6 = 7;
  piVar4 = &DAT_004765bc;
  puVar5 = &DAT_004765d8;
  while( true ) {
    if (*piVar4 == 0) {
      return 0;
    }
    pcVar1 = FUN_00403e7c(param_1);
    pbVar2 = FUN_00403e7c((undefined *)*piVar4);
    pCVar3 = FUN_0040b6b8(pbVar2,pcVar1);
    if (pCVar3 != (PCNZCH)0x0) break;
    puVar5 = puVar5 + 1;
    piVar4 = piVar4 + 1;
    iVar6 = iVar6 + -1;
    if (iVar6 == 0) {
      return 0;
    }
  }
  return *puVar5;
}


