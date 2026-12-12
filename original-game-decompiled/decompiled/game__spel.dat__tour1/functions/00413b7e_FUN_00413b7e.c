
/* ==== FUN_00413b7e @ 00413b7e ==== 
 * signature: int __thiscall FUN_00413b7e(void * this, int param_1, int param_2)
 * body: 00413b7e-00413b7f
 */

int __thiscall FUN_00413b7e(void *this,int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  undefined1 *unaff_ESI;
  undefined1 *unaff_EDI;
  float fStack_10;
  int iStack_c;
  int iStack_8;
  
  *unaff_EDI = *unaff_ESI;
  cRam3f00413b = cRam3f00413b + (char)((uint)((int)this + 1) >> 8);
  fStack_10 = 3.4028235e+38;
  iStack_8 = -1;
  if (param_2 < 0) {
    FUN_004483d0(0,(byte *)s___s___d_Illegal_waypoint__d_pass_004893ec);
  }
  iVar1 = *(int *)(param_2 * 0x50 + 0x24 + DAT_004e5df8);
  iStack_c = 0;
  if (iVar1 < 1) {
    return -1;
  }
  do {
    iVar5 = FUN_00449b70((void *)(DAT_004e5df8 + param_2 * 0x50),iStack_c);
    if (param_1 != iVar5) {
      iVar6 = *(int *)(DAT_004e40e0 + 0xc + param_1 * 0xc4) * 0xa9 + DAT_0050af00;
      iVar2 = *(int *)(DAT_004e40e0 + 0xc + iVar5 * 0xc4);
      fVar3 = *(float *)(iVar6 + 0x50) - *(float *)(DAT_0050af00 + iVar2 + 0x50 + iVar2 * 0xa8);
      fVar4 = *(float *)(iVar6 + 0x58) - *(float *)(DAT_0050af00 + iVar2 + 0x58 + iVar2 * 0xa8);
      fVar3 = fVar3 * fVar3 + fVar4 * fVar4;
      if (fVar3 < fStack_10) {
        fStack_10 = fVar3;
        iStack_8 = iVar5;
      }
    }
    iStack_c = iStack_c + 1;
  } while (iStack_c < iVar1);
  return iStack_8;
}


