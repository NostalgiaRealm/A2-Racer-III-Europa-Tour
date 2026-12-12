
/* ==== TComponent.vmt_00c @ 0041411c ==== 
 * signature: undefined __register TComponent.vmt_00c(int param_1)
 * body: 0041411c-00414124
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TComponent_vmt_00c(int param_1)

{
  *(byte *)(param_1 + 0x20) = *(byte *)(param_1 + 0x20) & 0xfe;
  return;
}


