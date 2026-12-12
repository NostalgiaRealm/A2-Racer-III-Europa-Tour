
/* ==== FUN_00448fd0 @ 00448fd0 ==== 
 * signature: undefined __register FUN_00448fd0(int param_1, undefined * param_2, undefined * param_3)
 * body: 00448fd0-00448ff9
 */

void FUN_00448fd0(int param_1,undefined *param_2,undefined *param_3)

{
  int iVar1;
  DWORD DVar2;
  BYTE *pBVar3;
  char cVar4;
  
  iVar1 = FUN_00403cb8((int)param_3);
  DVar2 = iVar1 + 1;
  cVar4 = '\x01';
  pBVar3 = FUN_00403e7c(param_3);
  FUN_00449074(param_1,param_2,pBVar3,cVar4,DVar2);
  return;
}


