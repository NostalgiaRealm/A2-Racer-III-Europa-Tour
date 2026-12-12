
/* ==== FUN_00403c58 @ 00403c58 ==== 
 * signature: undefined __register FUN_00403c58(int * param_1, char * param_2, uint param_3)
 * body: 00403c58-00403c6e
 */

void FUN_00403c58(int *param_1,char *param_2,uint param_3)

{
  uint uVar1;
  char *pcVar2;
  bool bVar3;
  
  bVar3 = true;
  uVar1 = param_3;
  pcVar2 = param_2;
  do {
    if (uVar1 == 0) break;
    uVar1 = uVar1 - 1;
    bVar3 = *pcVar2 == '\0';
    pcVar2 = pcVar2 + 1;
  } while (!bVar3);
  if (bVar3) {
    uVar1 = ~uVar1;
  }
  FUN_00403b10(param_1,(undefined4 *)param_2,uVar1 + param_3);
  return;
}


