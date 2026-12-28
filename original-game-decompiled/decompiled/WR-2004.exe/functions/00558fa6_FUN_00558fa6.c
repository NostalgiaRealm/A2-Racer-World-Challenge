
/* ==== FUN_00558fa6 @ 00558fa6 ==== 
 * signature: undefined FUN_00558fa6(void)
 * body: 00558fa6-00558ffd
 */

int FUN_00558fa6(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  iVar2 = 3;
  if (3 < DAT_00672660) {
    do {
      iVar1 = *(int *)(DAT_00671654 + iVar2 * 4);
      if (iVar1 != 0) {
        if ((*(byte *)(iVar1 + 0xc) & 0x83) != 0) {
          iVar1 = FUN_00553efb(iVar1);
          if (iVar1 != -1) {
            iVar3 = iVar3 + 1;
          }
        }
        if (0x13 < iVar2) {
          FUN_00554974(*(undefined4 *)(DAT_00671654 + iVar2 * 4));
          *(undefined4 *)(DAT_00671654 + iVar2 * 4) = 0;
        }
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < DAT_00672660);
  }
  return iVar3;
}


