
/* ==== FUN_00466bb0 @ 00466bb0 ==== 
 * signature: undefined __register FUN_00466bb0(int * param_1, uint param_2)
 * body: 00466bb0-00466ce3
 */

void FUN_00466bb0(int *param_1,uint param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  
  iVar2 = FUN_0046bf1c(*(int *)(*(int *)PTR_DAT_004740ac + 0x48),param_2);
  cVar1 = *(char *)(iVar2 + 4);
  cVar4 = (char)param_2;
  if (cVar1 == '\0') {
    FUN_0046bfc0(*(int *)(*(int *)PTR_DAT_004740ac + 0x48),cVar4);
    iVar2 = FUN_0046bf1c(*(int *)(*(int *)PTR_DAT_004740ac + 0x48),param_2);
    FUN_0046bcfc(iVar2,0);
    iVar2 = FUN_0046bf1c(*(int *)(*(int *)PTR_DAT_004740ac + 0x48),param_2);
    *(undefined1 *)(iVar2 + 4) = 1;
    (**(code **)(*param_1 + 0xd4))(param_1,FUN_00466428);
  }
  else if (cVar1 == '\x01') {
    FUN_0046bfc0(*(int *)(*(int *)PTR_DAT_004740ac + 0x48),cVar4);
    (**(code **)(*param_1 + 0xd4))(param_1,FUN_0046578c);
  }
  else if (cVar1 == '\x02') {
    iVar2 = FUN_0046bf1c(*(int *)(*(int *)PTR_DAT_004740ac + 0x48),param_2);
    iVar2 = FUN_0044814c(*(int *)(iVar2 + 0x18));
    if (-1 < iVar2 + -1) {
      do {
        iVar3 = FUN_0046bf1c(*(int *)(*(int *)PTR_DAT_004740ac + 0x48),param_2);
        FUN_00448154(*(int *)(iVar3 + 0x18),0);
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
    FUN_0046bfc0(*(int *)(*(int *)PTR_DAT_004740ac + 0x48),cVar4);
    iVar2 = FUN_0046bf1c(*(int *)(*(int *)PTR_DAT_004740ac + 0x48),param_2);
    FUN_0046bcfc(iVar2,0);
    iVar2 = FUN_0046bf1c(*(int *)(*(int *)PTR_DAT_004740ac + 0x48),param_2);
    *(undefined1 *)(iVar2 + 4) = 1;
    (**(code **)(*param_1 + 0xd4))(param_1,FUN_00466428);
  }
  return;
}


