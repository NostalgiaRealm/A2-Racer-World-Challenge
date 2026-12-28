
/* ==== FUN_0055cff6 @ 0055cff6 ==== 
 * signature: undefined FUN_0055cff6(void)
 * body: 0055cff6-0055d058
 */

int FUN_0055cff6(void)

{
  int iVar1;
  char cVar2;
  
  cVar2 = *DAT_0065824c;
  if (cVar2 != '\0') {
    if (('/' < cVar2) && (cVar2 < ':')) {
      DAT_0065824c = DAT_0065824c + 1;
      return cVar2 + -0x2f;
    }
    iVar1 = 0;
LAB_0055d01f:
    if (cVar2 == '@') {
      cVar2 = *DAT_0065824c;
      DAT_0065824c = DAT_0065824c + 1;
      if (cVar2 != '@') {
LAB_0055d055:
        iVar1 = -1;
      }
      return iVar1;
    }
    if (cVar2 != '\0') {
      if ((cVar2 < 'A') || ('P' < cVar2)) goto LAB_0055d055;
      DAT_0065824c = DAT_0065824c + 1;
      iVar1 = iVar1 * 0x10 + -0x41 + (int)cVar2;
      cVar2 = *DAT_0065824c;
      goto LAB_0055d01f;
    }
  }
  return 0;
}


