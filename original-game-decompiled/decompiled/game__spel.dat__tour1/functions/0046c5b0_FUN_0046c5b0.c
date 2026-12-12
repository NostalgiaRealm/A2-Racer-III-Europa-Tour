
/* ==== FUN_0046c5b0 @ 0046c5b0 ==== 
 * signature: undefined __cdecl FUN_0046c5b0(undefined4 param_1, undefined4 * param_2, char * param_3, char * param_4)
 * body: 0046c5b0-0046c66d
 */

void __cdecl FUN_0046c5b0(undefined4 param_1,undefined4 *param_2,char *param_3,char *param_4)

{
  undefined4 *puVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  char *pcVar7;
  
  iVar3 = FUN_0046c590();
  if (iVar3 == -1) {
    FUN_00463cf0((byte *)s__s__d____Unable_to_allocate_new_D_0049e5c0);
  }
  if (param_2 != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)(DAT_00510bbc + iVar3 * 0xd8);
    *puVar1 = *param_2;
    puVar1[1] = param_2[1];
    puVar1[2] = param_2[2];
    puVar1[3] = param_2[3];
  }
  uVar4 = 0xffffffff;
  do {
    pcVar6 = param_3;
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    pcVar6 = param_3 + 1;
    cVar2 = *param_3;
    param_3 = pcVar6;
  } while (cVar2 != '\0');
  uVar4 = ~uVar4;
  pcVar6 = pcVar6 + -uVar4;
  pcVar7 = (char *)(iVar3 * 0xd8 + 0x10 + DAT_00510bbc);
  for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
    *(undefined4 *)pcVar7 = *(undefined4 *)pcVar6;
    pcVar6 = pcVar6 + 4;
    pcVar7 = pcVar7 + 4;
  }
  for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
    *pcVar7 = *pcVar6;
    pcVar6 = pcVar6 + 1;
    pcVar7 = pcVar7 + 1;
  }
  uVar4 = 0xffffffff;
  do {
    pcVar6 = param_4;
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    pcVar6 = param_4 + 1;
    cVar2 = *param_4;
    param_4 = pcVar6;
  } while (cVar2 != '\0');
  uVar4 = ~uVar4;
  pcVar6 = pcVar6 + -uVar4;
  pcVar7 = (char *)(iVar3 * 0xd8 + 0x74 + DAT_00510bbc);
  for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
    *(undefined4 *)pcVar7 = *(undefined4 *)pcVar6;
    pcVar6 = pcVar6 + 4;
    pcVar7 = pcVar7 + 4;
  }
  for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
    *pcVar7 = *pcVar6;
    pcVar6 = pcVar6 + 1;
    pcVar7 = pcVar7 + 1;
  }
  DAT_0049e2ec = iVar3;
  return;
}


