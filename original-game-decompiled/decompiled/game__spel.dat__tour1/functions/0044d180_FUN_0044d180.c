
/* ==== FUN_0044d180 @ 0044d180 ==== 
 * signature: bool __cdecl FUN_0044d180(int param_1, undefined4 param_2, int param_3, int * param_4, int * param_5, undefined4 * param_6, int * param_7)
 * body: 0044d180-0044d1f4
 */

bool __cdecl
FUN_0044d180(int param_1,undefined4 param_2,int param_3,int *param_4,int *param_5,
            undefined4 *param_6,int *param_7)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar2 = DAT_004e5e44;
  if ((param_1 < 0) || (DAT_004e5e44 < param_1)) {
    FUN_00463cf0((byte *)s__calc_start_and_end_chunk__illeg_00498510);
  }
  iVar4 = iVar2 + 1;
  iVar5 = param_1;
  if (param_1 < 0) {
    iVar5 = 0;
  }
  if (iVar2 <= iVar5) {
    iVar5 = iVar2 + -1;
  }
  iVar3 = param_3 + param_1;
  if (iVar3 < 0) {
    iVar3 = 0;
  }
  bVar1 = iVar2 <= iVar3;
  if (bVar1) {
    iVar4 = iVar3 - iVar2;
    iVar3 = iVar2 + -1;
  }
  *param_4 = iVar5;
  *param_5 = iVar3;
  *param_6 = 0;
  *param_7 = iVar4;
  return bVar1;
}


