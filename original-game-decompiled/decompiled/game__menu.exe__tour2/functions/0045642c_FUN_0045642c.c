
/* ==== FUN_0045642c @ 0045642c ==== 
 * signature: undefined __register FUN_0045642c(int param_1, undefined4 * param_2)
 * body: 0045642c-004564ce
 */

void FUN_0045642c(int param_1,undefined4 *param_2)

{
  MCIERROR MVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  byte bVar6;
  int local_40 [4];
  undefined1 local_30 [4];
  undefined4 local_2c [4];
  undefined4 local_1c [4];
  
  bVar6 = 0;
  piVar3 = local_40;
  for (iVar2 = 4; iVar2 != 0; iVar2 = iVar2 + -1) {
    *piVar3 = *param_2;
    param_2 = param_2 + 1;
    piVar3 = piVar3 + 1;
  }
  if ((*(char *)(param_1 + 0x2c1) != '\0') && (*(char *)(param_1 + 0x2c7) != '\0')) {
    if ((local_40[3] == 0) && (local_40[2] == 0)) {
      FUN_0040e738(local_40[0],local_40[1],*(undefined4 *)(param_1 + 0x2f0),local_1c,
                   *(undefined4 *)(param_1 + 0x2f4));
    }
    else {
      piVar3 = local_40;
      puVar4 = local_1c;
      for (iVar2 = 4; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar4 = *piVar3;
        piVar3 = piVar3 + 1;
        puVar4 = puVar4 + 1;
      }
    }
    *(undefined4 *)(param_1 + 0x2c8) = 0x50000;
    puVar4 = local_1c;
    puVar5 = local_2c;
    for (iVar2 = 4; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar5 = *puVar4;
      puVar4 = puVar4 + (uint)bVar6 * -2 + 1;
      puVar5 = puVar5 + (uint)bVar6 * -2 + 1;
    }
    MVar1 = mciSendCommandA((uint)*(ushort *)(param_1 + 0x2d2),0x842,0x50000,(DWORD_PTR)local_30);
    *(MCIERROR *)(param_1 + 0x2e4) = MVar1;
  }
  return;
}


