
/* ==== FUN_00403240 @ 00403240 ==== 
 * signature: undefined4 __cdecl FUN_00403240(int param_1)
 * body: 00403240-00403359
 */

undefined4 __cdecl FUN_00403240(int param_1)

{
  uint *puVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined1 unaff_DI;
  float10 fVar5;
  
  piVar2 = (int *)FUN_004064c0(param_1);
  iVar4 = param_1 * 0xc4;
  puVar1 = (uint *)(iVar4 + 4 + DAT_004e40e0);
  *puVar1 = *puVar1 | 2;
  iVar3 = FUN_004064c0(param_1);
  if (iVar3 == -1) {
    if (DAT_004a4c12 == '\0') {
      FUN_0040a7e0(param_1);
      iVar3 = param_1;
      FUN_00416dd0(param_1);
      FUN_0041fae0(param_1,0,(char)iVar3);
    }
  }
  else if (DAT_004a4c12 == '\0') {
    FUN_00405e30(piVar2);
    FUN_0040a190((float)piVar2);
    FUN_0041fae0(param_1,(uint)(*(int *)(&DAT_004a2764 + (int)piVar2 * 0xa8) != 0x19),unaff_DI);
  }
  if (DAT_004a4c12 == '\x01') {
    iVar3 = iVar4 + DAT_004e40e0;
    fVar5 = FUN_00449130(0x4e5de0);
    *(float *)(iVar3 + 0x98) =
         (float)((float10)*(float *)(iVar3 + 0x98) -
                fVar5 * (float10)*(float *)(iVar3 + 0x98) * (float10)5.0);
    iVar3 = iVar4 + DAT_004e40e0;
    fVar5 = FUN_00449130(0x4e5de0);
    *(float *)(iVar3 + 0x90) =
         (float)((float10)*(float *)(iVar3 + 0x90) -
                fVar5 * (float10)*(float *)(iVar3 + 0x90) * (float10)5.0);
    iVar4 = iVar4 + DAT_004e40e0;
    fVar5 = FUN_00449130(0x4e5de0);
    *(float *)(iVar4 + 0xa0) =
         (float)((float10)*(float *)(iVar4 + 0xa0) -
                fVar5 * (float10)*(float *)(iVar4 + 0xa0) * (float10)5.0);
  }
  return 0;
}


