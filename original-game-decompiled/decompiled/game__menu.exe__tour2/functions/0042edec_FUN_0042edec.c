
/* ==== FUN_0042edec @ 0042edec ==== 
 * signature: undefined __register FUN_0042edec(int param_1)
 * body: 0042edec-0042ee32
 */

void FUN_0042edec(int param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = param_1;
  if (param_1 != *(int *)(*(int *)(param_1 + 0x1c) + 0x60)) {
    iVar2 = *(int *)(param_1 + 0x14);
  }
  if (*(char *)(iVar2 + 0x10) != '\x01') {
    if (*(char *)(iVar2 + 0x10) == '\x02') {
      FUN_0042ee7c(param_1,'\x02');
    }
    else {
      piVar1 = FUN_0040aba0((int *)&DAT_00406ddc,'\x01',(undefined4 *)0x0);
      FUN_00403508(piVar1);
    }
    return;
  }
  FUN_0042ee7c(param_1,'\x01');
  return;
}


