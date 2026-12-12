
/* ==== TWinControl.dyn_b038 @ 0042bd34 ==== 
 * signature: undefined __register TWinControl.dyn_b038(int * param_1, int param_2)
 * body: 0042bd34-0042bdf8;0042be1b-0042be21
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TWinControl_dyn_b038(int *param_1,int param_2)

{
  HWND hWndTo;
  int iVar1;
  LONG *pLVar2;
  tagPOINT *ptVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uVar4;
  UINT cPoints;
  tagPOINT local_1c [2];
  int local_c;
  int *local_8;
  
  if (*(int *)(param_2 + 0xc) == 0) {
    pLVar2 = (LONG *)(*(int *)(param_2 + 4) + 0x38);
    ptVar3 = local_1c;
    local_c = param_2;
    local_8 = param_1;
    for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
      ptVar3->x = *pLVar2;
      pLVar2 = pLVar2 + 1;
      ptVar3 = (tagPOINT *)&ptVar3->y;
    }
    cPoints = 2;
    ptVar3 = local_1c;
    hWndTo = (HWND)FUN_0042d23c(local_8);
    MapWindowPoints((HWND)0x0,hWndTo,ptVar3,cPoints);
    FUN_00429f14((int)local_8);
    uVar4 = *in_FS_OFFSET;
    *in_FS_OFFSET = &stack0xffffffcc;
    FUN_0040304c(*(int **)(*(int *)(local_c + 4) + 0x30),local_8,local_1c);
    if (((char)local_8[0x60] != '\0') && (local_8[0x4f] != 0)) {
      iVar1 = *(int *)(local_c + 4);
      (**(code **)(*(int *)local_8[0x4f] + 0x18))
                ((int *)local_8[0x4f],*(undefined4 *)(iVar1 + 0x30),*(undefined1 *)(iVar1 + 0x48),
                 *(undefined4 *)(iVar1 + 0x4c));
    }
    *in_FS_OFFSET = uVar4;
    FUN_00429f1c(local_8);
    return;
  }
  return;
}


