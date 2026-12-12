
/* ==== TGameMenuScreen.vmt_0d8 @ 004526a4 ==== 
 * signature: undefined __register TGameMenuScreen.vmt_0d8(int * param_1)
 * body: 004526a4-004526c4
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TGameMenuScreen_vmt_0d8(int *param_1)

{
  if ((int *)param_1[0xb7] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xb7] + 0xe0))();
    (**(code **)(*param_1 + 0xdc))();
  }
  return;
}


