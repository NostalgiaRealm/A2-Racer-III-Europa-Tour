
/* ==== FUN_0040e0f0 @ 0040e0f0 ==== 
 * signature: undefined __cdecl FUN_0040e0f0(int param_1)
 * body: 0040e0f0-0040e234
 */

void __cdecl FUN_0040e0f0(int param_1)

{
  int iVar1;
  int extraout_EAX;
  int iVar2;
  int unaff_ESI;
  int unaff_EDI;
  float10 fVar3;
  
  iVar1 = FUN_004496d0(param_1,*(int *)(param_1 * 0xc4 + 0x30 + DAT_004e40e0));
  iVar2 = param_1;
  FUN_0040db70(param_1,iVar1);
  DAT_004a4a50 = 1;
  DAT_004a4a54 = 3.4028235e+38;
  iVar2 = FUN_00413a50(extraout_EAX,1,iVar2);
  if (((iVar2 == -1) && (iVar2 = FUN_00413a50(extraout_EAX,0,unaff_EDI), iVar2 == -1)) &&
     (iVar2 = FUN_00413a50(extraout_EAX,2,unaff_EDI), iVar2 == -1)) {
    FUN_00463cf0((byte *)s__s__d_Waypoint__d_near_chunk__d_h_004881cc);
  }
  fVar3 = FUN_004135f0(param_1,iVar2);
  if (fVar3 < (float10)DAT_004a4a54) {
    DAT_004a4a54 = (float)fVar3;
  }
  iVar1 = FUN_00413a50(iVar2,1,unaff_ESI);
  if (((iVar1 == -1) && (iVar1 = FUN_00413a50(iVar2,0,unaff_ESI), iVar1 == -1)) &&
     (iVar1 = FUN_00413a50(iVar2,2,unaff_ESI), iVar1 == -1)) {
    FUN_00463cf0((byte *)s__s__d_Waypoint__d_near_chunk__d_h_00488224);
  }
  fVar3 = FUN_004135f0(param_1,iVar1);
  if ((float10)DAT_004a4a54 <= fVar3) {
    DAT_004a4a58 = iVar1;
    return;
  }
  DAT_004a4a54 = (float)fVar3;
  DAT_004a4a58 = iVar1;
  return;
}


