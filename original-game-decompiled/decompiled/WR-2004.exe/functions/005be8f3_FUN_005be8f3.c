
/* ==== FUN_005be8f3 @ 005be8f3 ==== 
 * signature: undefined FUN_005be8f3(void)
 * body: 005be8f3-005be998
 */

int FUN_005be8f3(void)

{
  int iVar1;
  int unaff_ESI;
  int unaff_EDI;
  
  if (-1 < unaff_EDI) {
    if (unaff_EDI < 2) {
      if (*(int *)(unaff_ESI + 0xec) != 0) {
        return *(int *)(unaff_ESI + 0xec);
      }
    }
    else if ((unaff_EDI == 2) && (*(int *)(unaff_ESI + 0xf0) != 0)) {
      return *(int *)(unaff_ESI + 0xf0);
    }
  }
  if (unaff_EDI == 0) {
    if (*(int *)(unaff_ESI + 0xd0) != 0) {
      return *(int *)(unaff_ESI + 0xd0);
    }
    if (*(int *)(unaff_ESI + 0xd4) != 0) {
      return *(int *)(unaff_ESI + 0xd4);
    }
    if (*(int *)(unaff_ESI + 0xd8) != 0) {
      return *(int *)(unaff_ESI + 0xd8);
    }
    if (*(int *)(unaff_ESI + 0xe4) != 0) {
      return *(int *)(unaff_ESI + 0xe4);
    }
    if (*(int *)(unaff_ESI + 0xdc) != 0) {
      return *(int *)(unaff_ESI + 0xdc);
    }
    iVar1 = *(int *)(unaff_ESI + 0xe0);
  }
  else if (unaff_EDI == 1) {
    if (*(int *)(unaff_ESI + 0xdc) != 0) {
      return *(int *)(unaff_ESI + 0xdc);
    }
    if (*(int *)(unaff_ESI + 0xe0) != 0) {
      return *(int *)(unaff_ESI + 0xe0);
    }
    iVar1 = *(int *)(unaff_ESI + 0xe4);
  }
  else {
    if (unaff_EDI != 2) {
      return 0;
    }
    if (*(int *)(unaff_ESI + 0xe0) != 0) {
      return *(int *)(unaff_ESI + 0xe0);
    }
    iVar1 = *(int *)(unaff_ESI + 0xe4);
  }
  if (iVar1 == 0) {
    return 0;
  }
  return iVar1;
}


