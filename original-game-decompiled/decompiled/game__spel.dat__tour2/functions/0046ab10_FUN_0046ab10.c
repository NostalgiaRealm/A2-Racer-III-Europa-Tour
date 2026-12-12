
/* ==== FUN_0046ab10 @ 0046ab10 ==== 
 * signature: undefined __cdecl FUN_0046ab10(int param_1, int param_2, int param_3, byte * param_4)
 * body: 0046ab10-0046abf2
 */

void __cdecl FUN_0046ab10(int param_1,int param_2,int param_3,byte *param_4)

{
  int *piVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  
  bVar2 = *param_4;
  DAT_00510b18 = param_3;
  DAT_00510b14 = param_2;
  do {
    if (bVar2 == 0) {
      DAT_00510b14 = param_2;
      return;
    }
    uVar4 = (uint)bVar2;
    iVar5 = DAT_00510b14;
    if ((int)uVar4 < *(int *)(DAT_00510b30 + 100)) {
      piVar1 = (int *)(*(int *)(DAT_00510b30 + 0x68) + uVar4 * 0xc);
      iVar5 = *piVar1;
      iVar3 = *(int *)(iVar5 + 4);
      if (uVar4 == 9) {
        DAT_00510b14 = DAT_00510b14 + DAT_00510b28 + iVar3;
      }
      else if (uVar4 == 10) {
        iVar5 = DAT_00510b24 + DAT_00510b18 + *(int *)(iVar5 + 8);
        if (DAT_0049baa4 <= iVar5) {
          DAT_00510b14 = param_2;
          return;
        }
        DAT_00510b14 = 0;
        DAT_00510b18 = iVar5;
      }
      else {
        if (piVar1[2] == 1) {
          iVar5 = DAT_00510b14;
          DAT_00510b14 = param_2;
          FUN_0046a1d0(param_1,uVar4,iVar5,DAT_00510b18,0);
        }
        DAT_00510b14 = DAT_00510b14 + DAT_00510b28 + iVar3;
      }
      iVar5 = DAT_00510b14;
      param_2 = DAT_00510b14;
      if (DAT_0049baa0 < DAT_00510b14) {
        return;
      }
    }
    DAT_00510b14 = param_2;
    param_4 = param_4 + 1;
    bVar2 = *param_4;
    param_2 = DAT_00510b14;
    DAT_00510b14 = iVar5;
  } while( true );
}


