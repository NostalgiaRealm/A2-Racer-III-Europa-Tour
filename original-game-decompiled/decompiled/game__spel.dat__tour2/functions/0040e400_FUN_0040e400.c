
/* ==== FUN_0040e400 @ 0040e400 ==== 
 * signature: int __cdecl FUN_0040e400(int param_1)
 * body: 0040e400-0040e498
 */

int __cdecl FUN_0040e400(int param_1)

{
  int iVar1;
  int extraout_EAX;
  int iVar2;
  int iVar3;
  int unaff_EDI;
  
  iVar1 = FUN_004496d0(param_1,*(int *)(param_1 * 0xc4 + 0x30 + DAT_004e40e0));
  FUN_0040db70(param_1,iVar1);
  iVar3 = 6;
  iVar1 = extraout_EAX;
  do {
    iVar2 = FUN_00413a50(iVar1,1,unaff_EDI);
    if (iVar2 == -1) {
      iVar2 = FUN_00413a50(iVar1,0,unaff_EDI);
      if (iVar2 == -1) {
        iVar2 = FUN_00413a50(iVar1,2,unaff_EDI);
        if (iVar2 == -1) {
          FUN_00463cf0((byte *)s__s__d_Waypoint__d_near_chunk__d_h_0048827c);
        }
      }
    }
    iVar3 = iVar3 + -1;
    iVar1 = iVar2;
  } while (iVar3 != 0);
  return iVar2;
}


