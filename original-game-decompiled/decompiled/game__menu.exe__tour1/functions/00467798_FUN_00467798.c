
/* ==== FUN_00467798 @ 00467798 ==== 
 * signature: undefined __register FUN_00467798(int * param_1, uint param_2)
 * body: 00467798-004678d4
 */

void FUN_00467798(int *param_1,uint param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  char cVar4;
  
  iVar2 = FUN_0046cc60(*(int *)(*(int *)PTR_DAT_004750ac + 0x48),param_2);
  cVar1 = *(char *)(iVar2 + 4);
  cVar4 = (char)param_2;
  if (cVar1 == '\0') {
    FUN_0046cd04(*(int *)(*(int *)PTR_DAT_004750ac + 0x48),cVar4);
    iVar2 = FUN_0046cc60(*(int *)(*(int *)PTR_DAT_004750ac + 0x48),param_2);
    FUN_0046ca40(iVar2,0);
    iVar2 = FUN_0046cc60(*(int *)(*(int *)PTR_DAT_004750ac + 0x48),param_2);
    *(undefined1 *)(iVar2 + 4) = 1;
    (**(code **)(*param_1 + 0xd4))(param_1,FUN_00467000);
  }
  else if (cVar1 == '\x01') {
    FUN_0046cd04(*(int *)(*(int *)PTR_DAT_004750ac + 0x48),cVar4);
    (**(code **)(*param_1 + 0xd4))(param_1,FUN_00466310);
  }
  else if (cVar1 == '\x02') {
    iVar2 = FUN_0046cc60(*(int *)(*(int *)PTR_DAT_004750ac + 0x48),param_2);
    uVar3 = FUN_00448198(*(int *)(iVar2 + 0x18));
    if (SBORROW4(uVar3,1)) {
      thunk_FUN_00402738(uVar3);
    }
    if (-1 < (int)(uVar3 - 1)) {
      do {
        iVar2 = FUN_0046cc60(*(int *)(*(int *)PTR_DAT_004750ac + 0x48),param_2);
        FUN_004481a0(*(int *)(iVar2 + 0x18),0);
        uVar3 = uVar3 - 1;
      } while (uVar3 != 0);
    }
    FUN_0046cd04(*(int *)(*(int *)PTR_DAT_004750ac + 0x48),cVar4);
    iVar2 = FUN_0046cc60(*(int *)(*(int *)PTR_DAT_004750ac + 0x48),param_2);
    FUN_0046ca40(iVar2,0);
    iVar2 = FUN_0046cc60(*(int *)(*(int *)PTR_DAT_004750ac + 0x48),param_2);
    *(undefined1 *)(iVar2 + 4) = 1;
    (**(code **)(*param_1 + 0xd4))(param_1,FUN_00467000);
  }
  return;
}


