
/* ==== FUN_00562b26 @ 00562b26 ==== 
 * signature: undefined FUN_00562b26(void)
 * body: 00562b26-00562b88
 */

int FUN_00562b26(void)

{
  int iVar1;
  char cVar2;
  
  cVar2 = *DAT_0066688c;
  if (cVar2 != '\0') {
    if (('/' < cVar2) && (cVar2 < ':')) {
      DAT_0066688c = DAT_0066688c + 1;
      return cVar2 + -0x2f;
    }
    iVar1 = 0;
LAB_00562b4f:
    if (cVar2 == '@') {
      cVar2 = *DAT_0066688c;
      DAT_0066688c = DAT_0066688c + 1;
      if (cVar2 != '@') {
LAB_00562b85:
        iVar1 = -1;
      }
      return iVar1;
    }
    if (cVar2 != '\0') {
      if ((cVar2 < 'A') || ('P' < cVar2)) goto LAB_00562b85;
      DAT_0066688c = DAT_0066688c + 1;
      iVar1 = iVar1 * 0x10 + -0x41 + (int)cVar2;
      cVar2 = *DAT_0066688c;
      goto LAB_00562b4f;
    }
  }
  return 0;
}


