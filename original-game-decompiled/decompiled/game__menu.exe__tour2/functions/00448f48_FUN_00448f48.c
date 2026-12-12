
/* ==== FUN_00448f48 @ 00448f48 ==== 
 * signature: undefined __register FUN_00448f48(int param_1, undefined * param_2, undefined * param_3)
 * body: 00448f48-00448f71
 */

void FUN_00448f48(int param_1,undefined *param_2,undefined *param_3)

{
  int iVar1;
  DWORD DVar2;
  BYTE *pBVar3;
  char cVar4;
  
  iVar1 = FUN_00403ca8((int)param_3);
  DVar2 = iVar1 + 1;
  cVar4 = '\x01';
  pBVar3 = FUN_00403e6c(param_3);
  FUN_00448fec(param_1,param_2,pBVar3,cVar4,DVar2);
  return;
}


