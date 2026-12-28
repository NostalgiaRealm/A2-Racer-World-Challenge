
/* ==== FUN_004ade30 @ 004ade30 ==== 
 * signature: undefined FUN_004ade30(void)
 * body: 004ade30-004adea4
 */

void FUN_004ade30(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = DAT_00665788;
  if (DAT_00665788 != 0) {
    iVar3 = 0;
    if (*(short *)(DAT_00665788 + 5) != 0) {
      do {
        iVar1 = *(int *)(*(int *)(iVar2 + 1) + iVar3 * 4);
        if (iVar1 != 0) {
          FUN_004ab260();
          FUN_00423dd0(iVar1);
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 < (int)(uint)*(ushort *)(iVar2 + 5));
    }
    FUN_0047bb80(*(undefined4 *)(iVar2 + 1),(uint)*(ushort *)(iVar2 + 7) << 2);
    *(undefined2 *)(iVar2 + 5) = 0;
    *(undefined2 *)(iVar2 + 7) = 0;
    *(undefined4 *)(iVar2 + 1) = 0;
    FUN_00423dd0(iVar2);
    DAT_00665788 = 0;
  }
  return;
}


