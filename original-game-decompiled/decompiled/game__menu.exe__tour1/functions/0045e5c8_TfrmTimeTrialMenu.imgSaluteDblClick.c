
/* ==== TfrmTimeTrialMenu.imgSaluteDblClick @ 0045e5c8 ==== 
 * signature: undefined TfrmTimeTrialMenu.imgSaluteDblClick(void)
 * body: 0045e5c8-0045e62c
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmTimeTrialMenu_imgSaluteDblClick(void)

{
  bool bVar1;
  byte abStack_48 [36];
  byte abStack_24 [36];
  
  FUN_0046d2a4(*(int *)PTR_DAT_004750ac,abStack_48);
  bVar1 = abStack_48[0] + 1 == 0;
  FUN_00402b18((int *)abStack_48,(int *)&UNK_0045e630,abStack_48[0] + 1);
  if (!bVar1) {
    FUN_0046d2a4(*(int *)PTR_DAT_004750ac,abStack_24);
    bVar1 = abStack_24[0] + 1 == 0;
    FUN_00402b18((int *)abStack_24,(int *)&UNK_0045e638,abStack_24[0] + 1);
    if (!bVar1) {
      return;
    }
  }
  FUN_0044f148((uint *)"The Game Menu salutes its makers Peter Aarsen and\n\rFrits Broekhuis.",
               *PTR_DAT_00475070,1);
  return;
}


