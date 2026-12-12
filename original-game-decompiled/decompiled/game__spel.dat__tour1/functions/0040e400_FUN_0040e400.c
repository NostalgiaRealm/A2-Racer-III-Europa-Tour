
/* ==== FUN_0040e400 @ 0040e400 ==== 
 * signature: int __cdecl FUN_0040e400(int param_1)
 * body: 0040e400-0040e492
 */

int __cdecl FUN_0040e400(int param_1)

{
  int extraout_EAX;
  int iVar1;
  int iVar2;
  int unaff_EDI;
  int iVar3;
  
  FUN_0040db70(param_1,*(int *)(param_1 * 0xc4 + 0x24 + DAT_004e40e0));
  iVar2 = 6;
  iVar3 = extraout_EAX;
  do {
    iVar1 = FUN_00413a50(iVar3,1,unaff_EDI);
    if (iVar1 == -1) {
      iVar1 = FUN_00413a50(iVar3,0,unaff_EDI);
      if (iVar1 == -1) {
        iVar1 = FUN_00413a50(iVar3,2,unaff_EDI);
        if (iVar1 == -1) {
          FUN_00463cf0((byte *)s__s__d_Waypoint__d_near_chunk__d_h_0048827c);
        }
      }
    }
    iVar2 = iVar2 + -1;
    iVar3 = iVar1;
  } while (iVar2 != 0);
  return iVar1;
}


