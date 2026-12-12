
/* ==== FUN_0040ec08 @ 0040ec08 ==== 
 * signature: undefined FUN_0040ec08(void)
 * body: 0040ec08-0040ec13
 */

/* WARNING: Removing unreachable block (ram,0x0040ec12) */
/* WARNING: Removing unreachable block (ram,0x0040ec1b) */
/* WARNING: Removing unreachable block (ram,0x0040ec23) */
/* WARNING: Removing unreachable block (ram,0x0040ec36) */
/* WARNING: Removing unreachable block (ram,0x0040ec45) */

undefined4 FUN_0040ec08(int param_1,uint param_2,int param_3)

{
  uint *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int unaff_EBP;
  undefined4 *unaff_ESI;
  int iVar5;
  char *unaff_EDI;
  
  puVar1 = (uint *)(param_3 * 3 + 0x6e);
  *puVar1 = *puVar1 | param_2;
  if (*puVar1 == 0) {
    iVar5 = FUN_0040ec14((int *)FUN_0040ec08,'\x01',param_1,(int)unaff_EDI,param_2);
    uVar2 = FUN_0040f578(DAT_00475624,iVar5);
    return uVar2;
  }
  out(*unaff_ESI,(short)param_2);
  iVar5 = (int)unaff_ESI + 5;
  out(*(undefined1 *)(unaff_ESI + 1),(short)param_2);
  *(byte *)(unaff_EBP + 0x46237cf6) = *(byte *)(unaff_EBP + 0x46237cf6) | (byte)param_1;
  puVar4 = (undefined4 *)(param_3 + 4);
  do {
    iVar3 = FUN_00407968((char *)*puVar4,unaff_EDI);
    if (iVar3 == 0) {
      **(undefined4 **)(unaff_EBP + -4) = puVar4[-1];
      return 1;
    }
    puVar4 = puVar4 + 2;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  return 0;
}


