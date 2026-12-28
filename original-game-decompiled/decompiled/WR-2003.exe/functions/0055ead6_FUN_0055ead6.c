
/* ==== FUN_0055ead6 @ 0055ead6 ==== 
 * signature: undefined FUN_0055ead6(void)
 * body: 0055ead6-0055eb2d
 */

int FUN_0055ead6(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  iVar2 = 3;
  if (3 < DAT_00680d20) {
    do {
      iVar1 = *(int *)(DAT_0067fd14 + iVar2 * 4);
      if (iVar1 != 0) {
        if ((*(byte *)(iVar1 + 0xc) & 0x83) != 0) {
          iVar1 = FUN_00559a4b(iVar1);
          if (iVar1 != -1) {
            iVar3 = iVar3 + 1;
          }
        }
        if (0x13 < iVar2) {
          FUN_0055a4c4(*(undefined4 *)(DAT_0067fd14 + iVar2 * 4));
          *(undefined4 *)(DAT_0067fd14 + iVar2 * 4) = 0;
        }
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < DAT_00680d20);
  }
  return iVar3;
}


