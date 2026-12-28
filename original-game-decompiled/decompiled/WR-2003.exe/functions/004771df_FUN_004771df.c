
/* ==== FUN_004771df @ 004771df ==== 
 * signature: undefined FUN_004771df(void)
 * body: 004771df-0047725f
 */

void FUN_004771df(void)

{
  int *piVar1;
  undefined4 *puVar2;
  char cVar3;
  int *unaff_ESI;
  undefined4 *unaff_EDI;
  bool in_ZF;
  
  if (!in_ZF) {
    unaff_EDI[1] = unaff_EDI[1] + 1;
  }
  cVar3 = (**(code **)(*unaff_ESI + 0x14))();
  if (cVar3 != '\0') {
    if (unaff_ESI[10] != 0) {
      piVar1 = (int *)(unaff_ESI[10] + 4);
      *piVar1 = *piVar1 + 1;
    }
    puVar2 = (undefined4 *)unaff_ESI[9];
    if (puVar2 != (undefined4 *)0x0) {
      piVar1 = puVar2 + 1;
      *piVar1 = *piVar1 + -1;
      if ((*piVar1 == 0) && (puVar2[1] = 0xffffffff, puVar2 != (undefined4 *)0x0)) {
        (**(code **)*puVar2)(1);
      }
    }
    unaff_ESI[9] = unaff_ESI[10];
    if (unaff_EDI != (undefined4 *)0x0) {
      unaff_EDI[1] = unaff_EDI[1] + 1;
    }
    puVar2 = (undefined4 *)unaff_ESI[10];
    if (puVar2 != (undefined4 *)0x0) {
      piVar1 = puVar2 + 1;
      *piVar1 = *piVar1 + -1;
      if ((*piVar1 == 0) && (puVar2[1] = 0xffffffff, puVar2 != (undefined4 *)0x0)) {
        (**(code **)*puVar2)(1);
      }
    }
    unaff_ESI[10] = (int)unaff_EDI;
  }
  if (unaff_EDI != (undefined4 *)0x0) {
    piVar1 = unaff_EDI + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      unaff_EDI[1] = 0xffffffff;
      (**(code **)*unaff_EDI)(1);
    }
  }
  return;
}


