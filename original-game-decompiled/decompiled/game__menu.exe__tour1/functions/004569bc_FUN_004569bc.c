
/* ==== FUN_004569bc @ 004569bc ==== 
 * signature: undefined __register FUN_004569bc(int param_1)
 * body: 004569bc-00456b50
 */

void FUN_004569bc(int param_1)

{
  MCIERROR MVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined1 auStack_3c [4];
  int local_38;
  undefined4 local_34;
  undefined1 local_30 [4];
  int local_2c [4];
  int local_1c [4];
  
  *(undefined4 *)(param_1 + 0x2c8) = 0x102;
  local_34 = 8;
  mciSendCommandA((uint)*(ushort *)(param_1 + 0x2d2),0x80b,0x102,(DWORD_PTR)auStack_3c);
  *(char *)(param_1 + 0x2c3) = (char)local_38;
  if ((char)local_38 != '\0') {
    *(byte *)(param_1 + 0x2c2) = *(byte *)(param_1 + 0x2c2) | 4;
  }
  local_34 = 1;
  mciSendCommandA((uint)*(ushort *)(param_1 + 0x2d2),0x80b,*(DWORD_PTR *)(param_1 + 0x2c8),
                  (DWORD_PTR)auStack_3c);
  *(char *)(param_1 + 0x2c6) = (char)local_38;
  if ((char)local_38 != '\0') {
    *(byte *)(param_1 + 0x2c2) = *(byte *)(param_1 + 0x2c2) | 8;
  }
  local_34 = 7;
  mciSendCommandA((uint)*(ushort *)(param_1 + 0x2d2),0x80b,*(DWORD_PTR *)(param_1 + 0x2c8),
                  (DWORD_PTR)auStack_3c);
  *(char *)(param_1 + 0x2c5) = (char)local_38;
  if ((char)local_38 != '\0') {
    *(byte *)(param_1 + 0x2c2) = *(byte *)(param_1 + 0x2c2) | 2;
  }
  local_34 = 3;
  mciSendCommandA((uint)*(ushort *)(param_1 + 0x2d2),0x80b,*(DWORD_PTR *)(param_1 + 0x2c8),
                  (DWORD_PTR)auStack_3c);
  *(char *)(param_1 + 0x2c7) = (char)local_38;
  if ((char)local_38 != '\0') {
    *(byte *)(param_1 + 0x2c2) = *(byte *)(param_1 + 0x2c2) | 0x10;
  }
  local_34 = 4;
  mciSendCommandA((uint)*(ushort *)(param_1 + 0x2d2),0x80b,*(DWORD_PTR *)(param_1 + 0x2c8),
                  (DWORD_PTR)auStack_3c);
  if ((((local_38 == 0x207) || (local_38 == 0x208)) || (local_38 == 0x203)) || (local_38 == 0x201))
  {
    *(undefined1 *)(param_1 + 0x2c4) = 1;
  }
  if (*(char *)(param_1 + 0x2c4) != '\0') {
    *(byte *)(param_1 + 0x2c2) = *(byte *)(param_1 + 0x2c2) | 1;
  }
  *(undefined4 *)(param_1 + 0x2c8) = 0x20000;
  MVar1 = mciSendCommandA((uint)*(ushort *)(param_1 + 0x2d2),0x843,0x20000,(DWORD_PTR)local_30);
  *(MCIERROR *)(param_1 + 0x2e4) = MVar1;
  piVar3 = local_2c;
  piVar4 = local_1c;
  for (iVar2 = 4; iVar2 != 0; iVar2 = iVar2 + -1) {
    *piVar4 = *piVar3;
    piVar3 = piVar3 + 1;
    piVar4 = piVar4 + 1;
  }
  *(int *)(param_1 + 0x2f0) = local_1c[2] - local_1c[0];
  *(int *)(param_1 + 0x2f4) = local_1c[3] - local_1c[1];
  return;
}


