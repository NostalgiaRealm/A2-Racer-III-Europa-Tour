
/* ==== FUN_0044d520 @ 0044d520 ==== 
 * signature: undefined __stdcall FUN_0044d520(void)
 * body: 0044d520-0044d627
 */

void FUN_0044d520(void)

{
  LPVOID pvVar1;
  int iVar2;
  int iVar3;
  
  DAT_004e5ec4 = 0;
  _strncpy(&DAT_004e5ecc,s_cameras_00498560,0x19);
  _strncpy(&DAT_004e5ee5,s_c_camera_00498554,0x19);
  if (DAT_004e5ec4 != 0) {
    if ((DAT_004e5ec4 == 1) &&
       (FUN_00463b40((byte *)s_T_ARRAY___deleting___16_16s___16_00487c18), DAT_004e5eb8 != 0)) {
      iVar3 = *(int *)(DAT_004e5eb8 + -4);
      pvVar1 = (LPVOID)(DAT_004e5eb8 + -4);
      iVar2 = iVar3 * 0x160 + DAT_004e5eb8;
      if (-1 < iVar3 + -1) {
        do {
          iVar2 = iVar2 + -0x160;
          FUN_0044dd90(iVar2);
          iVar3 = iVar3 + -1;
        } while (iVar3 != 0);
      }
      FUN_00471287(pvVar1);
    }
    if (DAT_004e5ec4 != 0) {
      FUN_00471287(DAT_004e5ec8);
      DAT_004e5ec4 = 0;
    }
    FUN_00463b40((byte *)s___done_deleting_T_ARRAY_00487bfc);
  }
  DAT_004e5eb8 = 0;
  DAT_004e5ebc = 0;
  DAT_004e5ec0 = 0;
  FUN_00463b40((byte *)s_T_ARRAY___init___16_16s___16_16s_00487bc8);
  DAT_004e5ec8 = (LPVOID)0x0;
  DAT_004e5ec4 = 0;
  FUN_00471dde(0x44d630);
  return;
}


