
/* ==== FUN_00456964 @ 00456964 ==== 
 * signature: undefined __register FUN_00456964(int param_1, undefined4 * param_2)
 * body: 00456964-004569b8
 */

void FUN_00456964(int param_1,undefined4 *param_2)

{
  MCIERROR MVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined1 auStack_20 [4];
  undefined4 local_1c [4];
  
  if ((*(char *)(param_1 + 0x2c1) != '\0') && (*(char *)(param_1 + 0x2c7) != '\0')) {
    *(undefined4 *)(param_1 + 0x2c8) = 0x40000;
    MVar1 = mciSendCommandA((uint)*(ushort *)(param_1 + 0x2d2),0x843,0x40000,(DWORD_PTR)auStack_20);
    *(MCIERROR *)(param_1 + 0x2e4) = MVar1;
    puVar3 = local_1c;
    for (iVar2 = 4; iVar2 != 0; iVar2 = iVar2 + -1) {
      *param_2 = *puVar3;
      puVar3 = puVar3 + 1;
      param_2 = param_2 + 1;
    }
  }
  return;
}


