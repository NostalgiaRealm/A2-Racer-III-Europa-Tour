
/* ==== FUN_0041cd6c @ 0041cd6c ==== 
 * signature: undefined __register FUN_0041cd6c(int * param_1, int * param_2, char param_3)
 * body: 0041cd6c-0041cfbb
 */

void FUN_0041cd6c(int *param_1,int *param_2,char param_3)

{
  int iVar1;
  int *piVar2;
  HGDIOBJ pvVar3;
  int local_438;
  UINT local_434;
  int local_430;
  undefined1 local_42c [10];
  int local_422;
  undefined4 local_41e;
  undefined2 local_41a;
  undefined2 local_418;
  undefined2 local_416;
  undefined2 local_414;
  tagPALETTEENTRY local_412 [256];
  
  FUN_0041bfb8((int)param_1);
  iVar1 = param_1[6];
  local_438 = 0;
  if (*(HANDLE *)(iVar1 + 0x14) != (HANDLE)0x0) {
    FUN_00418cd0(*(HANDLE *)(iVar1 + 0x14),&local_430,&local_438,0);
    if (*(char *)(iVar1 + 0x6c) != '\0') {
      local_430 = 0xc;
      if (*(ushort *)(iVar1 + 0x3e) < 9) {
        local_430 = (1 << ((byte)*(ushort *)(iVar1 + 0x3e) & 0x1f)) * 3 + 0xc;
      }
    }
    local_438 = local_438 + local_430 + 0xe;
  }
  if (local_438 != 0) {
    FUN_00402b88((undefined4 *)local_42c,0xe,0);
    local_42c._0_2_ = 0x4d42;
    local_42c._2_4_ = local_438;
    local_422 = local_430 + 0xe;
    piVar2 = (int *)FUN_0041be84(param_1);
    FUN_00417b90(piVar2,1);
    pvVar3 = SelectObject(*(HDC *)(param_1[7] + 4),*(HGDIOBJ *)(iVar1 + 0x14));
    pvVar3 = (HGDIOBJ)FUN_00417f68((int)pvVar3);
    local_434 = GetDIBColorTable(*(HDC *)(param_1[7] + 4),0,0x100,(RGBQUAD *)local_412);
    SelectObject(*(HDC *)(param_1[7] + 4),pvVar3);
    if (((local_434 == 0) && (*(int *)(iVar1 + 0x10) != 0)) && (*(char *)(iVar1 + 0x6d) == '\0')) {
      local_434 = FUN_004186fc(*(HPALETTE *)(iVar1 + 0x10),local_412,0xff);
      if (8 < *(ushort *)(iVar1 + 0x3e)) {
        local_438 = local_438 + (byte)(&DAT_004745b8)[*(byte *)(iVar1 + 0x6c)] * local_434;
      }
    }
  }
  if (param_3 != '\0') {
    FUN_00410fc8(param_2,&local_438,4);
  }
  if (local_438 != 0) {
    FUN_0041b060(iVar1 + 0x18);
    if (local_434 != 0) {
      if ((*(UINT *)(iVar1 + 0x50) == 0) || (*(UINT *)(iVar1 + 0x50) != local_434)) {
        *(UINT *)(iVar1 + 0x50) = local_434;
      }
      if (*(char *)(iVar1 + 0x6c) != '\0') {
        FUN_004183d8((int)local_412,(int *)&local_434);
      }
    }
    if (*(char *)(iVar1 + 0x6c) == '\0') {
      FUN_00410fc8(param_2,local_42c,0xe);
      FUN_00410fc8(param_2,iVar1 + 0x30,0x28);
      if ((8 < *(ushort *)(iVar1 + 0x3e)) && ((*(byte *)(iVar1 + 0x40) & 3) != 0)) {
        FUN_00410fc8(param_2,iVar1 + 0x58,0xc);
      }
    }
    else {
      local_41e = 0xc;
      local_41a = *(undefined2 *)(iVar1 + 0x34);
      local_418 = *(undefined2 *)(iVar1 + 0x38);
      local_416 = 1;
      local_414 = *(undefined2 *)(iVar1 + 0x3e);
      FUN_00410fc8(param_2,local_42c,0xe);
      FUN_00410fc8(param_2,&local_41e,0xc);
    }
    FUN_00410fc8(param_2,local_412,(byte)(&DAT_004745b8)[*(byte *)(iVar1 + 0x6c)] * local_434);
    FUN_00410fc8(param_2,*(undefined4 *)(iVar1 + 0x2c),*(int *)(iVar1 + 0x44));
  }
  return;
}


